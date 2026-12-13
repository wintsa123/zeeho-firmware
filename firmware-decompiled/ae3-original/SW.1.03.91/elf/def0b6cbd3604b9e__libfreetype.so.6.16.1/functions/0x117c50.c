// 功能：功能未能确认；可见对 FT_Bitmap_Init、FT_Bitmap_Copy 的调用。
// rea decompile_all
// name: FUN_00117c50
// address: 0x117c50
// body: available
// range: 0x117c50-0x117cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117cf0 to 0x10c000 FT_Bitmap_Copy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117c50(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_2 + 0x90) != 0x62697473) {
    return 0x12;
  }
  lVar2 = *(long *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)(param_2 + 0xc4);
  uVar1 = *(uint *)(lVar2 + 8);
  uVar3 = *param_1;
  if ((uVar1 & 1) == 0) {
    FT_Bitmap_Init(param_1 + 6);
    uVar3 = FT_Bitmap_Copy(uVar3,param_2 + 0x98,param_1 + 6);
    return uVar3;
  }
  uVar3 = *(undefined8 *)(param_2 + 0xa0);
  param_1[6] = *(undefined8 *)(param_2 + 0x98);
  param_1[7] = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0xb0);
  param_1[8] = *(undefined8 *)(param_2 + 0xa8);
  param_1[9] = uVar3;
  param_1[10] = *(undefined8 *)(param_2 + 0xb8);
  *(uint *)(lVar2 + 8) = uVar1 & 0xfffffffe;
  return 0;
}

