// 功能：功能未能确认；可见对 rl_vi_end_word、rl_vi_bWord 的调用。
// rea decompile_all
// name: FUN_0045a718
// address: 0x45a718
// body: available
// range: 0x45a718-0x45a86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0045a718(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *__pattern;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  
  if ((rl_point < rl_end) &&
     (cVar1 = *(char *)(rl_line_buffer + rl_point), cVar1 != ' ' && cVar1 != '\t')) {
    cVar1 = *(char *)(rl_line_buffer + rl_point + 1);
    if (cVar1 != ' ' && cVar1 != '\t') {
      rl_vi_end_word(1,0x45);
    }
    rl_point = rl_point + 1;
  }
  iVar3 = rl_point;
  if (0 < rl_point) {
    rl_vi_bWord(1,0x42);
    iVar2 = rl_point;
    rl_point = iVar3;
    auVar6 = substring(rl_line_buffer,iVar2,iVar3);
    __pattern = auVar6._0_8_;
    if (__pattern != (char *)0x0) {
      iVar3 = glob_pattern_p(__pattern,auVar6._8_4_);
      if (iVar3 == 0) {
        rl_explicit_arg = 1;
      }
      free(__pattern);
    }
  }
  if (param_2 == 0x2a) {
    uVar5 = 0x2a;
  }
  else {
    if (param_2 != 0x3d) {
      if (param_2 == 0x5c) {
        uVar4 = FUN_0045a5b0(param_1);
      }
      else {
        uVar4 = rl_complete(0,param_2);
      }
      goto LAB_0045a7fc;
    }
    uVar5 = 0x3f;
  }
  uVar4 = FUN_004587a8(uVar5,FUN_00458800);
LAB_0045a7fc:
  if (param_2 == 0x2a || param_2 == 0x5c) {
    rl_vi_start_inserting(param_2,1);
  }
  return uVar4;
}

