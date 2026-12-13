// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_0038d118
// address: 0x38d118
// body: available
// range: 0x38d118-0x38d23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0038d118(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_8;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  if (param_1[2] != param_2[2]) {
    FUN_00200494(&local_8,param_2 + 2);
    uVar3 = param_1[2];
    param_1[2] = local_8;
    local_8 = uVar3;
    FUN_001fdc70(&local_8);
  }
  if (param_2[3] != param_1[3]) {
    FUN_0038a08c(&local_8,param_2 + 3);
    uVar3 = param_1[3];
    param_1[3] = local_8;
    local_8 = uVar3;
    FUN_0038a190(&local_8);
  }
  lVar4 = param_2[4];
  if (param_1[4] != lVar4) {
    FUN_001f36c8(lVar4 + 0x10);
    cVar2 = FUN_001f3758(param_1[4] + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)param_1[4]);
    }
    bVar1 = *(byte *)(lVar4 + 0x28);
    param_1[4] = lVar4;
    if ((bVar1 & 1) == 0) {
      FUN_0038c1b8(param_1 + 4);
    }
  }
  if (param_2[5] != param_1[5]) {
    FUN_0038a5f4(&local_8,param_2 + 5);
    uVar3 = param_1[5];
    param_1[5] = local_8;
    local_8 = uVar3;
    FUN_0038bf04(&local_8);
  }
  return param_1;
}

