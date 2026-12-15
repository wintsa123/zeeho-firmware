// 功能：功能未能确认；可见对 BIO_clear_flags、BUF_MEM_grow_clean 的调用。
// rea decompile_all
// name: FUN_001983e0
// address: 0x1983e0
// body: available
// range: 0x1983e0-0x1984c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001983e0(BIO *param_1,void *param_2,int param_3)

{
  BIO_METHOD *pBVar1;
  _func_603 *p_Var2;
  char *pcVar3;
  _func_596 *p_Var4;
  int iVar5;
  bio_st *pbVar6;
  int iVar7;
  undefined8 uVar8;
  
  pbVar6 = param_1->next_bio;
  if (param_2 == (void *)0x0) {
    iVar7 = 0xd3;
    iVar5 = 0x73;
  }
  else {
    if (((uint)param_1->num >> 9 & 1) == 0) {
      BIO_clear_flags(param_1,0xf);
      if (param_3 == 0) {
        return 0;
      }
      uVar8 = *(undefined8 *)pbVar6->callback;
      if (param_1->flags != 0) {
        FUN_001981bc(param_1);
      }
      iVar7 = (int)uVar8;
      iVar5 = BUF_MEM_grow_clean((BUF_MEM *)pbVar6->method,(long)(param_3 + iVar7));
      if (iVar5 == 0) {
        return -1;
      }
      memcpy(pbVar6->method->name + iVar7,param_2,(long)param_3);
      pBVar1 = pbVar6->method;
      p_Var2 = pbVar6->callback;
      pcVar3 = pBVar1->name;
      *(undefined8 *)p_Var2 = *(undefined8 *)pBVar1;
      *(char **)(p_Var2 + 8) = pcVar3;
      p_Var4 = pBVar1->bread;
      *(_func_595 **)(p_Var2 + 0x10) = pBVar1->bwrite;
      *(_func_596 **)(p_Var2 + 0x18) = p_Var4;
      return param_3;
    }
    iVar7 = 0xd7;
    iVar5 = 0x7e;
  }
  ERR_put_error(0x20,0x75,iVar5,"crypto/bio/bss_mem.c",iVar7);
  return -1;
}

