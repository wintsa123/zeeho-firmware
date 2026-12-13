// 功能：功能未能确认；检查条件 param_2 == 0xb。
// rea decompile_all
// name: FUN_0011d1e8
// address: 0x11d1e8
// body: available
// range: 0x11d1e8-0x11d2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d2c0 to 0x11698c FUN_0011698c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d1e8(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == 0xb) {
    puVar3 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar1 = FUN_0011ae60();
    }
    else {
      uVar1 = 0xffffffff;
    }
    *puVar3 = uVar1;
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      FUN_00116948(&local_80);
      *param_4 = local_80;
      param_4[1] = uStack_78;
      param_4[2] = local_70;
      param_4[3] = uStack_68;
      param_4[4] = local_60;
      param_4[5] = uStack_58;
      local_10 = local_50;
      uStack_8 = uStack_48;
    }
    else {
      if (param_3 == 2) {
        uVar2 = FUN_00116984();
        *param_4 = uVar2;
        return;
      }
      if (param_3 != 0) {
        return;
      }
      FUN_0011690c(&local_40);
      *param_4 = local_40;
      param_4[1] = uStack_38;
      param_4[2] = local_30;
      param_4[3] = uStack_28;
      param_4[4] = local_20;
      param_4[5] = uStack_18;
    }
    param_4[6] = local_10;
    param_4[7] = uStack_8;
  }
  else if ((param_2 == 2) && (param_3 == 2)) {
    FUN_0011698c(param_1,*(undefined8 *)*param_4);
    return;
  }
  return;
}

