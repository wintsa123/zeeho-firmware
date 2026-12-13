// 功能：QIODevice：读取 Line。
// rea decompile_all
// name: QIODevice::readLine
// address: 0x25f680
// body: available
// range: 0x25f680-0x25f937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIODevice::readLine(char*, long long) */

long __thiscall QIODevice::readLine(QIODevice *this,char *param_1,longlong param_2)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(this + 8);
  if (param_2 < 2) {
    FUN_0025e570(this,"readLine","Called with maxSize < 2");
    return -1;
  }
  lVar9 = param_2 + -1;
  lVar7 = lVar8 + 0x90;
  cVar3 = FUN_0025b328(lVar8);
  if ((cVar3 == '\0') || (cVar4 = *(char *)(lVar8 + 0xd0), cVar4 == '\0')) {
    cVar4 = FUN_0025b308(lVar7);
    if (cVar4 != '\0') {
      cVar4 = '\0';
      goto LAB_0025f704;
    }
    if (*(QRingBuffer **)(lVar8 + 0x90) == (QRingBuffer *)0x0) {
      lVar6 = -1;
    }
    else {
      lVar6 = QRingBuffer::readLine(*(QRingBuffer **)(lVar8 + 0x90),param_1,param_2);
    }
    cVar4 = FUN_0025b308(lVar7);
    if (cVar4 != '\0') {
      (**(code **)(*(long *)this + 200))(this,param_1,0);
    }
    cVar4 = '\0';
    if (cVar3 == '\0') {
      *(long *)(lVar8 + 0xa0) = *(long *)(lVar8 + 0xa0) + lVar6;
    }
  }
  else {
    lVar6 = FUN_00260ca4(lVar7);
    if (lVar6 <= *(longlong *)(lVar8 + 200)) {
LAB_0025f704:
      lVar6 = 0;
      goto LAB_0025f708;
    }
    if ((*(QRingBuffer **)(lVar8 + 0x90) == (QRingBuffer *)0x0) ||
       (lVar6 = QRingBuffer::indexOf
                          (*(QRingBuffer **)(lVar8 + 0x90),'\n',lVar9,*(longlong *)(lVar8 + 200)),
       lVar6 < 0)) {
      lVar6 = lVar9;
    }
    else {
      lVar6 = (lVar6 - *(long *)(lVar8 + 200)) + 1;
    }
    if (*(QRingBuffer **)(lVar8 + 0x90) == (QRingBuffer *)0x0) {
      lVar6 = 0;
    }
    else {
      lVar6 = QRingBuffer::peek(*(QRingBuffer **)(lVar8 + 0x90),param_1,lVar6,
                                *(longlong *)(lVar8 + 200));
    }
    lVar2 = lVar6 + *(long *)(lVar8 + 200);
    *(long *)(lVar8 + 200) = lVar2;
    lVar7 = FUN_00260ca4(lVar7);
    if (lVar2 == lVar7) {
      (**(code **)(*(long *)this + 200))(this,param_1,0);
    }
  }
  if ((lVar6 != 0) && (param_1[lVar6 + -1] == '\n')) {
    if (((*(uint *)(lVar8 + 0x70) >> 4 & 1) != 0) &&
       ((1 < lVar6 && (lVar8 = lVar6 + -2, param_1[lVar8] == '\r')))) {
      lVar6 = lVar6 + -1;
      param_1[lVar8] = '\n';
    }
    param_1[lVar6] = '\0';
    return lVar6;
  }
LAB_0025f708:
  if (((*(long *)(lVar8 + 0xa0) == *(long *)(lVar8 + 0xa8)) || (cVar3 != '\0')) ||
     (cVar5 = (**(code **)(*(long *)this + 0x88))(this), cVar5 != '\0')) {
    *(undefined1 *)(lVar8 + 0xd1) = 0;
    pcVar1 = param_1 + lVar6;
    if (cVar4 == '\0') {
      lVar7 = (**(code **)(*(long *)this + 0xd0))(this,pcVar1);
    }
    else {
      lVar7 = readLineData(this,pcVar1,lVar9 - lVar6);
    }
    if (-1 < lVar7) {
      lVar6 = lVar6 + lVar7;
      if ((*(char *)(lVar8 + 0xd1) == '\0') && (cVar3 == '\0')) {
        *(long *)(lVar8 + 0xa0) = *(long *)(lVar8 + 0xa0) + lVar7;
        *(undefined8 *)(lVar8 + 0xa8) = 0xffffffffffffffff;
      }
      param_1[lVar6] = '\0';
      if ((*(uint *)(lVar8 + 0x70) >> 4 & 1) == 0) {
        return lVar6;
      }
      if (lVar6 < 2) {
        return lVar6;
      }
      lVar8 = lVar6 + -1;
      if (param_1[lVar8] != '\n') {
        return lVar6;
      }
      if (param_1[lVar6 + -2] == '\r') {
        param_1[lVar6 + -2] = '\n';
        param_1[lVar8] = '\0';
        return lVar8;
      }
      return lVar6;
    }
    *pcVar1 = '\0';
    if (lVar6 != 0) {
      return lVar6;
    }
  }
  return -1;
}

