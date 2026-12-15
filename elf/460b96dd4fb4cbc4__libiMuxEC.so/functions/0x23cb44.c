// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0023cb44
// address: 0x23cb44
// body: available
// range: 0x23cb44-0x23cb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_STACK * FUN_0023cb44(int *param_1,code *param_2,code *param_3)

{
  _STACK *ptr;
  _func_257 *p_Var1;
  char **ppcVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  _STACK *p_Var6;
  long lVar7;
  
  ptr = CRYPTO_malloc(0x20,"stack.c",0x7c);
  p_Var6 = ptr;
  if (ptr != (_STACK *)0x0) {
    iVar5 = param_1[4];
    p_Var1 = *(_func_257 **)(param_1 + 6);
    ptr->num = *param_1;
    ptr->comp = p_Var1;
    iVar4 = *param_1;
    ptr->sorted = iVar5;
    if (iVar4 < 4) {
      iVar4 = 4;
    }
    ptr->num_alloc = iVar4;
    ppcVar2 = CRYPTO_malloc(iVar4 << 3,"stack.c",0x82);
    ptr->data = ppcVar2;
    if (ppcVar2 == (char **)0x0) {
      p_Var6 = (_STACK *)0x0;
      CRYPTO_free(ptr);
    }
    else {
      if (0 < ptr->num_alloc) {
        memset(ppcVar2,0,((ulong)(ptr->num_alloc - 1) + 1) * 8);
      }
      iVar4 = ptr->num;
      if (0 < iVar4) {
        iVar5 = 0;
        lVar7 = 0;
        do {
          if (*(long *)(*(long *)(param_1 + 2) + lVar7) != 0) {
            ppcVar2 = ptr->data;
            lVar3 = (*param_2)(*(long *)(*(long *)(param_1 + 2) + lVar7));
            *(long *)((long)ppcVar2 + lVar7) = lVar3;
            if (lVar3 == 0) {
              lVar7 = (long)iVar5 * 8 + -8;
              while (lVar7 != -8) {
                while( true ) {
                  lVar3 = *(long *)((long)ptr->data + lVar7);
                  lVar7 = lVar7 + -8;
                  if (lVar3 == 0) break;
                  (*param_3)(lVar3);
                  if (lVar7 == -8) goto LAB_0023cc68;
                }
              }
LAB_0023cc68:
              sk_free(ptr);
              return (_STACK *)0x0;
            }
            iVar4 = ptr->num;
          }
          iVar5 = iVar5 + 1;
          lVar7 = lVar7 + 8;
          if (iVar4 <= iVar5) {
            return ptr;
          }
        } while( true );
      }
    }
  }
  return p_Var6;
}

