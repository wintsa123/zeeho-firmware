// 功能：设置 locale_var。
// rea decompile_all
// name: set_locale_var
// address: 0x45d684
// body: available
// range: 0x45d684-0x45d9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint set_locale_var(char *param_1,char *param_2)

{
  char cVar1;
  int __category;
  int *piVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  
  piVar2 = __errno_location();
  *piVar2 = 0;
  if (*param_1 == 'T') {
    if (param_1[10] == '\0') {
      if (DAT_004b2830 != (char *)0x0) {
        free(DAT_004b2830);
      }
      pcVar4 = (char *)0x0;
      if (param_2 != (char *)0x0) {
        sVar3 = strlen(param_2);
        pcVar4 = (char *)xmalloc(sVar3 + 1);
        pcVar4 = strcpy(pcVar4,param_2);
      }
      DAT_004b2830 = pcVar4;
    }
    else {
      if (DAT_004b2838 != (char *)0x0) {
        free(DAT_004b2838);
      }
      pcVar4 = (char *)0x0;
      if (param_2 != (char *)0x0) {
        sVar3 = strlen(param_2);
        pcVar4 = (char *)xmalloc(sVar3 + 1);
        pcVar4 = strcpy(pcVar4,param_2);
      }
      DAT_004b2838 = pcVar4;
    }
    return 1;
  }
  cVar1 = param_1[3];
  if (cVar1 == 'A') {
    if (DAT_004b2828 != (char *)0x0) {
      free(DAT_004b2828);
    }
    if (param_2 == (char *)0x0) {
      DAT_004b2828 = (char *)xmalloc(1);
      *DAT_004b2828 = '\0';
    }
    else {
      sVar3 = strlen(param_2);
      pcVar4 = (char *)xmalloc(sVar3 + 1);
      DAT_004b2828 = strcpy(pcVar4,param_2);
    }
    pcVar4 = DAT_004b2828;
    if (*DAT_004b2828 == '\0') {
      uVar7 = FUN_0045d504();
    }
    else {
      pcVar5 = setlocale(6,DAT_004b2828);
      uVar7 = (uint)(pcVar5 != (char *)0x0);
      if (pcVar5 == (char *)0x0) {
        if (*piVar2 == 0) {
          internal_warning("setlocale: LC_ALL: cannot change locale (%s)",pcVar4);
        }
        else {
          pcVar5 = strerror(*piVar2);
          internal_warning("setlocale: LC_ALL: cannot change locale (%s): %s",pcVar4,pcVar5);
        }
      }
    }
    FUN_0045d1d8();
    sVar3 = __ctype_get_mb_cur_max();
    locale_mb_cur_max = (undefined4)sVar3;
    u32reset();
    return uVar7;
  }
  if (cVar1 == 'C') {
    if (param_1[4] == 'T') {
      if ((DAT_004b2828 == (char *)0x0) || (*DAT_004b2828 == '\0')) {
        pcVar4 = (char *)get_locale_var("LC_CTYPE");
        pcVar4 = setlocale(0,pcVar4);
        FUN_0045d1d8();
        sVar3 = __ctype_get_mb_cur_max();
        locale_mb_cur_max = (undefined4)sVar3;
        u32reset();
LAB_0045d884:
        if (pcVar4 == (char *)0x0) {
          if (*piVar2 == 0) {
            uVar6 = get_locale_var(param_1);
            internal_warning("setlocale: %s: cannot change locale (%s)",param_1,uVar6);
          }
          else {
            uVar6 = get_locale_var(param_1);
            pcVar5 = strerror(*piVar2);
            internal_warning("setlocale: %s: cannot change locale (%s): %s",param_1,uVar6,pcVar5);
          }
        }
        goto LAB_0045d8ac;
      }
    }
    else if ((param_1[4] == 'O') && ((DAT_004b2828 == (char *)0x0 || (*DAT_004b2828 == '\0')))) {
      pcVar4 = (char *)get_locale_var("LC_COLLATE");
      __category = 3;
      goto LAB_0045d8e8;
    }
  }
  else if (cVar1 == 'M') {
    if ((param_1[4] == 'E') && ((DAT_004b2828 == (char *)0x0 || (*DAT_004b2828 == '\0')))) {
      pcVar4 = (char *)get_locale_var("LC_MESSAGES");
      __category = 5;
      goto LAB_0045d8e8;
    }
  }
  else if (cVar1 == 'N') {
    if ((param_1[4] == 'U') && ((DAT_004b2828 == (char *)0x0 || (*DAT_004b2828 == '\0')))) {
      pcVar4 = (char *)get_locale_var("LC_NUMERIC");
      __category = 1;
LAB_0045d8e8:
      pcVar4 = setlocale(__category,pcVar4);
      goto LAB_0045d884;
    }
  }
  else if (((cVar1 == 'T') && (param_1[4] == 'I')) &&
          ((DAT_004b2828 == (char *)0x0 || (*DAT_004b2828 == '\0')))) {
    pcVar4 = (char *)get_locale_var("LC_TIME");
    __category = 2;
    goto LAB_0045d8e8;
  }
  pcVar4 = "";
LAB_0045d8ac:
  return (uint)(pcVar4 != (char *)0x0);
}

