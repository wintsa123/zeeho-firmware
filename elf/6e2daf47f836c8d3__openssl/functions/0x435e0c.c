// 功能：功能未能确认；可见对 BIO_printf、EVP_sha1 的调用。
// rea decompile_all
// name: FUN_00435e0c
// address: 0x435e0c
// body: available
// range: 0x435e0c-0x435fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00435e0c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  long *plVar4;
  char *pcVar5;
  undefined8 uVar6;
  char local_8 [8];
  
  uVar6 = 1;
  pcVar3 = (char *)FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_004676d8);
  while (iVar1 = FUN_004560c8(), iVar1 != 0) {
    switch(iVar1) {
    case 1:
      FUN_00456700(&PTR_OPT_HELP_STR_004676d8);
      return 0;
    case 2:
      uVar6 = 2;
      break;
    case 3:
      uVar6 = 0;
      break;
    case 4:
      DAT_0048ce70 = 0;
      break;
    case 5:
      DAT_00493768 = 1;
      break;
    case -1:
      BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar3);
      return 0;
    }
  }
  FUN_004566d0();
  plVar4 = (long *)FUN_004566b8();
  DAT_00493770 = EVP_sha1();
  DAT_004936e8 = EVP_MD_size(DAT_00493770);
  if (*plVar4 != 0) {
    iVar1 = 0;
    for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
      iVar2 = FUN_004355f4(*plVar4,uVar6);
      iVar1 = iVar1 + iVar2;
    }
    return iVar1;
  }
  pcVar3 = X509_get_default_cert_dir_env();
  pcVar3 = getenv(pcVar3);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = X509_get_default_cert_dir();
    iVar1 = FUN_004355f4(pcVar3,uVar6);
    return iVar1;
  }
  iVar1 = 0;
  local_8[0] = ':';
  local_8[1] = '\0';
  pcVar3 = CRYPTO_strdup(pcVar3,"apps/rehash.c",0x1e9);
  pcVar5 = strtok(pcVar3,local_8);
  while (pcVar5 != (char *)0x0) {
    iVar2 = FUN_004355f4(pcVar5,uVar6);
    iVar1 = iVar1 + iVar2;
    pcVar5 = strtok((char *)0x0,local_8);
  }
  CRYPTO_free(pcVar3);
  return iVar1;
}

