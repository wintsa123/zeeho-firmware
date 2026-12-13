// 功能：功能未能确认；可见对 QIODevicePrivate::skipByReading 的调用。
// rea decompile_all
// name: QIODevice::skip
// address: 0x26001c
// body: available
// range: 0x26001c-0x2601db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2600d0 to 0x1868e0 QIODevicePrivate::skipByReading (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIODevice::skip(long long) */

long __thiscall QIODevice::skip(QIODevice *this,longlong param_1)

{
  QIODevicePrivate *pQVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  QIODevicePrivate *this_00;
  
  this_00 = *(QIODevicePrivate **)(this + 8);
  if (param_1 < 0) {
    pcVar7 = "Called with maxSize < 0";
LAB_00260044:
    FUN_0025e570(this,&DAT_00419236,pcVar7);
    return -1;
  }
  if ((*(uint *)(this_00 + 0x70) & 1) == 0) {
    if (*(uint *)(this_00 + 0x70) == 0) {
      pcVar7 = "device not open";
    }
    else {
      pcVar7 = "WriteOnly device";
    }
    goto LAB_00260044;
  }
  cVar3 = FUN_0025b328(this_00);
  if (((cVar3 != '\0') && (this_00[0xd0] != (QIODevicePrivate)0x0)) ||
     ((*(uint *)(this_00 + 0x70) >> 4 & 1) != 0)) {
    lVar5 = QIODevicePrivate::skipByReading(this_00,param_1);
    return lVar5;
  }
  pQVar1 = this_00 + 0x90;
  cVar4 = FUN_0025b308(pQVar1);
  if (cVar4 == '\0') {
    lVar5 = FUN_00260cbc(pQVar1,param_1);
    if (cVar3 == '\0') {
      *(long *)(this_00 + 0xa0) = *(long *)(this_00 + 0xa0) + lVar5;
    }
    cVar4 = FUN_0025b308(pQVar1);
    if (cVar4 != '\0') {
      (**(code **)(*(long *)this + 200))(this,0,0);
    }
    if (lVar5 == param_1) {
      return param_1;
    }
    param_1 = param_1 - lVar5;
  }
  else {
    lVar5 = 0;
  }
  if (cVar3 == '\0') {
    lVar6 = (**(code **)(*(long *)this + 0x80))(this);
    lVar6 = lVar6 - *(long *)(this_00 + 0xa0);
    lVar2 = lVar6;
    if (param_1 < lVar6) {
      lVar2 = param_1;
    }
    if (0 < lVar2) {
      cVar3 = (**(code **)(*(long *)this + 0x88))(this,*(long *)(this_00 + 0xa0) + lVar2);
      if (cVar3 == '\0') {
        if (lVar5 == 0) {
          lVar5 = -1;
        }
        return lVar5;
      }
      if (param_1 <= lVar6) goto LAB_002601a0;
      lVar5 = lVar5 + lVar2;
      param_1 = param_1 - lVar2;
    }
  }
  param_1 = (**(code **)(*(long *)this_00 + 0x28))(this_00,param_1);
  if (lVar5 == 0) {
    return param_1;
  }
  if (param_1 == -1) {
    return lVar5;
  }
LAB_002601a0:
  return param_1 + lVar5;
}

