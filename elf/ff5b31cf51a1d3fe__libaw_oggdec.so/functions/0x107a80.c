// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: AudioOGGaw_v_comment_query_count
// address: 0x107a80
// body: available
// range: 0x107a80-0x107b63 inclusive
// range: 0x107b68-0x107b9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioOGGaw_v_comment_query_count(long *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  size_t __n;
  void *pvVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  __n = strlen(param_2);
  iVar1 = (int)__n + 1;
  pvVar6 = malloc((long)((int)__n + 2));
  pvVar6 = memcpy(pvVar6,param_2,__n);
  iVar2 = (int)param_1[2];
  *(undefined2 *)((long)pvVar6 + __n) = 0x3d;
  if (iVar2 < 1) {
    free(pvVar6);
    return 0;
  }
  lVar9 = 0;
  iVar10 = 0;
LAB_00107aec:
  do {
    if (0 < iVar1) {
      lVar8 = 0;
      do {
        cVar3 = *(char *)(*(long *)(*param_1 + lVar9 * 8) + lVar8);
        cVar4 = *(char *)((long)pvVar6 + lVar8);
        lVar8 = lVar8 + 1;
        iVar5 = cVar3 + -0x20;
        if (0x19 < (int)cVar3 - 0x61U) {
          iVar5 = (int)cVar3;
        }
        iVar7 = cVar4 + -0x20;
        if (0x19 < (int)cVar4 - 0x61U) {
          iVar7 = (int)cVar4;
        }
        if (iVar7 != iVar5) {
          lVar9 = lVar9 + 1;
          if ((int)lVar9 < iVar2) goto LAB_00107aec;
          goto LAB_00107b48;
        }
      } while ((int)lVar8 < iVar1);
    }
    lVar9 = lVar9 + 1;
    iVar10 = iVar10 + 1;
    if (iVar2 <= (int)lVar9) {
LAB_00107b48:
      free(pvVar6);
      return iVar10;
    }
  } while( true );
}

