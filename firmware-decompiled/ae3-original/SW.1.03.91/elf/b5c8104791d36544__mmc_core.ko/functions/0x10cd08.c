// 功能：功能未能确认；可见对 _mcount、mmc_app_cmd 的调用。
// rea decompile_all
// name: mmc_wait_for_app_cmd
// address: 0x10cd08
// body: available
// range: 0x10cd08-0x10cd93 inclusive
// range: 0x10cd98-0x10ce23 inclusive
// range: 0x10ce28-0x10ce2b inclusive
// range: 0x10ce30-0x10ce33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_wait_for_app_cmd(long param_1,undefined8 param_2,long param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10ce2c);
    (*pcVar1)();
  }
  if (param_4 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10ce34);
    (*pcVar1)();
  }
  iVar3 = 0;
  local_8 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  while( true ) {
    iVar2 = mmc_app_cmd(param_1,param_2);
    if (iVar2 == 0) {
      *(undefined8 *)(param_3 + 8) = 0;
      *(undefined8 *)(param_3 + 0x10) = 0;
      *(undefined4 *)(param_3 + 0x1c) = 0;
      *(undefined8 *)(param_3 + 0x30) = 0;
      local_88 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_80 = param_3;
      mmc_wait_for_req(param_1,&local_88);
      if (*(int *)(param_3 + 0x20) == 0) {
        return;
      }
    }
    if (((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) && ((*(uint *)(param_3 + 8) >> 2 & 1) != 0))
    break;
    iVar3 = iVar3 + 1;
    if (param_4 < iVar3) {
      return;
    }
  }
  return;
}

