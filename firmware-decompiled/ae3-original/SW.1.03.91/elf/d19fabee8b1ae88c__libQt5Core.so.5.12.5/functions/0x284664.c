// 功能：功能未能确认；可见对 sigaction、__errno_location 的调用。
// rea decompile_all
// name: FUN_00284664
// address: 0x284664
// body: available
// range: 0x284664-0x2847c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00284664(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  _union_1457 local_98;
  undefined1 auStack_90 [144];
  
  plVar3 = *(long **)(param_1 + 0x98);
  if ((plVar3 == (long *)0x0) || (plVar3[1] == 0)) {
    lVar5 = 0;
    lVar6 = 0;
  }
  else {
    lVar5 = *plVar3;
    lVar1 = lVar5 + *(long *)(lVar5 + 0x10);
    lVar5 = *(long *)(lVar5 + *(long *)(lVar5 + 0x10));
    lVar6 = (long)(*(int *)(lVar1 + 0xc) - *(int *)(lVar1 + 8));
    lVar5 = lVar5 + (long)*(int *)(lVar1 + 8) + *(long *)(lVar5 + 0x10);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x11c);
  if (DAT_00504430 == 0) {
    memset(auStack_90,0,0x90);
    local_98.sa_handler = (__sighandler_t)0x1;
    sigaction(0xd,(sigaction *)&local_98,(sigaction *)0x0);
    DAT_00504430 = 1;
  }
  lVar5 = FUN_00283e68(uVar2,lVar5,lVar6);
  if (lVar5 == -1) {
    piVar4 = __errno_location();
    if (*piVar4 != 0xb) {
      FUN_002840ec(param_1,param_1 + 0x118);
      local_98.sa_handler = (__sighandler_t)&QArrayData::shared_null;
                    /* try { // try from 0028476c to 0028476f has its CatchHandler @ 002847c4 */
      FUN_00280d38(param_1,4,&local_98);
      FUN_00198570(&local_98);
      return 0;
    }
  }
  else {
    QRingBuffer::free(*(QRingBuffer **)(param_1 + 0x98),lVar5);
    if ((*(char *)(param_1 + 0xfe) == '\0') && (lVar5 != 0)) {
      *(undefined1 *)(param_1 + 0xfe) = 1;
      QIODevice::bytesWritten(*(QIODevice **)(param_1 + 8),lVar5);
      *(undefined1 *)(param_1 + 0xfe) = 0;
    }
  }
  return 1;
}

