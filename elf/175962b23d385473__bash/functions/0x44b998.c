// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_0044b998
// address: 0x44b998
// body: available
// range: 0x44b998-0x44bc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44bbc8 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0044b998(uint param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 uVar9;
  code *__s;
  uint uVar10;
  int local_228;
  undefined1 auStack_220 [232];
  undefined1 auStack_138 [312];
  
  trap_saved_exit_value = last_command_exit_value;
  local_228 = 0;
  uVar1 = (&DAT_004b21c8)[(int)param_1];
  uVar10 = uVar1 & 1;
  if ((uVar1 & 1) != 0) {
    uVar10 = uVar1 & 0x40;
    if ((uVar1 >> 6 & 1) == 0) {
      __s = (code *)(&trap_list)[(int)param_1];
      if ((__s != initialize_traps) && ((uVar1 >> 4 & 1) == 0)) {
        (&DAT_004b21c8)[(int)param_1] = uVar1 & 0xffffffdf | 0x10;
        sVar7 = strlen((char *)__s);
        pcVar8 = (char *)xmalloc(sVar7 + 1);
        pcVar8 = strcpy(pcVar8,(char *)__s);
        uVar4 = interrupt_state;
        running_trap = param_1 + 1;
        interrupt_state = 0;
        uVar9 = save_pipestatus_array();
        save_parser_state(auStack_220);
        uVar3 = subst_assign_varlist;
        uVar2 = temporary_env;
        subst_assign_varlist = 0;
        temporary_env = 0;
        if (param_1 != 0x41) {
          save_pipeline(1);
        }
        iVar5 = return_catch_flag;
        if (return_catch_flag != 0) {
          xbcopy(return_catch,auStack_138,0x138);
          local_228 = __sigsetjmp(return_catch,0);
        }
        if ((param_1 & 0xfffffffd) == 0x41) {
          uVar6 = 5;
        }
        else {
          uVar6 = 0x15;
          if (param_1 == 0x42) {
            uVar6 = 5;
          }
        }
        if (local_228 == 0) {
          parse_and_execute(pcVar8,param_2,uVar6);
          uVar10 = last_command_exit_value;
        }
        else {
          uVar10 = return_catch_value;
        }
        if (param_1 != 0x41) {
          restore_pipeline(1);
        }
        subst_assign_varlist = uVar3;
        restore_parser_state(auStack_220);
        restore_pipestatus_array(uVar9);
        uVar1 = (&DAT_004b21c8)[(int)param_1];
        temporary_env = uVar2;
        (&DAT_004b21c8)[(int)param_1] = uVar1 & 0xffffffef;
        running_trap = 0;
        interrupt_state = uVar4;
        if ((uVar1 >> 5 & 1) != 0) {
          free(__s);
          (&DAT_004b21c8)[(int)param_1] = (&DAT_004b21c8)[(int)param_1] & 0xffffffdf;
        }
        if (iVar5 != 0) {
          return_catch_value = uVar10;
          return_catch_flag = iVar5;
          xbcopy(auStack_138,return_catch,0x138);
          if (local_228 != 0) {
                    /* WARNING: Subroutine does not return */
            siglongjmp((__jmp_buf_tag *)return_catch,1);
          }
        }
      }
    }
    else {
      uVar10 = 0;
    }
  }
  return uVar10;
}

