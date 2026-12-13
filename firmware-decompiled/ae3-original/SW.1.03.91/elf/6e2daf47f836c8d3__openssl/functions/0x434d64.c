// 功能：功能未能确认；可见对 BIO_printf、BN_new 的调用。
// rea decompile_all
// name: FUN_00434d64
// address: 0x434d64
// body: available
// range: 0x434d64-0x434fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00434d64(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  BIO *param0;
  int iVar2;
  int nchecks;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *pcVar6;
  int iVar7;
  int safe;
  BIGNUM *local_8;
  
  iVar7 = 0;
  iVar3 = 0;
  local_8 = (BIGNUM *)0x0;
  pcVar4 = (char *)FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_00467328);
  safe = 0;
  nchecks = 0x14;
  bVar1 = false;
switchD_00434e18_caseD_0:
  iVar2 = FUN_004560c8();
  if (iVar2 != 0) goto code_r0x00434e0c;
  iVar2 = FUN_004566d0();
  puVar5 = (undefined8 *)FUN_004566b8();
  if (iVar7 == 0) {
    if (iVar2 != 0) goto LAB_00434e78;
    BIO_printf(bio_err,"%s: No prime specified\n",pcVar4);
  }
  else {
    if (iVar2 == 0) {
      if (iVar3 != 0) {
        local_8 = BN_new();
        if (local_8 == (BIGNUM *)0x0) {
LAB_00434f04:
          pcVar4 = "Out of memory.\n";
          goto LAB_00434ec8;
        }
        iVar3 = BN_generate_prime_ex(local_8,iVar3,safe,(BIGNUM *)0x0,(BIGNUM *)0x0,(BN_GENCB *)0x0)
        ;
        if (iVar3 == 0) {
          pcVar4 = "Failed to generate prime.\n";
          goto LAB_00434ec8;
        }
        if (bVar1) {
          pcVar4 = BN_bn2hex(local_8);
        }
        else {
          pcVar4 = BN_bn2dec(local_8);
        }
        if (pcVar4 == (char *)0x0) goto LAB_00434f04;
        BIO_printf(DAT_00492df8,"%s\n",pcVar4);
        CRYPTO_free(pcVar4);
        goto LAB_00434e24;
      }
      pcVar4 = "Specify the number of bits.\n";
LAB_00434ec8:
      BIO_printf(bio_err,pcVar4);
      goto LAB_00434ed4;
    }
    BIO_printf(bio_err,"Extra arguments given.\n");
  }
  goto switchD_00434e18_caseD_ffffffff;
code_r0x00434e0c:
  switch(iVar2) {
  case 1:
    FUN_00456700(&PTR_OPT_HELP_STR_00467328);
LAB_00434e24:
    iVar7 = 0;
    goto LAB_00434ed4;
  case 2:
    bVar1 = true;
    break;
  case 3:
    iVar7 = 1;
    break;
  case 4:
    pcVar6 = (char *)FUN_004563e4();
    iVar3 = atoi(pcVar6);
    break;
  case 5:
    safe = 1;
    break;
  case 6:
    pcVar6 = (char *)FUN_004563e4();
    nchecks = atoi(pcVar6);
    break;
  case -1:
    goto switchD_00434e18_caseD_ffffffff;
  }
  goto switchD_00434e18_caseD_0;
LAB_00434e78:
  pcVar4 = (char *)*puVar5;
  if (pcVar4 == (char *)0x0) goto LAB_00434ed4;
  if (bVar1) {
    iVar3 = BN_hex2bn(&local_8,pcVar4);
  }
  else {
    iVar3 = BN_dec2bn(&local_8,pcVar4);
  }
  if (iVar3 == 0) {
    pcVar6 = "Failed to process value (%s)\n";
    pcVar4 = (char *)*puVar5;
    goto LAB_00434dec;
  }
  BN_print(DAT_00492df8,local_8);
  param0 = DAT_00492df8;
  pcVar6 = (char *)*puVar5;
  iVar3 = BN_is_prime_ex(local_8,nchecks,(BN_CTX *)0x0,(BN_GENCB *)0x0);
  pcVar4 = "is not";
  if (iVar3 != 0) {
    pcVar4 = "is";
  }
  BIO_printf(param0," (%s) %s prime\n",pcVar6,pcVar4);
  puVar5 = puVar5 + 1;
  goto LAB_00434e78;
switchD_00434e18_caseD_ffffffff:
  pcVar6 = "%s: Use -help for summary.\n";
LAB_00434dec:
  iVar7 = 1;
  BIO_printf(bio_err,pcVar6,pcVar4);
LAB_00434ed4:
  BN_free(local_8);
  return iVar7;
}

