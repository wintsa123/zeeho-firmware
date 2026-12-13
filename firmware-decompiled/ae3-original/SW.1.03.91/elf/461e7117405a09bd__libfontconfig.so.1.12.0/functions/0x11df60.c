// 功能：功能未能确认；可见对 FcUtf8ToUcs4 的调用。
// rea decompile_all
// name: FcUtf8Len
// address: 0x11df60
// body: available
// range: 0x11df60-0x11dfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FcUtf8Len(long param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int extraout_w8;
  undefined4 *extraout_x9;
  int iVar3;
  int extraout_w10;
  long extraout_x11;
  int *extraout_x12;
  uint *puVar4;
  uint *extraout_x13;
  uint local_4;
  
  puVar4 = &local_4;
  uVar2 = 0;
  iVar3 = 0;
  while (param_2 != 0) {
    param_2 = FcUtf8ToUcs4(param_1,puVar4,param_2);
    if (param_2 < 1) {
      return 0;
    }
    param_1 = extraout_x11 + param_2;
    param_2 = extraout_w8 - param_2;
    iVar3 = extraout_w10 + 1;
    if (uVar2 < local_4) {
      uVar2 = local_4;
    }
    param_4 = extraout_x9;
    param_3 = extraout_x12;
    puVar4 = extraout_x13;
  }
  *param_3 = iVar3;
  if (uVar2 < 0x10000) {
    if (uVar2 < 0x101) {
      *param_4 = 1;
      return 1;
    }
    uVar1 = 2;
  }
  else {
    uVar1 = 4;
  }
  *param_4 = uVar1;
  return 1;
}

