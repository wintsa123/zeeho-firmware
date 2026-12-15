// 功能：功能未能确认；可见对 BIO_int_ctrl、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_00192ab0
// address: 0x192ab0
// body: available
// range: 0x192ab0-0x192d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x192b18 to 0x19421c BIO_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00192ab0(BIO *param_1,int param_2,long param_3,BIO *param_4)

{
  int iVar1;
  int iVar2;
  BIO *bp;
  ulong uVar3;
  long lVar4;
  BIO_METHOD *__src;
  bio_st *pbVar5;
  BIO_METHOD *__dest;
  
  pbVar5 = param_1->next_bio;
  if (param_2 == 0xc) {
    lVar4 = BIO_int_ctrl(param_4,0x75,(long)*(int *)&pbVar5->callback,1);
    return (ulong)(lVar4 != 0);
  }
  if (param_2 < 0xd) {
    if (param_2 == 3) {
      return (long)*(int *)((long)&pbVar5->callback + 4);
    }
    bp = param_1->prev_bio;
    if (param_2 == 0xb) {
      if (bp == (bio_st *)0x0) {
        return 0;
      }
      if (0 < *(int *)((long)&pbVar5->callback + 4)) {
        while( true ) {
          BIO_clear_flags(param_1,0xf);
          iVar2 = *(int *)((long)&pbVar5->callback + 4);
          if (iVar2 < 1) break;
          iVar2 = BIO_write(param_1->prev_bio,pbVar5->method,iVar2);
          BIO_copy_next_retry(param_1);
          if (iVar2 < 1) {
            return (long)iVar2;
          }
          iVar1 = *(int *)((long)&pbVar5->callback + 4);
          if (iVar2 < iVar1) {
            memmove(pbVar5->method,(void *)((long)&pbVar5->method->type + (long)iVar2),
                    (long)(iVar1 - iVar2));
          }
          *(int *)((long)&pbVar5->callback + 4) = *(int *)((long)&pbVar5->callback + 4) - iVar2;
        }
        bp = param_1->prev_bio;
        param_2 = 0xb;
        *(undefined4 *)((long)&pbVar5->callback + 4) = 0;
      }
      goto LAB_00192b08;
    }
    if (param_2 == 1) {
      *(undefined4 *)((long)&pbVar5->callback + 4) = 0;
      goto LAB_00192b04;
    }
  }
  else {
    if (param_2 == 0x65) {
      if (param_1->prev_bio == (bio_st *)0x0) {
        return 0;
      }
      BIO_clear_flags(param_1,0xf);
      uVar3 = BIO_ctrl(param_1->prev_bio,0x65,param_3,param_4);
      BIO_copy_next_retry(param_1);
      return uVar3;
    }
    if (param_2 == 0x75) {
      __dest = pbVar5->method;
      iVar2 = (int)param_3;
      if (((0x2800 < iVar2) && (*(int *)&pbVar5->callback != iVar2)) &&
         (__dest = CRYPTO_malloc(iVar2,"crypto/bio/bf_lbuf.c",0xee), __dest == (BIO_METHOD *)0x0)) {
        ERR_put_error(0x20,0x81,0x41,"crypto/bio/bf_lbuf.c",0x12a);
        return 0;
      }
      __src = pbVar5->method;
      if (__src != __dest) {
        if (iVar2 < *(int *)((long)&pbVar5->callback + 4)) {
          *(int *)((long)&pbVar5->callback + 4) = iVar2;
        }
        memcpy(__dest,__src,(long)*(int *)((long)&pbVar5->callback + 4));
        CRYPTO_free(pbVar5->method);
        pbVar5->method = __dest;
        *(int *)&pbVar5->callback = iVar2;
      }
      return 1;
    }
    if (param_2 == 0xd) {
      uVar3 = (ulong)*(int *)((long)&pbVar5->callback + 4);
      if (uVar3 != 0) {
        return uVar3;
      }
      bp = param_1->prev_bio;
LAB_00192b04:
      if (bp == (bio_st *)0x0) {
        return 0;
      }
      goto LAB_00192b08;
    }
  }
  bp = param_1->prev_bio;
  if (bp == (bio_st *)0x0) {
    return 0;
  }
LAB_00192b08:
  uVar3 = BIO_ctrl(bp,param_2,param_3,param_4);
  return uVar3;
}

