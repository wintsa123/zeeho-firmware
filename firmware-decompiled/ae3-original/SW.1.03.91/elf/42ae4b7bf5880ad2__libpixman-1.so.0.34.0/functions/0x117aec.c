// 功能：功能未能确认；函数体调用了 FUN_00117954。
// rea decompile_all
// name: FUN_00117aec
// address: 0x117aec
// body: available
// range: 0x117aec-0x117ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117aec(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long extraout_x8;
  long extraout_x9;
  int extraout_w10;
  ulong uVar4;
  ulong extraout_x11;
  long extraout_x12;
  long extraout_x13;
  uint *extraout_x14;
  uint *puVar5;
  uint local_4;
  
  uVar4 = (ulong)param_6;
  puVar5 = &local_4;
  for (lVar3 = 0; (int)lVar3 < (int)uVar4; lVar3 = lVar3 + 1) {
    local_4 = 0;
    uVar2 = ~*(uint *)(param_3 + lVar3 * 4) >> 0x18;
    if (uVar2 != 0) {
      local_4 = *(uint *)(param_4 + lVar3 * 4);
      FUN_00117954(puVar5,*(undefined4 *)(param_5 + lVar3 * 4));
      lVar3 = extraout_x8;
      param_3 = extraout_x9;
      uVar4 = extraout_x11;
      param_4 = extraout_x12;
      param_5 = extraout_x13;
      puVar5 = extraout_x14;
      if (uVar2 != 0xff) {
        uVar1 = extraout_w10 + (local_4 & 0xff00ff) * uVar2;
        uVar2 = extraout_w10 + (local_4 >> 8 & 0xff00ff) * uVar2;
        local_4 = (uVar2 >> 8 & 0xff00ff) + uVar2 & 0xff00ff00 |
                  (uVar1 >> 8 & 0xff00ff) + uVar1 >> 8 & 0xff00ff;
      }
    }
    *(uint *)(param_3 + lVar3 * 4) = local_4;
  }
  return;
}

