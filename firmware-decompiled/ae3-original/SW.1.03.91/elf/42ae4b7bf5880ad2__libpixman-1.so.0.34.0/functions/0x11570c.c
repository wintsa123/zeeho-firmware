// 功能：功能未能确认；函数体调用了 FUN_001148d8。
// rea decompile_all
// name: FUN_0011570c
// address: 0x11570c
// body: available
// range: 0x11570c-0x1158fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011570c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 ulong param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long extraout_x10;
  int extraout_w11;
  int extraout_w12;
  long extraout_x13;
  ulong extraout_x14;
  long extraout_x15;
  long extraout_x18;
  uint local_8;
  uint local_4;
  
  param_6 = param_6 & 0xffffffff;
  lVar7 = 0;
  while ((int)lVar7 < (int)param_6) {
    local_8 = *(uint *)(param_5 + lVar7 * 4);
    local_4 = *(uint *)(param_4 + lVar7 * 4);
    uVar4 = *(uint *)(param_3 + lVar7 * 4);
    FUN_001148d8(&local_4,&local_8);
    local_8 = ~local_8;
    uVar2 = uVar4 >> 8 & 0xff;
    uVar3 = uVar4 >> 8 & 0xff0000;
    uVar1 = ((local_8 >> 0x10 & 0xff) * (uVar4 & 0xff0000) | (local_8 & 0xff) * (uVar4 & 0xff)) +
            extraout_w11;
    uVar5 = extraout_w11 + (local_4 & 0xff00ff) * (~uVar4 >> 0x18);
    uVar1 = ((uVar5 >> 8 & 0xff00ff) + uVar5 >> 8 & 0xff00ff) +
            ((uVar1 >> 8 & 0xff00ff) + uVar1 >> 8 & 0xff00ff);
    uVar5 = ((local_8 >> 0x18) * uVar3 | (local_8 >> 8 & 0xff) * uVar2) + extraout_w11;
    uVar6 = extraout_w11 + (local_4 >> 8 & 0xff00ff) * (~uVar4 >> 0x18);
    uVar2 = ((local_4 >> 0x18) * uVar3 | (local_4 >> 8 & 0xff) * uVar2) + extraout_w11;
    uVar5 = ((uVar6 >> 8 & 0xff00ff) + uVar6 >> 8 & 0xff00ff) +
            ((uVar5 >> 8 & 0xff00ff) + uVar5 >> 8 & 0xff00ff);
    uVar3 = ((local_4 >> 0x10 & 0xff) * (uVar4 & 0xff0000) | (local_4 & 0xff) * (uVar4 & 0xff)) +
            extraout_w11;
    uVar5 = ((extraout_w12 - (uVar5 >> 8 & 0xff00ff) | uVar5) & 0xff00ff) +
            (((uVar2 >> 8 & 0xff00ff) + uVar2 & 0xff00ff00) >> 8);
    uVar1 = ((uVar3 >> 8 & 0xff00ff) + uVar3 >> 8 & 0xff00ff) +
            ((extraout_w12 - (uVar1 >> 8 & 0xff00ff) | uVar1) & 0xff00ff);
    *(uint *)(extraout_x13 + extraout_x10 * 4) =
         ((extraout_w12 - (uVar5 >> 8 & 0xff00ff) | uVar5) & 0xff00ff) << 8 |
         (extraout_w12 - (uVar1 >> 8 & 0xff00ff) | uVar1) & 0xff00ff;
    param_3 = extraout_x13;
    param_6 = extraout_x14;
    param_4 = extraout_x15;
    param_5 = extraout_x18;
    lVar7 = extraout_x10 + 1;
  }
  return;
}

