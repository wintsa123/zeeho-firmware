// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00116a14
// address: 0x116a14
// body: available
// range: 0x116a14-0x116bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116a14(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int in_w9;
  long in_x10;
  int in_w11;
  int in_w12;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
  do {
    if ((param_5 == 0) || (param_7 = *(uint *)(param_5 + in_x10 * 4) >> 0x18, param_7 != 0)) {
      uVar4 = *(uint *)(param_4 + in_x10 * 4);
      uVar5 = in_w11 + (uVar4 & 0xff00ff) * param_7;
      uVar6 = in_w11 + (uVar4 >> 8 & 0xff00ff) * param_7;
      param_7 = (uVar6 >> 8 & 0xff00ff) + uVar6 & 0xff00ff00 |
                (uVar5 >> 8 & 0xff00ff) + uVar5 >> 8 & 0xff00ff;
      if (param_5 == 0) {
        param_7 = uVar4;
      }
    }
    uVar6 = *(uint *)(param_3 + in_x10 * 4);
    uVar12 = param_7 >> 0x18;
    uVar16 = param_7 >> 0x10 & 0xff;
    uVar4 = ~uVar12 & 0xff;
    uVar14 = param_7 >> 8 & 0xff;
    uVar13 = uVar6 >> 0x18;
    uVar17 = uVar6 >> 0x10 & 0xff;
    uVar5 = ~uVar13 & 0xff;
    uVar15 = uVar6 >> 8 & 0xff;
    uVar8 = uVar16 * uVar13;
    uVar9 = uVar17 * uVar12;
    uVar10 = uVar14 * uVar13;
    uVar11 = uVar15 * uVar12;
    iVar1 = uVar8 - uVar9;
    if (uVar8 < uVar9) {
      iVar1 = uVar9 - uVar8;
    }
    iVar1 = uVar16 * uVar5 + uVar17 * uVar4 + iVar1;
    iVar7 = (uVar13 + uVar12) * in_w12 - uVar13 * uVar12;
    uVar12 = (uVar6 & 0xff) * uVar12;
    uVar13 = (param_7 & 0xff) * uVar13;
    iVar2 = uVar10 - uVar11;
    if (uVar10 < uVar11) {
      iVar2 = uVar11 - uVar10;
    }
    iVar2 = uVar14 * uVar5 + uVar15 * uVar4 + iVar2;
    iVar3 = uVar13 - uVar12;
    if (uVar13 < uVar12) {
      iVar3 = uVar12 - uVar13;
    }
    if (in_w9 < iVar7) {
      iVar7 = in_w9;
    }
    if (in_w9 < iVar1) {
      iVar1 = in_w9;
    }
    iVar3 = (param_7 & 0xff) * uVar5 + (uVar6 & 0xff) * uVar4 + iVar3;
    if (in_w9 < iVar2) {
      iVar2 = in_w9;
    }
    if (in_w9 < iVar3) {
      iVar3 = in_w9;
    }
    if (iVar7 < 0) {
      iVar7 = 0;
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
    *(uint *)(param_3 + in_x10 * 4) =
         (iVar1 + 0x80 + (iVar1 + 0x80 >> 8) >> 8) << 0x10 |
         (iVar7 + 0x80 + (iVar7 + 0x80 >> 8) >> 8) << 0x18 |
         iVar2 + 0x80 + (iVar2 + 0x80 >> 8) & 0xffffff00U | iVar3 + 0x80 + (iVar3 + 0x80 >> 8) >> 8;
    in_x10 = in_x10 + 1;
  } while ((int)in_x10 < param_6);
  return;
}

