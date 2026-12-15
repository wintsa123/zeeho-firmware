// 功能：功能未能确认；可见对 BIO_printf、OpenSSL_version_num 的调用。
// rea decompile_all
// name: FUN_0044f09c
// address: 0x44f09c
// body: available
// range: 0x44f09c-0x44f337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044f09c(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  char *pcVar11;
  long lVar12;
  
  bVar8 = false;
  bVar1 = false;
  bVar7 = false;
  bVar5 = false;
  pcVar11 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00474ef8);
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  bVar6 = false;
  bVar9 = false;
  while (iVar10 = FUN_004560c8(), iVar10 != 0) {
    switch(iVar10) {
    case 1:
      FUN_00456700(&PTR_DAT_00474ef8);
      return 0;
    case 2:
      bVar3 = true;
      bVar1 = true;
      break;
    case 3:
      bVar7 = true;
      bVar1 = true;
      break;
    case 4:
      bVar8 = true;
      bVar1 = true;
      break;
    case 5:
      bVar6 = true;
      bVar1 = true;
      break;
    case 6:
      bVar5 = true;
      bVar1 = true;
      break;
    case 7:
      bVar4 = true;
      bVar1 = true;
      break;
    case 8:
      bVar2 = true;
      bVar1 = true;
      break;
    case 9:
      bVar8 = true;
      bVar7 = true;
      bVar4 = true;
      bVar5 = true;
      bVar3 = true;
      bVar2 = true;
      bVar6 = true;
      bVar9 = true;
      break;
    case 10:
      bVar9 = true;
      bVar1 = true;
      break;
    case -1:
switchD_0044f170_caseD_ffffffff:
      BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar11);
      return 1;
    }
  }
  iVar10 = FUN_004566d0();
  if (iVar10 == 0) {
    if ((!bVar1) || (bVar2)) {
      lVar12 = OpenSSL_version_num();
      if (lVar12 == 0x1010101f) {
        pcVar11 = (char *)OpenSSL_version(0);
        puts(pcVar11);
      }
      else {
        pcVar11 = (char *)OpenSSL_version(0);
        printf("%s (Library: %s)\n","OpenSSL 1.1.1a  20 Nov 2018",pcVar11);
      }
    }
    if (bVar3) {
      pcVar11 = (char *)OpenSSL_version(2);
      puts(pcVar11);
    }
    if (bVar4) {
      pcVar11 = (char *)OpenSSL_version(3);
      puts(pcVar11);
    }
    if (bVar5) {
      printf("options:  ");
      pcVar11 = BN_options();
      printf("%s ",pcVar11);
      pcVar11 = RC4_options();
      printf("%s ",pcVar11);
      pcVar11 = DES_options();
      iVar10 = printf("%s ",pcVar11);
      pcVar11 = (char *)IDEA_options(iVar10);
      printf("%s ",pcVar11);
      pcVar11 = BF_options();
      printf("%s ",pcVar11);
      putchar(10);
    }
    if (bVar6) {
      pcVar11 = (char *)OpenSSL_version(1);
      puts(pcVar11);
    }
    if (bVar7) {
      pcVar11 = (char *)OpenSSL_version(4);
      puts(pcVar11);
    }
    if (bVar8) {
      pcVar11 = (char *)OpenSSL_version(5);
      puts(pcVar11);
    }
    if (bVar9) {
      printf("Seeding source:");
      printf(" os-specific");
      putchar(10);
      return 0;
    }
    return 0;
  }
  BIO_printf(bio_err,"Extra parameters given.\n");
  goto switchD_0044f170_caseD_ffffffff;
}

