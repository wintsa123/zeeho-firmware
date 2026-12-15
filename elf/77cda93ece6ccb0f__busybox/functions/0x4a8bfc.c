// 功能：功能未能确认；函数体调用了 FUN_00429598、FUN_00400fc0。
// rea decompile_all
// name: FUN_004a8bfc
// address: 0x4a8bfc
// body: available
// range: 0x4a8bfc-0x4a8ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a8cc8 to 0x4a8bc4 FUN_004a8bc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a8bfc(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar2 = DAT_00529370;
  FUN_00429598(PTR_DAT_00525940,&DAT_0050c713,*(undefined8 *)(DAT_00529370 + 0x30));
  lVar1 = DAT_00526d60;
  if (DAT_00526d60 != 0) {
    iVar3 = FUN_00400fc0(*(undefined8 *)(lVar2 + 0x30),DAT_00526d60);
    if (iVar3 != 0) {
      FUN_00429598(PTR_DAT_00525940,&DAT_0050c713,lVar1);
    }
    if ((*(char *)(lVar2 + 0x58) == '\0') || (0 < *(int *)(PTR_DAT_00525218 + 0xc))) {
      FUN_00429598(PTR_DAT_00525940,"line %d: ",*(undefined4 *)(lVar2 + 0x10));
    }
  }
  local_20 = *param_2;
  uStack_18 = param_2[1];
  local_10 = param_2[2];
  uStack_8 = param_2[3];
  FUN_00420780(PTR_DAT_00525940,param_1,&local_20);
  FUN_004a8bc4(PTR_DAT_00525940);
  return;
}

