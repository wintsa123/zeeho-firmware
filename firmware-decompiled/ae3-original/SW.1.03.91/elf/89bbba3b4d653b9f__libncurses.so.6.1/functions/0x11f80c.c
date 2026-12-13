// 功能：功能未能确认；可见对 __ctype_b_loc、strdup 的调用。
// rea decompile_all
// name: slk_set_sp
// address: 0x11f80c
// body: available
// range: 0x11f80c-0x11f9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 slk_set_sp(long param_1,int param_2,byte *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  ushort **ppuVar3;
  void *__ptr;
  char *pcVar4;
  long lVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  size_t __n;
  long lVar10;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  lVar9 = *(long *)(param_1 + 0x318);
  if ((((lVar9 == 0) || (param_2 < 1)) || (*(short *)(lVar9 + 0x1a) < param_2)) || (2 < param_4)) {
    return 0xffffffff;
  }
  if (param_3 == (byte *)0x0) {
    param_3 = &DAT_00134368;
  }
  iVar2 = 5;
  if (*(int *)(param_1 + 800) < 3) {
    iVar2 = 8;
  }
  ppuVar3 = __ctype_b_loc();
  while (((*ppuVar3)[*param_3] >> 0xd & 1) != 0) {
    param_3 = param_3 + 1;
  }
  pbVar7 = param_3;
  while (((*ppuVar3)[*pbVar7] >> 0xe & 1) != 0) {
    pbVar7 = pbVar7 + 1;
  }
  iVar6 = (int)pbVar7 - (int)param_3;
  lVar8 = (long)(param_2 + -1) * 0x18;
  iVar1 = iVar2;
  if (iVar6 < iVar2) {
    iVar1 = iVar6;
  }
  __ptr = *(void **)(*(long *)(lVar9 + 0x10) + lVar8);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  lVar10 = *(long *)(lVar9 + 0x10);
  pcVar4 = strdup((char *)param_3);
  *(char **)(lVar10 + lVar8) = pcVar4;
  if (pcVar4 == (char *)0x0) {
    return 0xffffffff;
  }
  __n = (size_t)iVar1;
  pcVar4[__n] = '\0';
  lVar10 = *(long *)(lVar9 + 0x10) + lVar8;
  lVar5 = _nc_doalloc(*(undefined8 *)(lVar10 + 8),(long)(iVar2 + iVar1 + 1));
  *(long *)(lVar10 + 8) = lVar5;
  if (lVar5 == 0) {
    return 0xffffffff;
  }
  if (param_4 == 1) {
    iVar6 = (iVar2 - iVar1) / 2;
LAB_0011f958:
    if (0 < iVar6) {
      memset(*(void **)(*(long *)(lVar9 + 0x10) + lVar8 + 8),0x20,(long)iVar6);
      goto LAB_0011f978;
    }
  }
  else if (param_4 == 2) {
    iVar6 = iVar2 - iVar1;
    goto LAB_0011f958;
  }
  iVar6 = 0;
LAB_0011f978:
  memcpy((void *)(*(long *)(*(long *)(lVar9 + 0x10) + lVar8 + 8) + (long)iVar6),
         *(void **)(*(long *)(lVar9 + 0x10) + lVar8),__n);
  if (iVar6 < iVar2) {
    memset((void *)(*(long *)(*(long *)(lVar9 + 0x10) + lVar8 + 8) + __n + (long)iVar6),0x20,
           (long)(iVar2 - (iVar6 + iVar1)));
  }
  *(undefined1 *)(*(long *)(*(long *)(lVar9 + 0x10) + lVar8 + 8) + (long)iVar2) = 0;
  *(undefined1 *)(*(long *)(lVar9 + 0x10) + lVar8 + 0x14) = 1;
  return 0;
}

