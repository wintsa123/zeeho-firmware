// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00116008
// address: 0x116008
// body: available
// range: 0x116008-0x11617f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116008(undefined8 param_1,uint param_2,long param_3,long param_4,long param_5,int param_6
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int in_w10;
  long in_x11;
  int in_w12;
  int in_w13;
  uint uVar15;
  uint uVar16;
  
  do {
    if ((param_5 == 0) || (param_2 = *(uint *)(param_5 + in_x11 * 4) >> 0x18, param_2 != 0)) {
      uVar4 = *(uint *)(param_4 + in_x11 * 4);
      uVar6 = in_w12 + (uVar4 & 0xff00ff) * param_2;
      uVar7 = in_w12 + (uVar4 >> 8 & 0xff00ff) * param_2;
      param_2 = (uVar7 >> 8 & 0xff00ff) + uVar7 & 0xff00ff00 |
                (uVar6 >> 8 & 0xff00ff) + uVar6 >> 8 & 0xff00ff;
      if (param_5 == 0) {
        param_2 = uVar4;
      }
    }
    uVar5 = *(uint *)(param_3 + in_x11 * 4);
    uVar11 = param_2 >> 0x18;
    uVar16 = param_2 >> 0x10 & 0xff;
    uVar4 = ~uVar11 & 0xff;
    uVar14 = param_2 >> 8 & 0xff;
    uVar12 = uVar5 >> 0x18;
    uVar15 = uVar5 >> 0x10 & 0xff;
    uVar13 = uVar5 >> 8 & 0xff;
    uVar6 = ~uVar12 & 0xff;
    uVar7 = uVar16 * uVar12;
    uVar9 = uVar15 * uVar11;
    uVar10 = uVar14 * uVar12;
    if (uVar9 < uVar7) {
      uVar7 = uVar9;
    }
    uVar9 = uVar13 * uVar11;
    iVar1 = uVar7 + uVar16 * uVar6 + uVar15 * uVar4;
    uVar7 = (param_2 & 0xff) * uVar12;
    uVar15 = (uVar5 & 0xff) * uVar11;
    if (uVar9 < uVar10) {
      uVar10 = uVar9;
    }
    iVar2 = uVar10 + uVar14 * uVar6 + uVar13 * uVar4;
    if (uVar15 < uVar7) {
      uVar7 = uVar15;
    }
    iVar3 = uVar7 + (param_2 & 0xff) * uVar6 + (uVar5 & 0xff) * uVar4;
    iVar8 = (uVar12 + uVar11) * in_w13 - uVar12 * uVar11;
    if (in_w10 < iVar8) {
      iVar8 = in_w10;
    }
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    if (in_w10 < iVar1) {
      iVar1 = in_w10;
    }
    if (in_w10 < iVar2) {
      iVar2 = in_w10;
    }
    if (in_w10 < iVar3) {
      iVar3 = in_w10;
    }
    *(uint *)(param_3 + in_x11 * 4) =
         ((int)(iVar1 + 0x80U + (iVar1 + 0x80U >> 8)) >> 8) << 0x10 |
         (iVar8 + 0x80 + (iVar8 + 0x80 >> 8) >> 8) << 0x18 |
         iVar2 + 0x80U + (iVar2 + 0x80U >> 8) & 0xffffff00 |
         iVar3 + 0x80U + (iVar3 + 0x80U >> 8) >> 8;
    in_x11 = in_x11 + 1;
  } while ((int)in_x11 < param_6);
  return;
}

