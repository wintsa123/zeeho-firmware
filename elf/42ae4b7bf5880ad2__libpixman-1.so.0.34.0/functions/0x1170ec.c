// 功能：功能未能确认；函数体调用了 FUN_001148d8。
// rea decompile_all
// name: FUN_001170ec
// address: 0x1170ec
// body: available
// range: 0x1170ec-0x117227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001170ec(void)

{
  uint uVar1;
  uint uVar2;
  long in_x3;
  long in_x4;
  ulong in_x5;
  long lVar3;
  long extraout_x10;
  long extraout_x11;
  int extraout_w12;
  int extraout_w13;
  ulong extraout_x14;
  long extraout_x15;
  long extraout_x18;
  uint local_8;
  uint local_4;
  
  in_x5 = in_x5 & 0xffffffff;
  lVar3 = 0;
  while ((int)lVar3 < (int)in_x5) {
    local_8 = *(uint *)(in_x3 + lVar3 * 4);
    local_4 = *(uint *)(in_x4 + lVar3 * 4);
    FUN_001148d8(&local_8,&local_4);
    local_4 = ~local_4;
    if (local_4 != 0) {
      uVar2 = *(uint *)(extraout_x11 + extraout_x10 * 4);
      uVar1 = ((local_4 >> 0x10 & 0xff) * (uVar2 & 0xff0000) | (uVar2 & 0xff) * (local_4 & 0xff)) +
              extraout_w12;
      uVar2 = ((uVar2 >> 8 & 0xff0000) * (local_4 >> 0x18) |
              (local_4 >> 8 & 0xff) * (uVar2 >> 8 & 0xff)) + extraout_w12;
      uVar1 = (local_8 & 0xff00ff) + ((uVar1 >> 8 & 0xff00ff) + uVar1 >> 8 & 0xff00ff);
      uVar2 = (local_8 >> 8 & 0xff00ff) + ((uVar2 >> 8 & 0xff00ff) + uVar2 >> 8 & 0xff00ff);
      local_8 = ((extraout_w13 - (uVar2 >> 8 & 0xff00ff) | uVar2) & 0xff00ff) << 8 |
                (extraout_w13 - (uVar1 >> 8 & 0xff00ff) | uVar1) & 0xff00ff;
    }
    *(uint *)(extraout_x11 + extraout_x10 * 4) = local_8;
    in_x5 = extraout_x14;
    in_x3 = extraout_x15;
    in_x4 = extraout_x18;
    lVar3 = extraout_x10 + 1;
  }
  return;
}

