// 功能：功能未能确认；可见对 BIO_printf 的调用。
// rea decompile_all
// name: FUN_0042fc70
// address: 0x42fc70
// body: available
// range: 0x42fc70-0x42fe53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042fc70(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  char *pcVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
  ulong local_18;
  undefined *local_10;
  undefined8 local_8;
  
  uVar5 = FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_00463f58);
  while (iVar3 = FUN_004560c8(), iVar3 != 0) {
    if (iVar3 == -1) {
      pcVar7 = "%s: Use -help for summary.\n";
      goto LAB_0042fd2c;
    }
    if (iVar3 == 1) {
      FUN_00456700(&PTR_OPT_HELP_STR_00463f58);
      return 0;
    }
  }
  iVar3 = FUN_004566d0();
  if (iVar3 == 1) {
    puVar6 = (ulong *)FUN_004566b8();
    local_18 = *puVar6;
    local_10 = &DAT_004640a7;
    local_8 = 0;
    uVar5 = FUN_0042fa3c();
    uVar4 = FUN_0042faec(uVar5,2,&local_18);
    return uVar4;
  }
  iVar3 = FUN_004566d0();
  if (iVar3 != 0) {
    pcVar7 = "Usage: %s\n";
LAB_0042fd2c:
    BIO_printf(bio_err,pcVar7,uVar5);
    return 1;
  }
  FUN_0042f460(&local_18);
  BIO_printf(bio_err,"Standard commands");
  iVar9 = 0;
  ppuVar8 = &PTR_s_asn1parse_0048bb18;
  iVar3 = 0;
  do {
    if (*ppuVar8 == (undefined *)0x0) {
      BIO_printf(bio_err,"\n\n");
      return 0;
    }
    iVar10 = iVar3 + 1;
    iVar2 = 0;
    if ((int)local_18 != 0) {
      iVar2 = iVar3 / (int)local_18;
    }
    bVar1 = iVar3 != iVar2 * (int)local_18;
    if (!bVar1) {
      BIO_printf(bio_err,"\n");
    }
    iVar3 = *(int *)(ppuVar8 + -1);
    if (iVar3 != iVar9) {
      if (bVar1) {
        BIO_printf(bio_err,"\n");
      }
      iVar9 = iVar3;
      if (iVar3 == 2) {
        pcVar7 = "\nMessage Digest commands (see the `dgst\' command for more details)\n";
      }
      else {
        if (iVar3 != 3) goto LAB_0042fe10;
        pcVar7 = "\nCipher commands (see the `enc\' command for more details)\n";
      }
      iVar10 = 1;
      BIO_printf(bio_err,pcVar7);
    }
LAB_0042fe10:
    BIO_printf(bio_err,"%-*s",local_18 >> 0x20,*ppuVar8);
    ppuVar8 = ppuVar8 + 4;
    iVar3 = iVar10;
  } while( true );
}

