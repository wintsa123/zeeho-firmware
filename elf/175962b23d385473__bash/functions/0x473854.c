// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: sh_getopt
// address: 0x473854
// body: available
// range: 0x473854-0x473a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint sh_getopt(int param_1,undefined8 *param_2,char *param_3)

{
  byte *pbVar1;
  byte param3;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  sh_optarg = (byte *)0x0;
  if ((param_1 <= sh_optind) || (sh_optind < 0)) {
    sh_optind = param_1;
    sh_optarg = (byte *)0x0;
    return 0xffffffff;
  }
  if (sh_optind == 0) {
    sh_optind = 1;
    DAT_004b2a90 = (byte *)0x0;
  }
  if ((DAT_004b2a90 == (byte *)0x0) || (*DAT_004b2a90 == 0)) {
    if (param_1 <= sh_optind) {
      sh_optarg = (byte *)0x0;
      return 0xffffffff;
    }
    pcVar3 = (char *)param_2[sh_optind];
    if (*pcVar3 != '-') {
      sh_optarg = (byte *)0x0;
      return 0xffffffff;
    }
    if (pcVar3[1] == '-') {
      if (pcVar3[2] == '\0') {
        sh_optarg = (byte *)0x0;
        sh_optind = sh_optind + 1;
        return 0xffffffff;
      }
    }
    else if (pcVar3[1] == '\0') {
      sh_optarg = (byte *)0x0;
      return 0xffffffff;
    }
    DAT_004b2a90 = (byte *)(pcVar3 + 1);
    DAT_004b2a98 = sh_optind;
    DAT_004b2a9c = 1;
  }
  pbVar2 = DAT_004b2a90;
  pbVar1 = DAT_004b2a90 + 1;
  DAT_004b2a9c = DAT_004b2a9c + 1;
  param3 = *DAT_004b2a90;
  uVar4 = (uint)param3;
  DAT_004b2a90 = pbVar1;
  pcVar3 = strchr(param_3,(uint)param3);
  uVar5 = (uint)param3;
  if ((pbVar1 == (byte *)0x0) || (pbVar2[1] == 0)) {
    DAT_004b2a90 = (byte *)0x0;
    sh_optind = sh_optind + 1;
  }
  sh_badopt = (uint)(pcVar3 == (char *)0x0);
  if (uVar5 == 0x3a) {
    sh_badopt = 1;
  }
  sh_optopt = uVar5;
  if (sh_badopt != 0) {
    if (sh_opterr != 0) {
      fprintf(stderr,"%s: illegal option -- %c\n",(char *)*param_2,param3);
    }
    return 0x3f;
  }
  if (pcVar3[1] != ':') {
    return uVar4;
  }
  if ((DAT_004b2a90 == (byte *)0x0) || (*DAT_004b2a90 == 0)) {
    if (param_1 == sh_optind) {
      if (sh_opterr != 0) {
        fprintf(stderr,"%s: option requires an argument -- %c\n",(char *)*param_2,param3);
      }
      sh_optarg = &DAT_00492f93;
      uVar4 = 0x3f;
      if (*param_3 == ':') {
        uVar4 = 0x3a;
      }
    }
    else {
      sh_optarg = (byte *)param_2[sh_optind];
      sh_optind = sh_optind + 1;
    }
  }
  else {
    sh_optarg = DAT_004b2a90;
    sh_optind = sh_optind + 1;
  }
  sh_optopt = uVar5;
  DAT_004b2a90 = (byte *)0x0;
  return uVar4;
}

