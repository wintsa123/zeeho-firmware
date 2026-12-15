// 功能：功能未能确认；可见对 strncmp、strchr 的调用。
// rea decompile_all
// name: FUN_00409628
// address: 0x409628
// body: available
// range: 0x409628-0x4098d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00409628(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  
  if (param_2 != 0) {
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  if (param_3 != 0) {
    *(undefined8 *)(param_3 + 0x10) = 0;
  }
  if (param_4 != 0) {
    *(undefined8 *)(param_4 + 0x10) = 0;
  }
  if (param_5 != 0) {
    *(undefined8 *)(param_5 + 0x10) = 0;
  }
  if (((param_1 == (long *)0x0) || (param_1[2] == 0)) ||
     (pcVar6 = (char *)*param_1, pcVar6[param_1[2] + -1] != '\0')) {
    pcVar6 = "[src/resolver.c:%i] error: URL string is not good! (Programmer\'s fault!?)\n";
    uVar3 = 0x3a;
LAB_00409698:
    fprintf(stderr,pcVar6,uVar3);
    return 0;
  }
  iVar1 = strncmp(pcVar6,"http://",7);
  pcVar5 = (char *)0x0;
  if (iVar1 == 0) {
    pcVar5 = (char *)0x7;
  }
  pcVar2 = strchr(pcVar6 + (long)pcVar5,0x40);
  if (pcVar2 != (char *)0x0) {
    for (pcVar4 = (char *)0x0; pcVar4 != pcVar2 + (-(long)pcVar5 - (long)pcVar6);
        pcVar4 = pcVar4 + 1) {
      if ((pcVar6 + (long)pcVar5)[(long)pcVar4] == '/') goto LAB_00409714;
    }
    if ((param_2 != 0) && (iVar1 = mpg123_set_substring(param_2,pcVar6,pcVar5), iVar1 == 0)) {
      pcVar6 = "[src/resolver.c:%i] error: Cannot set auth string (out of mem?).\n";
      uVar3 = 0x53;
      goto LAB_0040977c;
    }
    pcVar5 = pcVar2 + (1 - (long)pcVar6);
  }
LAB_00409714:
  lVar7 = *param_1;
  if (pcVar5[lVar7] == '[') {
    pcVar5 = pcVar5 + 1;
    pcVar6 = strchr(pcVar5 + lVar7,0x5d);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "[src/resolver.c:%i] error: Malformed IPv6 URL!\n";
      uVar3 = 100;
      goto LAB_00409698;
    }
    pcVar6 = pcVar6 + -lVar7;
    pcVar2 = pcVar6 + 1;
  }
  else {
    for (pcVar6 = pcVar5;
        (pcVar6 < (char *)(param_1[2] + -1) && (pcVar6[lVar7] != ':' && pcVar6[lVar7] != '/'));
        pcVar6 = pcVar6 + 1) {
    }
    pcVar2 = pcVar6;
  }
  if ((param_3 != 0) &&
     (iVar1 = mpg123_set_substring(param_3,lVar7,pcVar5,(long)pcVar6 - (long)pcVar5), iVar1 == 0)) {
    pcVar6 = "[src/resolver.c:%i] error: Cannot set host string (out of mem?).\n";
    uVar3 = 0x76;
    goto LAB_0040977c;
  }
  lVar7 = *param_1;
  if (pcVar2[lVar7] == ':') {
    pcVar6 = pcVar2 + 1;
    for (pcVar2 = pcVar6; (pcVar2 < (char *)(param_1[2] + -1) && (pcVar2[lVar7] != '/'));
        pcVar2 = pcVar2 + 1) {
    }
    if (param_4 == 0) goto LAB_0040987c;
    iVar1 = mpg123_set_substring(param_4,lVar7,pcVar6,(long)pcVar2 - (long)pcVar6);
LAB_00409838:
    if (iVar1 == 0) {
      pcVar6 = "[src/resolver.c:%i] error: Cannot set port string (out of mem?).\n";
      uVar3 = 0x8e;
      goto LAB_0040977c;
    }
  }
  else {
    if (param_4 != 0) {
      iVar1 = mpg123_set_string(param_4,&DAT_004103f3);
      goto LAB_00409838;
    }
LAB_0040987c:
    iVar1 = 1;
  }
  if (param_5 == 0) {
    return iVar1;
  }
  if (pcVar2[*param_1] == '\0') {
    iVar1 = mpg123_set_string(param_5,"/");
  }
  else {
    iVar1 = mpg123_set_substring(param_5,*param_1,pcVar2,(param_1[2] + -1) - (long)pcVar2);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar6 = "[src/resolver.c:%i] error: Cannot set path string (out of mem?)\n";
  uVar3 = 0x98;
LAB_0040977c:
  fprintf(stderr,pcVar6,uVar3);
  return 0;
}

