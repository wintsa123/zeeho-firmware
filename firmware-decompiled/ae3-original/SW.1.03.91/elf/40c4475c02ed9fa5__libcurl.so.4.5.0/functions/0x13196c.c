// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0013196c
// address: 0x13196c
// body: available
// range: 0x13196c-0x131b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013196c(long *param_1,long param_2)

{
  void *__dest;
  undefined *puVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  size_t __n;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_8;
  
  lVar7 = *param_1;
  lVar8 = *(long *)(lVar7 + 0x1198);
  lVar10 = *(long *)(lVar7 + 0x1e8);
  if ((lVar8 == 0) || ((*(byte *)(lVar7 + 0xf20) >> 6 & 1) != 0)) {
    lVar3 = (*(code *)PTR_malloc_00161b18)(*(long *)(lVar7 + 0xbd0) << 1);
    if (lVar3 == 0) {
      FUN_00113d60(lVar7,"Failed to alloc scratch buffer!");
      return 0x1b;
    }
    lVar9 = lVar3;
    local_8 = lVar8;
  }
  else {
    lVar3 = 0;
    local_8 = 0;
    lVar9 = lVar8;
  }
  lVar5 = *(long *)(lVar10 + 0x18);
  lVar8 = 0;
  for (lVar6 = 0; lVar4 = *(long *)(lVar10 + 0x18), lVar6 < param_2; lVar6 = lVar6 + 1) {
    if ("\r\n.\r\n"[lVar4] == *(char *)(*(long *)(lVar7 + 0x1e0) + lVar6)) {
      lVar4 = lVar4 + 1;
      *(long *)(lVar10 + 0x18) = lVar4;
      *(bool *)(lVar10 + 0x20) = lVar4 == 2 || lVar4 == 5;
    }
    else if (lVar4 != 0) {
      memcpy((void *)(lVar9 + lVar8),"\r\n.\r\n" + lVar5,lVar4 - lVar5);
      lVar8 = lVar8 - lVar5;
      lVar5 = 0;
      lVar8 = lVar8 + *(long *)(lVar10 + 0x18);
      cVar2 = *(char *)(*(long *)(lVar7 + 0x1e0) + lVar6);
      *(undefined1 *)(lVar10 + 0x20) = 0;
      *(ulong *)(lVar10 + 0x18) = (ulong)(cVar2 == '\r');
    }
    if (*(long *)(lVar10 + 0x18) == 3) {
      __dest = (void *)(lVar9 + lVar8);
      lVar8 = (lVar8 - lVar5) + 4;
      puVar1 = &DAT_0014d3a8 + lVar5;
      __n = 4 - lVar5;
      lVar5 = 0;
      memcpy(__dest,puVar1,__n);
      *(undefined8 *)(lVar10 + 0x18) = 0;
    }
    else if (*(long *)(lVar10 + 0x18) == 0) {
      *(undefined1 *)(lVar9 + lVar8) = *(undefined1 *)(*(long *)(lVar7 + 0x1e0) + lVar6);
      lVar8 = lVar8 + 1;
    }
  }
  if (lVar4 != lVar5) {
    memcpy((void *)(lVar9 + lVar8),"\r\n.\r\n" + lVar5,lVar4 - lVar5);
    lVar8 = (lVar8 - lVar5) + *(long *)(lVar10 + 0x18);
  }
  puVar1 = PTR_free_00161b20;
  if (lVar8 == param_2) {
    (*(code *)PTR_free_00161b20)(lVar3);
  }
  else {
    *(long *)(lVar7 + 0x1e0) = lVar9;
    *(long *)(lVar7 + 0x1198) = lVar9;
    (*(code *)puVar1)(local_8);
    *(long *)(lVar7 + 0x1d8) = lVar8;
  }
  return 0;
}

