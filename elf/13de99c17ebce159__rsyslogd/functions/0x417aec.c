// 功能：功能未能确认；可见对 __ctype_b_loc、memcpy 的调用。
// rea decompile_all
// name: FUN_00417aec
// address: 0x417aec
// body: available
// range: 0x417aec-0x417bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00417aec(long param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  void *__dest;
  ushort **ppuVar4;
  void *pvVar5;
  long lVar6;
  
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 < 0x20) {
    pvVar5 = (void *)(param_1 + 0x1e0);
  }
  else {
    pvVar5 = *(void **)(param_1 + 0x1e0);
  }
  lVar6 = 0;
  while (iVar3 = (int)lVar6, iVar3 < iVar1) {
    ppuVar4 = __ctype_b_loc();
    bVar2 = *(byte *)((long)pvVar5 + lVar6);
    if ((((*ppuVar4)[bVar2] >> 0xe & 1) == 0) ||
       (((bVar2 < 0x3b && ((0x400800000000001U >> ((ulong)bVar2 & 0x3f) & 1) != 0)) ||
        (lVar6 = lVar6 + 1, bVar2 == 0x5b)))) break;
  }
  if (iVar3 < 0x10) {
    __dest = (void *)(param_1 + 0x1d0);
  }
  else {
    __dest = malloc((long)(iVar3 + 1));
    *(void **)(param_1 + 0x1d0) = __dest;
    if (__dest == (void *)0x0) {
      return 0xfffffffa;
    }
  }
  pvVar5 = memcpy(__dest,pvVar5,(long)iVar3);
  *(undefined1 *)((long)pvVar5 + (long)iVar3) = 0;
  *(int *)(param_1 + 0x6c) = iVar3;
  return 0;
}

