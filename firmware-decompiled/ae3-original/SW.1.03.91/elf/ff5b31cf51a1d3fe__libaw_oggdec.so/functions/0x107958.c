// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: AudioOGGaw_v_comment_query
// address: 0x107958
// body: available
// range: 0x107958-0x107a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AudioOGGaw_v_comment_query(long *param_1,char *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  size_t __n;
  void *pvVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
  __n = strlen(param_2);
  iVar1 = (int)__n + 1;
  pvVar6 = malloc((long)((int)__n + 2));
  pvVar6 = memcpy(pvVar6,param_2,__n);
  lVar4 = param_1[2];
  *(undefined2 *)((long)pvVar6 + __n) = 0x3d;
  if (0 < (int)lVar4) {
    lVar10 = 0;
    iVar11 = 0;
    do {
      lVar9 = *(long *)(*param_1 + lVar10 * 8);
      if (0 < iVar1) {
        lVar8 = 0;
        do {
          cVar2 = *(char *)(lVar9 + lVar8);
          cVar3 = *(char *)((long)pvVar6 + lVar8);
          lVar8 = lVar8 + 1;
          iVar5 = cVar2 + -0x20;
          if (0x19 < (int)cVar2 - 0x61U) {
            iVar5 = (int)cVar2;
          }
          iVar7 = cVar3 + -0x20;
          if (0x19 < (int)cVar3 - 0x61U) {
            iVar7 = (int)cVar3;
          }
          if (iVar7 != iVar5) goto joined_r0x00107a24;
        } while ((int)lVar8 < iVar1);
      }
      if (param_3 == iVar11) {
        return lVar9 + iVar1;
      }
      iVar11 = iVar11 + 1;
joined_r0x00107a24:
      iVar5 = (int)lVar10;
      lVar10 = lVar10 + 1;
    } while (iVar5 + 1 < (int)lVar4);
  }
  free(pvVar6);
  return 0;
}

