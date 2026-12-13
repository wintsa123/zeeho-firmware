// 功能：功能未能确认；可见对 strcmp、__errno_location 的调用。
// rea decompile_all
// name: FUN_00453f94
// address: 0x453f94
// body: available
// range: 0x453f94-0x454187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * FUN_00453f94(char *param_1,char param_2,uint param_3,int param_4)

{
  BIO *pBVar1;
  bool bVar2;
  int iVar3;
  BIO *pBVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  
  if ((param_1 == (char *)0x0) || (iVar3 = strcmp(param_1,"-"), iVar3 == 0)) {
    if (param_2 == 'r') {
      pBVar4 = (BIO *)FUN_00453bd0();
    }
    else {
      pBVar4 = (BIO *)FUN_00453ef4(param_3);
    }
    pBVar1 = bio_err;
    if (param_4 == 0) {
      if (pBVar4 != (BIO *)0x0) {
        return pBVar4;
      }
      pcVar7 = "stdin";
      if (param_2 != 'r') {
        pcVar7 = "stdout";
      }
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      BIO_printf(pBVar1,"Can\'t open %s, %s\n",pcVar7,pcVar6);
      goto LAB_0045404c;
    }
    goto LAB_00453fe0;
  }
  if (param_2 == 'a' || param_2 == 'r') {
LAB_00454094:
    if (param_2 == 'r') {
      bVar2 = (param_3 & 0x8000) == 0;
      pcVar6 = "rb";
      pcVar7 = "r";
      goto LAB_004540c0;
    }
    if (param_2 == 'w') goto LAB_00454150;
    if (param_2 == 'a') {
      bVar2 = (param_3 & 0x8000) == 0;
      pcVar6 = "ab";
      pcVar7 = "a";
      goto LAB_004540c0;
    }
    pcVar7 = (char *)0x0;
  }
  else {
    if (param_2 != 'w') {
      OPENSSL_die("assertion failed: mode == \'a\' || mode == \'r\' || mode == \'w\'","apps/apps.c",
                  0x9e0);
      goto LAB_00454094;
    }
LAB_00454150:
    bVar2 = (param_3 & 0x8000) == 0;
    pcVar6 = "wb";
    pcVar7 = "w";
LAB_004540c0:
    if (bVar2) {
      pcVar7 = pcVar6;
    }
  }
  pBVar4 = BIO_new_file(param_1,pcVar7);
  pBVar1 = bio_err;
  if (param_4 == 0) {
    if (pBVar4 != (BIO *)0x0) {
      return pBVar4;
    }
    if (param_2 == 'r') {
      pcVar7 = "reading";
    }
    else if (param_2 == 'w') {
      pcVar7 = "writing";
    }
    else {
      pcVar7 = "appending";
      if (param_2 != 'a') {
        pcVar7 = "(doing something)";
      }
    }
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    BIO_printf(pBVar1,"Can\'t open %s for %s, %s\n",param_1,pcVar7,pcVar6);
LAB_0045404c:
    ERR_print_errors(bio_err);
    return (BIO *)0x0;
  }
LAB_00453fe0:
  ERR_clear_error();
  return pBVar4;
}

