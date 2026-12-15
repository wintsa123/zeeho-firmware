// 功能：功能未能确认；可见对 QRingBuffer::free、QIODevicePrivate::read 的调用。
// rea decompile_all
// name: QIODevice::read
// address: 0x25f110
// body: available
// range: 0x25f110-0x25f25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25f25c to 0x18bf70 QIODevicePrivate::read (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIODevice::read(char*, long long) */

undefined8 __thiscall QIODevice::read(QIODevice *this,char *param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  QRingBuffer *this_00;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  QIODevicePrivate *this_01;
  
  this_01 = *(QIODevicePrivate **)(this + 8);
  cVar2 = FUN_0025b328(this_01);
  if (param_2 == 1) {
    if ((cVar2 == '\0') || (this_01[0xd0] == (QIODevicePrivate)0x0)) {
      while ((this_00 = *(QRingBuffer **)(this_01 + 0x90), this_00 != (QRingBuffer *)0x0 &&
             (*(long *)(this_00 + 8) != 0))) {
        lVar4 = *(long *)this_00;
        lVar5 = *(long *)(lVar4 + *(long *)(lVar4 + 0x10));
        cVar1 = *(char *)(lVar5 + *(int *)(lVar4 + *(long *)(lVar4 + 0x10) + 8) +
                         *(long *)(lVar5 + 0x10));
        QRingBuffer::free(this_00,1);
        if (cVar2 == '\0') {
          *(long *)(this_01 + 0xa0) = *(long *)(this_01 + 0xa0) + 1;
        }
        if ((cVar1 != '\r') || ((*(uint *)(this_01 + 0x70) >> 4 & 1) == 0)) {
          *param_1 = cVar1;
          cVar2 = FUN_0025b308(this_01 + 0x90);
          if (cVar2 == '\0') {
            return 1;
          }
          (**(code **)(*(long *)this + 200))(this,param_1,0);
          return 1;
        }
      }
    }
  }
  else if (param_2 < 0) {
    pcVar6 = "Called with maxSize < 0";
    goto LAB_0025f200;
  }
  if ((*(uint *)(this_01 + 0x70) & 1) != 0) {
    uVar3 = QIODevicePrivate::read(this_01,param_1,param_2,false);
    return uVar3;
  }
  if (*(uint *)(this_01 + 0x70) == 0) {
    pcVar6 = "device not open";
  }
  else {
    pcVar6 = "WriteOnly device";
  }
LAB_0025f200:
  FUN_0025e570(this,"read",pcVar6);
  return 0xffffffffffffffff;
}

