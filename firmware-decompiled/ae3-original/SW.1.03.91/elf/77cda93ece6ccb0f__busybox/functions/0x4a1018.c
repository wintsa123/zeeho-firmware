// 功能：功能未能确认；可见将 8 写入 DAT_00529071 的操作。
// rea decompile_all
// name: FUN_004a1018
// address: 0x4a1018
// body: available
// range: 0x4a1018-0x4a121f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a10a4 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004a107c) */

void FUN_004a1018(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 local_688;
  undefined1 auStack_680 [1576];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_40;
  
  FUN_00401980(param_1,0,0x3c0);
  *(undefined8 *)(param_1 + 0x318) = unaff_x30;
  *(undefined8 *)(param_1 + 0x340) = 0x4000000000000000;
  auVar1 = FUN_0049ffd0(param_1,auStack_680);
  if (auVar1._0_4_ != 0) {
LAB_004a10a4:
                    /* WARNING: Subroutine does not return */
    FUN_00419e68(auVar1._0_8_,auVar1._8_8_);
  }
  if (DAT_00529070 == '\0') {
    DAT_00529070 = '\b';
    DAT_00529071 = 8;
    DAT_00529072 = 8;
    DAT_00529073 = 8;
    DAT_00529074 = 8;
    DAT_00529075 = 8;
    DAT_00529076 = 8;
    DAT_00529077 = 8;
    DAT_00529078 = 8;
    DAT_00529079 = 8;
    DAT_0052907a = 8;
    DAT_0052907b = 8;
    DAT_0052907c = 8;
    DAT_0052907d = 8;
    DAT_0052907e = 8;
    DAT_0052907f = 8;
    DAT_00529080 = 8;
    DAT_00529081 = 8;
    DAT_00529082 = 8;
    DAT_00529083 = 8;
    DAT_00529084 = 8;
    DAT_00529085 = 8;
    DAT_00529086 = 8;
    DAT_00529087 = 8;
    DAT_00529088 = 8;
    DAT_00529089 = 8;
    DAT_0052908a = 8;
    DAT_0052908b = 8;
    DAT_0052908c = 8;
    DAT_0052908d = 8;
    DAT_0052908e = 8;
    DAT_0052908f = 8;
    DAT_005290b0 = 8;
    DAT_005290b1 = 8;
    DAT_005290b2 = 8;
    DAT_005290b3 = 8;
    DAT_005290b4 = 8;
    DAT_005290b5 = 8;
    DAT_005290b6 = 8;
    DAT_005290b7 = 8;
    DAT_005290b8 = 8;
    DAT_005290b9 = 8;
    DAT_005290ba = 8;
    DAT_005290bb = 8;
    DAT_005290bc = 8;
    DAT_005290bd = 8;
    DAT_005290be = 8;
    DAT_005290bf = 8;
    DAT_005290c0 = 8;
    DAT_005290c1 = 8;
    DAT_005290c2 = 8;
    DAT_005290c3 = 8;
    DAT_005290c4 = 8;
    DAT_005290c5 = 8;
    DAT_005290c6 = 8;
    DAT_005290c7 = 8;
    DAT_005290c8 = 8;
    DAT_005290c9 = 8;
    DAT_005290ca = 8;
    DAT_005290cb = 8;
    DAT_005290cc = 8;
    DAT_005290cd = 8;
    DAT_005290ce = 8;
    DAT_005290cf = 8;
    DAT_005290d0 = 8;
  }
  else {
    auVar1._1_7_ = 0;
    auVar1[0] = DAT_0052908f;
    auVar1[8] = DAT_00529070;
    auVar1._9_7_ = 0;
    if (DAT_0052908f != 8) goto LAB_004a10a4;
  }
  if ((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) != 0) {
    *(undefined1 *)(param_1 + 0x377) = 0;
  }
  *(undefined8 **)(param_1 + 0xf8) = &local_688;
  local_50 = 0x1f;
  local_40 = 1;
  local_58 = 0;
  local_688 = param_2;
  FUN_004a0cc8(param_1,auStack_680);
  *(undefined8 *)(param_1 + 0x318) = param_3;
  return;
}

