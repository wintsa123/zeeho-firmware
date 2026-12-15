// 功能：功能未能确认；可见对 d2i_PKCS12_bio、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00451978
// address: 0x451978
// body: available
// range: 0x451978-0x451acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00451978(BIO *param_1,char *param_2,code *param_3,undefined8 param_4,EVP_PKEY **param_5,
                X509 **param_6)

{
  int iVar1;
  PKCS12 *p12;
  char *pcVar2;
  char acStack_400 [1024];
  
  p12 = d2i_PKCS12_bio(param_1,(PKCS12 **)0x0);
  if (p12 == (PKCS12 *)0x0) {
    iVar1 = 0;
    BIO_printf(bio_err,"Error loading PKCS12 file for %s\n",param_2);
    goto LAB_004519d8;
  }
  iVar1 = PKCS12_verify_mac(p12,"",0);
  if ((iVar1 == 0) && (iVar1 = PKCS12_verify_mac(p12,(char *)0x0,0), iVar1 == 0)) {
    if (param_3 == (code *)0x0) {
      param_3 = password_callback;
    }
    pcVar2 = acStack_400;
    iVar1 = (*param_3)(pcVar2,0x400,0,param_4);
    if (iVar1 < 0) {
      pcVar2 = "Passphrase callback error for %s\n";
    }
    else {
      if (iVar1 < 0x400) {
        pcVar2[iVar1] = '\0';
      }
      iVar1 = PKCS12_verify_mac(p12,pcVar2,iVar1);
      if (iVar1 != 0) goto LAB_00451aac;
      pcVar2 = "Mac verify error (wrong password?) in PKCS12 file for %s\n";
    }
    iVar1 = 0;
    BIO_printf(bio_err,pcVar2,param_2);
  }
  else {
    pcVar2 = "";
LAB_00451aac:
    iVar1 = PKCS12_parse(p12,pcVar2,param_5,param_6,(stack_st_X509 **)0x0);
  }
LAB_004519d8:
  PKCS12_free(p12);
  return iVar1;
}

