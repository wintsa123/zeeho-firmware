// 功能：功能未能确认；可见对 BIO_read、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00426db0
// address: 0x426db0
// body: available
// range: 0x426db0-0x42708b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00426db0(BIO *param_1,uchar *param_2,BIO *param_3,int param_4,int param_5,long param_6,
            uchar *param_7,uint param_8,char *param_9,long param_10,char *param_11)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  size_t local_10;
  EVP_MD_CTX *local_8;
  
  do {
    iVar1 = BIO_read(param_3,param_2,0x2000);
    if (iVar1 < 0) {
      BIO_printf(bio_err,"Read Error in %s\n",param_11);
      ERR_print_errors(bio_err);
      return 1;
    }
  } while (iVar1 != 0);
  if (param_7 != (uchar *)0x0) {
    BIO_ctrl(param_3,0x78,0,&local_8);
    iVar1 = EVP_DigestVerifyFinal(local_8,param_7,(ulong)param_8);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        BIO_printf(param_1,"Verification Failure\n");
      }
      else {
        BIO_printf(bio_err,"Error Verifying Data\n");
        ERR_print_errors(bio_err);
      }
      uVar3 = 1;
    }
    else {
      BIO_printf(param_1,"Verified OK\n");
      uVar3 = 0;
    }
    return uVar3;
  }
  if (param_6 == 0) {
    iVar1 = BIO_gets(param_3,(char *)param_2,0x2000);
    local_10 = (size_t)iVar1;
    if (iVar1 < 0) goto LAB_00426f28;
  }
  else {
    BIO_ctrl(param_3,0x78,0,&local_8);
    local_10 = 0x2000;
    iVar1 = EVP_DigestSignFinal(local_8,param_2,&local_10);
    if (iVar1 == 0) {
      BIO_printf(bio_err,"Error Signing Data\n");
LAB_00426f28:
      ERR_print_errors(bio_err);
      return 1;
    }
  }
  if (param_5 != 0) {
    BIO_write(param_1,param_2,(int)local_10);
    return 0;
  }
  if (param_4 == 2) {
    for (lVar2 = 0; (int)lVar2 < (int)local_10; lVar2 = lVar2 + 1) {
      BIO_printf(param_1,"%02x",(uint)param_2[lVar2]);
    }
    BIO_printf(param_1," *%s\n",param_11);
    return 0;
  }
  if (param_9 == (char *)0x0) {
    if (param_10 != 0) {
      BIO_printf(param_1,"%s(%s)= ",param_10,param_11);
      goto LAB_00427008;
    }
  }
  else {
    BIO_puts(param_1,param_9);
    if (param_10 != 0) {
      BIO_printf(param_1,"-%s",param_10);
    }
  }
  BIO_printf(param_1,"(%s)= ",param_11);
LAB_00427008:
  for (lVar2 = 0; (int)lVar2 < (int)local_10; lVar2 = lVar2 + 1) {
    if (param_4 != 0 && (int)lVar2 != 0) {
      BIO_printf(param_1,":");
    }
    BIO_printf(param_1,"%02x",(uint)param_2[lVar2]);
  }
  BIO_printf(param_1,"\n");
  return 0;
}

