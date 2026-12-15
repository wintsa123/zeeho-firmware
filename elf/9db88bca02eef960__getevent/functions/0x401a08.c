// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00401a08
// address: 0x401a08
// body: available
// range: 0x401a08-0x401c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401a08(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  char *param1;
  char *local_10;
  char *local_8;
  
  if ((param_4 & 0x10000) == 0) {
    iVar1 = printf("%04x %04x %08x",param_1,param_2,param_3);
  }
  else {
    param1 = (char *)FUN_00401240(&PTR_s_EV_VERSION_004163a8,param_1);
    local_8 = (char *)0x0;
    local_10 = (char *)0x0;
    switch(param_1) {
    case 0:
      local_8 = (char *)FUN_00401240(&PTR_s_SYN_REPORT_00416498,param_2);
      break;
    case 1:
      local_8 = (char *)FUN_00401240(&PTR_s_KEY_RESERVED_004164d8,param_2);
      local_10 = (char *)FUN_00401240(&PTR_LAB_00416358,param_3);
      break;
    case 2:
      local_8 = (char *)FUN_00401240(&PTR_s_REL_X_00418378,param_2);
      break;
    case 3:
      local_8 = (char *)FUN_00401240(&PTR_s_ABS_X_00418438,param_2);
      if (param_2 == 0x37) {
        local_10 = (char *)FUN_00401240(&PTR_s_MT_TOOL_FINGER_00418958,param_3);
      }
      break;
    case 4:
      local_8 = (char *)FUN_00401240(&PTR_s_MSC_SERIAL_00418788,param_2);
      break;
    case 5:
      local_8 = (char *)FUN_00401240(&PTR_s_SW_LID_004186a8,param_2);
      break;
    case 0x11:
      local_8 = (char *)FUN_00401240(&PTR_s_LED_NUML_004187f8,param_2);
      break;
    case 0x12:
      local_8 = (char *)FUN_00401240(&PTR_s_SND_CLICK_00418908,param_2);
      break;
    case 0x14:
      local_8 = (char *)FUN_00401240(&PTR_s_REP_DELAY_004188c8,param_2);
      break;
    case 0x15:
      local_8 = (char *)FUN_00401240(&PTR_s_FF_RUMBLE_004189c8,param_2);
      break;
    case 0x17:
      local_8 = (char *)FUN_00401240(&PTR_s_FF_STATUS_STOPPED_00418988,param_2);
    }
    if (param1 == (char *)0x0) {
      printf("%04x        ",param_1);
    }
    else {
      printf("%-12.12s",param1);
    }
    if (local_8 == (char *)0x0) {
      printf(" %04x                ",param_2);
    }
    else {
      printf(" %-20.20s",local_8);
    }
    if (local_10 == (char *)0x0) {
      iVar1 = printf(" %08x            ",param_3);
    }
    else {
      iVar1 = printf(" %-20.20s",local_10);
    }
  }
  return iVar1;
}

