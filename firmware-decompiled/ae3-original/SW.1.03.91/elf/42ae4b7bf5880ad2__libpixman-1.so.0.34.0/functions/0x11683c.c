// 功能：功能未能确认；函数体调用了 FUN_001148d8、FUN_00116644。
// rea decompile_all
// name: FUN_0011683c
// address: 0x11683c
// body: available
// range: 0x11683c-0x1169f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011683c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w9;
  uint extraout_w10;
  int extraout_w10_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  int extraout_w11;
  long lVar12;
  long extraout_x12;
  long extraout_x13;
  int extraout_w14;
  ulong uVar13;
  ulong extraout_x15;
  long extraout_x18;
  uint uVar14;
  uint uVar15;
  uint local_8;
  uint local_4;
  
  uVar13 = (ulong)param_6;
  lVar12 = 0;
  while ((int)lVar12 < (int)uVar13) {
    uVar3 = *(uint *)(param_3 + lVar12 * 4);
    local_8 = *(uint *)(param_5 + lVar12 * 4);
    local_4 = *(uint *)(param_4 + lVar12 * 4);
    uVar14 = uVar3 >> 8 & 0xff;
    FUN_001148d8(&local_4,&local_8);
    uVar7 = local_8;
    uVar8 = uVar3 >> 0x10 & 0xff;
    uVar10 = local_4 >> 0x10 & 0xff;
    uVar4 = local_8 >> 8;
    uVar6 = local_4 >> 0x18;
    uVar15 = local_4 >> 8 & 0xff;
    uVar1 = local_4 & 0xff;
    iVar11 = uVar15 * (~extraout_w10 & 0xff) + (~uVar4 & 0xff) * uVar14;
    iVar9 = FUN_00116644(uVar10 * (~extraout_w10 & 0xff) + (~(local_8 >> 0x10) & 0xff) * uVar8,uVar8
                         ,extraout_w10,uVar10,local_8 >> 0x10 & 0xff);
    iVar9 = FUN_00116644(extraout_w8 + iVar9,uVar14,extraout_x10 & 0xffffffff,uVar15,uVar4 & 0xff);
    iVar11 = iVar11 + iVar9;
    iVar9 = FUN_00116644(uVar3 & 0xff,extraout_x10_00 & 0xffffffff,uVar1,uVar7 & 0xff);
    iVar9 = extraout_w9 + iVar9;
    iVar5 = (uVar6 * extraout_w14 - extraout_w10_00 * uVar6) + extraout_w10_00 * extraout_w14;
    if (extraout_w11 < iVar5) {
      iVar5 = extraout_w11;
    }
    iVar2 = extraout_w8_00;
    if (extraout_w11 < extraout_w8_00) {
      iVar2 = extraout_w11;
    }
    if (extraout_w11 < iVar11) {
      iVar11 = extraout_w11;
    }
    if (extraout_w11 < iVar9) {
      iVar9 = extraout_w11;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar11 < 0) {
      iVar11 = 0;
    }
    if (iVar9 < 0) {
      iVar9 = 0;
    }
    *(uint *)(extraout_x13 + extraout_x12 * 4) =
         (iVar2 + 0x80 + (iVar2 + 0x80 >> 8) >> 8) << 0x10 |
         (iVar5 + 0x80 + (iVar5 + 0x80 >> 8) >> 8) << 0x18 |
         iVar11 + 0x80 + (iVar11 + 0x80 >> 8) & 0xffffff00U |
         iVar9 + 0x80 + (iVar9 + 0x80 >> 8) >> 8;
    param_3 = extraout_x13;
    uVar13 = extraout_x15;
    param_4 = extraout_x18;
    lVar12 = extraout_x12 + 1;
  }
  return;
}

