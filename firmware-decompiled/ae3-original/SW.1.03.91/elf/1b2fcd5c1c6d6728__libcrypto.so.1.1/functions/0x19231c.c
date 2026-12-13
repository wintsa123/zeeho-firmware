// 功能：功能未能确认；可见对 BIO_clear_flags、memcpy 的调用。
// rea decompile_all
// name: FUN_0019231c
// address: 0x19231c
// body: available
// range: 0x19231c-0x192467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019231c(BIO *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bio_st *pbVar4;
  
  if (((param_2 == (void *)0x0) || (pbVar4 = param_1->next_bio, pbVar4 == (bio_st *)0x0)) ||
     (param_1->prev_bio == (bio_st *)0x0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    BIO_clear_flags(param_1,0xf);
    while( true ) {
      iVar2 = *(int *)&pbVar4->cb_arg;
      if (iVar2 != 0) {
        iVar1 = param_3;
        if (iVar2 < param_3) {
          iVar1 = iVar2;
        }
        iVar3 = iVar3 + iVar1;
        memcpy(param_2,pbVar4->callback + *(int *)((long)&pbVar4->cb_arg + 4),(long)iVar1);
        *(int *)((long)&pbVar4->cb_arg + 4) = *(int *)((long)&pbVar4->cb_arg + 4) + iVar1;
        *(int *)&pbVar4->cb_arg = *(int *)&pbVar4->cb_arg - iVar1;
        if (param_3 <= iVar2) {
          return iVar3;
        }
        param_3 = param_3 - iVar1;
        param_2 = (void *)((long)param_2 + (long)iVar1);
      }
      if (*(int *)&pbVar4->method < param_3) {
        while( true ) {
          iVar2 = BIO_read(param_1->prev_bio,param_2,param_3);
          if (iVar2 < 1) {
            BIO_copy_next_retry(param_1);
            if (iVar2 == 0) {
              return iVar3;
            }
            if (iVar3 < 1) {
              iVar3 = iVar2;
            }
            return iVar3;
          }
          iVar3 = iVar3 + iVar2;
          if (param_3 == iVar2) break;
          param_2 = (void *)((long)param_2 + (long)iVar2);
          param_3 = param_3 - iVar2;
        }
        return iVar3;
      }
      iVar2 = BIO_read(param_1->prev_bio,pbVar4->callback,*(int *)&pbVar4->method);
      if (iVar2 < 1) break;
      *(int *)&pbVar4->cb_arg = iVar2;
      *(undefined4 *)((long)&pbVar4->cb_arg + 4) = 0;
    }
    BIO_copy_next_retry(param_1);
    if ((iVar2 != 0) && (iVar3 < 1)) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

