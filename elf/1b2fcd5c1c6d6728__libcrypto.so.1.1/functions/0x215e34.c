// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_00215e34
// address: 0x215e34
// body: available
// range: 0x215e34-0x21600f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x215f4c to 0x19421c BIO_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00215e34(BIO *param_1,int param_2,long param_3,EVP_MD *param_4)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  BIO *bp;
  EVP_MD *pEVar4;
  long lVar5;
  
  plVar3 = (long *)BIO_get_data();
  bp = BIO_next(param_1);
  if (param_2 == 0xb) {
    if (((int)plVar3[6] == 0) && (iVar2 = FUN_00215d7c(param_1), iVar2 == 0)) {
      return 0;
    }
    do {
    } while ((int)plVar3[6] != 0);
    param_2 = 0xb;
    *plVar3 = 0;
    plVar3[1] = 0;
    plVar3[4] = 0x100000001;
    goto LAB_00215f3c;
  }
  if (param_2 < 0xc) {
    if (param_2 == 2) {
      if ((int)plVar3[4] < 1) {
        return 1;
      }
      goto LAB_00215f3c;
    }
    if (param_2 < 3) {
      if (param_2 == 1) {
        plVar3[6] = 0x100000000;
        param_2 = 1;
        *plVar3 = 0;
        plVar3[1] = 0;
        plVar3[2] = 0;
        plVar3[3] = 0;
        plVar3[4] = 1;
      }
      goto LAB_00215f3c;
    }
    if (param_2 == 3) {
      return (long)(int)plVar3[4];
    }
    bVar1 = param_2 == 10;
  }
  else {
    if (param_2 == 0x65) {
      BIO_clear_flags(param_1,0xf);
      lVar5 = BIO_ctrl(bp,0x65,param_3,param_4);
      BIO_copy_next_retry(param_1);
      return lVar5;
    }
    if (0x65 < param_2) {
      if (param_2 == 0x6f) {
        iVar2 = EVP_DigestInit_ex((EVP_MD_CTX *)plVar3[5],param_4,(ENGINE *)0x0);
        if (iVar2 == 0) {
          return 0;
        }
        BIO_set_init(param_1,1);
      }
      else {
        if (param_2 != 0x70) goto LAB_00215f3c;
        iVar2 = BIO_get_init(param_1);
        if (iVar2 == 0) {
          return 0;
        }
        pEVar4 = EVP_MD_CTX_md((EVP_MD_CTX *)plVar3[5]);
        *(EVP_MD **)param_4 = pEVar4;
      }
      return 1;
    }
    bVar1 = param_2 == 0xd;
  }
  if (((bVar1) && ((int)plVar3[6] != 0)) && (0 < *plVar3 - plVar3[1])) {
    return *plVar3 - plVar3[1];
  }
LAB_00215f3c:
  lVar5 = BIO_ctrl(bp,param_2,param_3,param_4);
  return lVar5;
}

