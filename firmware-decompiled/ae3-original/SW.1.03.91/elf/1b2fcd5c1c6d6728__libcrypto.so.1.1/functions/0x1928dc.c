// 功能：功能未能确认；可见对 BIO_clear_flags、memcpy 的调用。
// rea decompile_all
// name: FUN_001928dc
// address: 0x1928dc
// body: available
// range: 0x1928dc-0x192a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001928dc(BIO *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bio_st *pbVar3;
  int iVar4;
  void *pvVar5;
  
  if (((param_2 == (void *)0x0 || param_3 < 1) ||
      (pbVar3 = param_1->next_bio, pbVar3 == (bio_st *)0x0)) || (param_1->prev_bio == (bio_st *)0x0)
     ) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    BIO_clear_flags(param_1,0xf);
    while( true ) {
      iVar2 = pbVar3->flags + pbVar3->retry_reason;
      iVar1 = *(int *)((long)&pbVar3->method + 4) - iVar2;
      if (param_3 <= iVar1) break;
      if (pbVar3->flags != 0) {
        pvVar5 = param_2;
        if (0 < iVar1) {
          pvVar5 = (void *)((long)param_2 + (long)iVar1);
          param_3 = param_3 - iVar1;
          iVar4 = iVar4 + iVar1;
          memcpy((void *)(*(long *)&pbVar3->init + (long)iVar2),param_2,(long)iVar1);
          pbVar3->flags = pbVar3->flags + iVar1;
        }
        do {
          iVar2 = BIO_write(param_1->prev_bio,
                            (void *)(*(long *)&pbVar3->init + (long)pbVar3->retry_reason),
                            pbVar3->flags);
          if (iVar2 < 1) goto LAB_001929e0;
          pbVar3->retry_reason = pbVar3->retry_reason + iVar2;
          iVar2 = pbVar3->flags - iVar2;
          pbVar3->flags = iVar2;
          param_2 = pvVar5;
        } while (iVar2 != 0);
      }
      pbVar3->retry_reason = 0;
      while (*(int *)((long)&pbVar3->method + 4) <= param_3) {
        iVar2 = BIO_write(param_1->prev_bio,param_2,param_3);
        if (iVar2 < 1) {
LAB_001929e0:
          BIO_copy_next_retry(param_1);
          if (iVar2 == 0) {
            return iVar4;
          }
          if (iVar4 == 0) {
            iVar4 = iVar2;
          }
          return iVar4;
        }
        iVar4 = iVar4 + iVar2;
        param_2 = (void *)((long)param_2 + (long)iVar2);
        param_3 = param_3 - iVar2;
        if (param_3 == 0) {
          return iVar4;
        }
      }
    }
    iVar4 = iVar4 + param_3;
    memcpy((void *)(*(long *)&pbVar3->init + (long)iVar2),param_2,(long)param_3);
    pbVar3->flags = pbVar3->flags + param_3;
  }
  return iVar4;
}

