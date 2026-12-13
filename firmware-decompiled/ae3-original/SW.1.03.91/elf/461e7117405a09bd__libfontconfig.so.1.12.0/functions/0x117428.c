// 功能：功能未能确认；可见调整已分配内存的大小、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FcObjectSetAdd
// address: 0x117428
// body: available
// range: 0x117428-0x117537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FcObjectSetAdd(int *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  char *__ptr;
  long lVar5;
  int iVar6;
  ulong __size;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  if (*param_1 == param_1[1]) {
    uVar1 = *param_1 + 4;
    __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
    if (*(void **)(param_1 + 2) == (void *)0x0) {
      pvVar4 = malloc(__size);
    }
    else {
      pvVar4 = realloc(*(void **)(param_1 + 2),__size);
    }
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
    param_1[1] = uVar1;
    *(void **)(param_1 + 2) = pvVar4;
  }
  iVar2 = *param_1;
  __ptr = strdup(param_2);
  lVar8 = *(long *)(param_1 + 2);
  iVar9 = iVar2 + -1;
  iVar6 = 1;
  iVar7 = 0;
  iVar3 = 0;
  while( true ) {
    if (iVar9 < iVar3) {
      iVar7 = iVar7 - (iVar6 >> 0x1f);
      uVar1 = iVar2 - iVar7;
      lVar5 = ((long)iVar7 + 1) * 8;
      lVar10 = lVar5 + -8;
      memmove((void *)(lVar8 + lVar5),(void *)(lVar8 + lVar10),
              -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      *(char **)(*(long *)(param_1 + 2) + lVar10) = __ptr;
      *param_1 = *param_1 + 1;
      return 1;
    }
    iVar7 = iVar9 + iVar3 >> 1;
    iVar6 = (int)*(undefined8 *)(lVar8 + (long)iVar7 * 8) - (int)__ptr;
    if (iVar6 == 0) break;
    if (iVar6 < 0) {
      iVar3 = iVar7 + 1;
    }
    else {
      iVar9 = iVar7 + -1;
    }
  }
  free(__ptr);
  return 1;
}

