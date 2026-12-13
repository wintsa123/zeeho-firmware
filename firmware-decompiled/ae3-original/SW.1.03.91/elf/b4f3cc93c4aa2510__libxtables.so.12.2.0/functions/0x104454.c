// 功能：功能未能确认；可见计算字符串长度、复制字符串的操作。
// rea decompile_all
// name: xtables_parse_interface
// address: 0x104454
// body: available
// range: 0x104454-0x10454f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104544 to 0x1037e0 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * xtables_parse_interface(char *param_1,char *param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  char *pcVar5;
  ulong uVar6;
  
  sVar4 = strlen(param_1);
  *param_3 = 0;
  param_3[1] = 0;
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  param_2[8] = '\0';
  param_2[9] = '\0';
  param_2[10] = '\0';
  param_2[0xb] = '\0';
  param_2[0xc] = '\0';
  param_2[0xd] = '\0';
  param_2[0xe] = '\0';
  param_2[0xf] = '\0';
  iVar2 = (int)sVar4;
  uVar3 = iVar2 + 1;
  if (0x10 < uVar3) {
    iVar2 = (**(code **)(xt_params + 0x28))
                      (2,"interface name `%s\' must be shorter than IFNAMSIZ (%i)",param_1,0xf);
  }
  pcVar5 = strcpy(param_2,param_1);
  if (iVar2 != 0) {
    sVar4 = (size_t)(iVar2 - 1);
    if (param_2[sVar4] != '+') {
      sVar4 = (size_t)uVar3;
    }
    memset(param_3,0xff,sVar4);
    uVar6 = 0;
    while( true ) {
      bVar1 = param_2[uVar6];
      pcVar5 = (char *)(ulong)bVar1;
      if (bVar1 == 0) break;
      if (bVar1 == 0x2f || bVar1 == 0x20) {
        uVar3 = fprintf(_stderr,
                        "Warning: weird character in interface `%s\' (\'/\' and \' \' are not allowed by the kernel).\n"
                        ,param_2);
        return (char *)(ulong)uVar3;
      }
      uVar6 = (ulong)((int)uVar6 + 1);
    }
  }
  return pcVar5;
}

