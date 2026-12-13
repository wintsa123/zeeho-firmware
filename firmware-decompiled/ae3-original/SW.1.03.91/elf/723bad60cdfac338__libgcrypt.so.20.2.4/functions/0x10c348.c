// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: gcry_mpi_copy
// address: 0x10c348
// body: available
// range: 0x10c348-0x10c34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long gcry_mpi_copy(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0xc) >> 2 & 1) == 0) {
    if ((*(uint *)(param_1 + 0xc) & 1) == 0) {
      lVar3 = FUN_00167cd4(*(undefined4 *)(param_1 + 4));
    }
    else {
      lVar3 = FUN_00167d28();
    }
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(int *)(lVar3 + 4) = iVar2;
    *(undefined4 *)(lVar3 + 8) = uVar1;
    *(uint *)(lVar3 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffffcf;
    for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
      *(undefined8 *)(*(long *)(lVar3 + 0x10) + lVar4 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x10) + lVar4 * 8);
    }
  }
  else {
    iVar2 = FUN_0010efdc(*(undefined8 *)(param_1 + 0x10));
    lVar3 = (long)((*(int *)(param_1 + 8) + 7) / 8);
    if (iVar2 == 0) {
      __dest = (void *)FUN_0010f904(lVar3);
    }
    else {
      __dest = (void *)FUN_0010fa0c(lVar3);
    }
    iVar2 = *(int *)(param_1 + 8);
    if (*(void **)(param_1 + 0x10) != (void *)0x0) {
      __dest = memcpy(__dest,*(void **)(param_1 + 0x10),(long)((iVar2 + 7) / 8));
    }
    lVar3 = FUN_00167f60(0,__dest,iVar2);
    *(uint *)(lVar3 + 0xc) = *(uint *)(lVar3 + 0xc) & 0xffffffcf;
  }
  return lVar3;
}

