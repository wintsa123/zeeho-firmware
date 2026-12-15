// 功能：功能未能确认；函数体调用了 FUN_00429244、FUN_004259a4。
// rea decompile_all
// name: FUN_004261cc
// address: 0x4261cc
// body: available
// range: 0x4261cc-0x4262b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004261cc(ulong param_1,uint param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_30 [16];
  ulong local_20;
  ulong local_18;
  undefined1 auStack_10 [16];
  
  puVar2 = DAT_004a2058;
  while( true ) {
    if ((undefined8 **)puVar2 == &DAT_004a2058) {
      return 0xffffffff;
    }
    if (((puVar2[6] == param_3) && (puVar2[4] == param_4)) && (puVar2[5] == param_5)) break;
    puVar2 = (undefined8 *)*puVar2;
  }
  local_18 = (ulong)param_2;
  local_20 = param_1 & 0xffffffff;
  FUN_00429244(auStack_30);
  FUN_004259a4(puVar2 + 2,auStack_30,auStack_10);
  uVar1 = FUN_0042596c(&local_20,auStack_10);
  if ((int)uVar1 == 0) {
    return uVar1;
  }
  FUN_00426024(param_3,param_4,param_5);
  FUN_00425ee4(param_1 & 0xffffffff,param_2,param_3,param_4,param_5);
  return 1;
}

