// 功能：功能未能确认；可见比较两个字符串、刷新流缓冲区的操作。
// rea decompile_all
// name: error_at_line
// address: 0x1c8380
// body: available
// range: 0x1c8380-0x1c854b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void error_at_line(undefined4 param_1,undefined4 param_2,char *param_3,int param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  int iVar2;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined4 local_c4;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (error_one_per_line != 0) {
    if (DAT_00249ec8 == param_4) {
      if (DAT_00249ed0 == param_3) {
        return;
      }
      if ((param_3 != (char *)0x0 && DAT_00249ed0 != (char *)0x0) &&
         (iVar2 = strcmp(DAT_00249ed0,param_3), iVar2 == 0)) {
        return;
      }
    }
    DAT_00249ec8 = param_4;
    DAT_00249ed0 = param_3;
  }
  local_c4 = 0;
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(1,&local_c4);
  }
  fflush((FILE *)stdout);
  if (error_print_progname == (code *)0x0) {
    FUN_0015f0b8(0,&DAT_0021f6e8,program_invocation_name);
  }
  else {
    (*error_print_progname)();
  }
  pcVar1 = "%s:%d: ";
  if (param_3 == (char *)0x0) {
    pcVar1 = " ";
  }
  FUN_0015f0b8(0,pcVar1,param_3,param_4);
  local_e0 = auStack_20;
  uStack_d8 = 0xffffff80ffffffe8;
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  FUN_001c8018(param_1,param_2,param_5,&local_f0);
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(local_c4,0);
  }
  return;
}

