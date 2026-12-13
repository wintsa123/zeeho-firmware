// 功能：功能未能确认；函数体调用了 FUN_004a50f4、FUN_00402610。
// rea decompile_all
// name: FUN_004a6164
// address: 0x4a6164
// body: available
// range: 0x4a6164-0x4a620b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a6200 to 0x4a5298 FUN_004a5298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a6164(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  ulong extraout_x1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long local_f0;
  long lStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  long lStack_c8;
  undefined8 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  uVar2 = FUN_004a50f4("SELinux support is disabled");
  local_b0 = extraout_d0;
  uStack_a8 = extraout_var;
  local_a0 = param_2;
  local_90 = param_3;
  local_80 = param_4;
  local_70 = param_5;
  local_60 = param_6;
  local_50 = param_7;
  local_40 = param_8;
  local_30 = in_x4;
  uStack_28 = in_x5;
  local_20 = in_x6;
  uStack_18 = in_x7;
  iVar1 = FUN_00402610(uVar2,extraout_x1 & 0xffffffff);
  if (iVar1 < 0) {
    local_d0 = (long)register0x00000008 + -0x10;
    local_c0 = &local_30;
    local_b8 = 0xffffffe0;
    local_b4 = 0xffffff80;
    lStack_c8 = local_d0;
    uVar2 = FUN_00439f10(*DAT_00529350);
    local_f0 = local_d0;
    lStack_e8 = lStack_c8;
    uStack_d8 = CONCAT44(local_b4,local_b8);
    local_e0 = local_c0;
    FUN_004a4eb8(in_x3,&local_f0,uVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004a5298();
  }
  return;
}

