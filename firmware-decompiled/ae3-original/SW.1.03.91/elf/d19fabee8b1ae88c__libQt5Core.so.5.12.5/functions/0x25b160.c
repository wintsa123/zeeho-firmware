// 功能：功能未能确认；可见对 QMessageLogger::warning、QRingBuffer::reserve 的调用。
// rea decompile_all
// name: FUN_0025b160
// address: 0x25b160
// body: available
// range: 0x25b160-0x25b2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0025b160(QIODevicePrivate *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  QRingBuffer *this;
  longlong lVar7;
  char local_20 [24];
  char *pcStack_8;
  
  if (*(long *)(param_1 + 0x98) == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(*(long *)(param_1 + 0x98) + 8);
  }
  uVar1 = *(uint *)(param_1 + 0x70);
  if (((uVar1 >> 5 & 1) == 0) && (lVar5 + 1 < (long)*(int *)(param_1 + 0xc4))) {
    if ((uVar1 >> 1 & 1) == 0) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      pcStack_8 = "default";
      if (uVar1 == 0) {
        pcVar6 = "QIODevice::putChar: Closed device";
      }
      else {
        pcVar6 = "QIODevice::putChar: ReadOnly device";
      }
      QMessageLogger::warning(local_20,pcVar6);
      uVar3 = 0;
    }
    else {
      cVar2 = FUN_0025b328(param_1);
      if (((*(long *)(param_1 + 0xa0) != *(long *)(param_1 + 0xa8)) && (cVar2 == '\0')) &&
         (cVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x88))(), cVar4 == '\0')) {
        return 0;
      }
      param_1[0xf0] = (QIODevicePrivate)0x1;
      pcVar6 = (char *)QRingBuffer::reserve(*(QRingBuffer **)(param_1 + 0x98),1);
      *pcVar6 = param_2;
      if (cVar2 == '\0') {
        *(long *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + 1;
        *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 1;
        cVar2 = FUN_0025b308(param_1 + 0x90);
        if ((cVar2 == '\0') &&
           (this = *(QRingBuffer **)(param_1 + 0x90), this != (QRingBuffer *)0x0)) {
          lVar7 = *(longlong *)(this + 8);
          if (0 < lVar7) {
            lVar7 = 1;
          }
          QRingBuffer::free(this,lVar7);
          return 1;
        }
      }
      uVar3 = 1;
    }
  }
  else {
    uVar3 = QIODevicePrivate::putCharHelper(param_1,param_2);
  }
  return uVar3;
}

