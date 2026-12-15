// 功能：功能未能确认；函数体调用了 FUN_001148d8。
// rea decompile_all
// name: FUN_00116bc4
// address: 0x116bc4
// body: available
// range: 0x116bc4-0x116d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116bc4(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 ulong param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int extraout_w10;
  long lVar15;
  long extraout_x11;
  long extraout_x12;
  int extraout_w13;
  ulong extraout_x14;
  long extraout_x15;
  uint uVar16;
  long extraout_x18;
  uint local_8;
  uint local_4;
  
  param_6 = param_6 & 0xffffffff;
  lVar15 = 0;
  while ((int)lVar15 < (int)param_6) {
    local_8 = *(uint *)(param_5 + lVar15 * 4);
    local_4 = *(uint *)(param_4 + lVar15 * 4);
    uVar5 = *(uint *)(param_3 + lVar15 * 4);
    FUN_001148d8(&local_4,&local_8);
    uVar11 = uVar5 >> 0x18;
    uVar16 = uVar5 >> 0x10 & 0xff;
    uVar4 = ~uVar11 & 0xff;
    uVar13 = uVar5 >> 8 & 0xff;
    uVar14 = local_4 >> 0x10 & 0xff;
    uVar12 = local_4 >> 8 & 0xff;
    uVar7 = uVar14 * uVar11;
    uVar8 = uVar16 * (local_8 >> 0x10 & 0xff);
    uVar9 = uVar12 * uVar11;
    uVar10 = uVar13 * (local_8 >> 8 & 0xff);
    iVar1 = uVar7 - uVar8;
    if (uVar7 < uVar8) {
      iVar1 = uVar8 - uVar7;
    }
    iVar1 = uVar14 * uVar4 + (~(local_8 >> 0x10) & 0xff) * uVar16 + iVar1;
    uVar7 = (uVar5 & 0xff) * (local_8 & 0xff);
    uVar8 = (local_4 & 0xff) * uVar11;
    iVar2 = uVar9 - uVar10;
    if (uVar9 < uVar10) {
      iVar2 = uVar10 - uVar9;
    }
    iVar6 = ((local_4 >> 0x18) * extraout_w13 - uVar11 * (local_4 >> 0x18)) + uVar11 * extraout_w13;
    iVar2 = uVar12 * uVar4 + (~(local_8 >> 8) & 0xff) * uVar13 + iVar2;
    iVar3 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar3 = uVar7 - uVar8;
    }
    if (extraout_w10 < iVar6) {
      iVar6 = extraout_w10;
    }
    if (extraout_w10 < iVar1) {
      iVar1 = extraout_w10;
    }
    iVar3 = (local_4 & 0xff) * uVar4 + (~local_8 & 0xff) * (uVar5 & 0xff) + iVar3;
    if (extraout_w10 < iVar2) {
      iVar2 = extraout_w10;
    }
    if (extraout_w10 < iVar3) {
      iVar3 = extraout_w10;
    }
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    *(uint *)(extraout_x12 + extraout_x11 * 4) =
         (iVar1 + 0x80 + (iVar1 + 0x80 >> 8) >> 8) << 0x10 |
         (iVar6 + 0x80 + (iVar6 + 0x80 >> 8) >> 8) << 0x18 |
         iVar2 + 0x80 + (iVar2 + 0x80 >> 8) & 0xffffff00U | iVar3 + 0x80 + (iVar3 + 0x80 >> 8) >> 8;
    param_3 = extraout_x12;
    param_6 = extraout_x14;
    param_4 = extraout_x15;
    param_5 = extraout_x18;
    lVar15 = extraout_x11 + 1;
  }
  return;
}

