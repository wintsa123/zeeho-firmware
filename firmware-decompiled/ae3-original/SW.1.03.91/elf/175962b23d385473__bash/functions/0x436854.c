// 功能：功能未能确认；可见对 get_name_for_error、yy_input_name 的调用。
// rea decompile_all
// name: parser_error
// address: 0x436854
// body: available
// range: 0x436854-0x4369f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void parser_error(int param_1,char *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  FILE *param0;
  int iVar2;
  int iVar3;
  char *__s1;
  char *__s2;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  __s1 = (char *)get_name_for_error();
  __s2 = (char *)yy_input_name();
  if (interactive == 0) goto LAB_0043693c;
  fprintf(stderr,"%s: ",__s1);
  while( true ) {
    local_e0 = &local_30;
    uStack_d8 = 0xffffff80ffffffd0;
    local_f0 = (undefined1 *)register0x00000008;
    puStack_e8 = (undefined1 *)register0x00000008;
    vfprintf(stderr,param_2,&local_f0);
    fputc(10,stderr);
    if (exit_immediately_on_error == 0) break;
    last_command_exit_value = 2;
    exit_shell();
LAB_0043693c:
    iVar2 = gnu_error_format;
    param0 = stderr;
    if (((interactive_shell == 0) && (*__s1 == *__s2)) && (iVar3 = strcmp(__s1,__s2), iVar3 == 0)) {
      pcVar1 = " line ";
      if (iVar2 != 0) {
        pcVar1 = "";
      }
      fprintf(param0,"%s:%s%d: ",__s1,pcVar1,param_1);
    }
    else {
      pcVar1 = " line ";
      if (iVar2 != 0) {
        pcVar1 = "";
      }
      fprintf(param0,"%s: %s:%s%d: ",__s1,__s2,pcVar1,param_1);
    }
  }
  return;
}

