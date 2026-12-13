// 功能：功能未能确认；函数体调用了 FUN_001148d8。
// rea decompile_all
// name: FUN_001164ac
// address: 0x1164ac
// body: available
// range: 0x1164ac-0x116643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001164ac(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 ulong param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_w10;
  int extraout_w11;
  long lVar11;
  long extraout_x12;
  long extraout_x13;
  int extraout_w14;
  ulong extraout_x15;
  long extraout_x18;
  uint local_8;
  uint local_4;
  
  param_6 = param_6 & 0xffffffff;
  lVar11 = 0;
  while ((int)lVar11 < (int)param_6) {
    uVar2 = *(uint *)(param_3 + lVar11 * 4);
    local_8 = *(uint *)(param_5 + lVar11 * 4);
    local_4 = *(uint *)(param_4 + lVar11 * 4);
    FUN_001148d8(&local_4,&local_8);
    uVar1 = ~extraout_w10 & 0xff;
    uVar10 = uVar2 >> 0x10 & 0xff;
    uVar8 = uVar2 >> 8 & 0xff;
    uVar9 = local_4 >> 0x10 & 0xff;
    uVar7 = local_4 >> 8 & 0xff;
    iVar3 = uVar9 * extraout_w10;
    iVar4 = uVar10 * (local_8 >> 0x10 & 0xff);
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    iVar3 = uVar8 * (local_8 >> 8 & 0xff);
    iVar5 = uVar7 * extraout_w10;
    iVar4 = iVar4 + uVar9 * uVar1 + (~(local_8 >> 0x10) & 0xff) * uVar10;
    if (iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    iVar6 = (local_4 & 0xff) * extraout_w10;
    iVar3 = iVar3 + uVar7 * uVar1 + (~(local_8 >> 8) & 0xff) * uVar8;
    iVar5 = (uVar2 & 0xff) * (local_8 & 0xff);
    if (iVar5 < iVar6) {
      iVar5 = iVar6;
    }
    iVar5 = iVar5 + (local_4 & 0xff) * uVar1 + (~local_8 & 0xff) * (uVar2 & 0xff);
    iVar6 = ((local_4 >> 0x18) * extraout_w14 - extraout_w10 * (local_4 >> 0x18)) +
            extraout_w10 * extraout_w14;
    if (extraout_w11 < iVar6) {
      iVar6 = extraout_w11;
    }
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (extraout_w11 < iVar4) {
      iVar4 = extraout_w11;
    }
    if (extraout_w11 < iVar3) {
      iVar3 = extraout_w11;
    }
    if (extraout_w11 < iVar5) {
      iVar5 = extraout_w11;
    }
    *(uint *)(extraout_x13 + extraout_x12 * 4) =
         (uint)(CONCAT44(iVar6 + 0x80 + (iVar6 + 0x80 >> 8) >> 8,
                         iVar5 + 0x80U + (iVar5 + 0x80U >> 8)) >> 8) |
         iVar3 + 0x80U + (iVar3 + 0x80U >> 8) & 0xffffff00 |
         ((int)(iVar4 + 0x80U + (iVar4 + 0x80U >> 8)) >> 8) << 0x10;
    param_3 = extraout_x13;
    param_6 = extraout_x15;
    param_4 = extraout_x18;
    lVar11 = extraout_x12 + 1;
  }
  return;
}

