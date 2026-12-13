// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00115c70
// address: 0x115c70
// body: available
// range: 0x115c70-0x115e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115c70(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5
                 ,long param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int iVar7;
  uint uVar8;
  undefined8 extraout_x8;
  int extraout_w9;
  int extraout_w10;
  long lVar9;
  long extraout_x11;
  long extraout_x12;
  long extraout_x13;
  undefined8 uVar10;
  undefined8 extraout_x14;
  long extraout_x15;
  ulong uVar11;
  ulong extraout_x18;
  uint uVar12;
  uint uVar13;
  
  uVar11 = (ulong)param_7;
  lVar9 = 0;
  uVar10 = 0x800080;
  do {
    uVar8 = (uint)param_1;
    if ((int)uVar11 <= (int)lVar9) {
      return;
    }
    if (param_6 == 0) {
LAB_00115ce0:
      uVar2 = *(uint *)(param_5 + lVar9 * 4);
      uVar3 = (int)uVar10 + (uVar2 & 0xff00ff) * uVar8;
      uVar8 = (int)uVar10 + (uVar2 >> 8 & 0xff00ff) * uVar8;
      uVar3 = (uVar8 >> 8 & 0xff00ff) + uVar8 & 0xff00ff00 |
              (uVar3 >> 8 & 0xff00ff) + uVar3 >> 8 & 0xff00ff;
      if (param_6 == 0) {
        uVar3 = uVar2;
      }
    }
    else {
      uVar8 = *(uint *)(param_6 + lVar9 * 4) >> 0x18;
      uVar3 = 0;
      if (uVar8 != 0) goto LAB_00115ce0;
    }
    uVar8 = *(uint *)(param_4 + lVar9 * 4);
    uVar2 = uVar3 >> 0x18;
    uVar13 = uVar3 >> 8 & 0xff;
    uVar4 = uVar8 >> 0x18;
    uVar12 = uVar8 >> 8 & 0xff;
    iVar7 = (uVar4 + uVar2) * 0xff - uVar4 * uVar2;
    FUN_00115c48(uVar8 >> 0x10 & 0xff,uVar4,uVar3 >> 0x10 & 0xff,uVar2);
    iVar5 = FUN_00115c48(uVar12,extraout_x1,uVar13);
    iVar5 = uVar13 * (~uVar4 & 0xff) + uVar12 * (~uVar2 & 0xff) + iVar5;
    iVar6 = FUN_00115c48(uVar8 & 0xff,extraout_x1_00,uVar3 & 0xff);
    if (extraout_w10 < iVar7) {
      iVar7 = extraout_w10;
    }
    iVar1 = extraout_w9;
    if (extraout_w10 < extraout_w9) {
      iVar1 = extraout_w10;
    }
    iVar6 = (uVar3 & 0xff) * (~uVar4 & 0xff) + (uVar8 & 0xff) * (~uVar2 & 0xff) + iVar6;
    if (extraout_w10 < iVar5) {
      iVar5 = extraout_w10;
    }
    if (extraout_w10 < iVar6) {
      iVar6 = extraout_w10;
    }
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    *(uint *)(extraout_x13 + extraout_x11 * 4) =
         (iVar1 + 0x80 + (iVar1 + 0x80 >> 8) >> 8) << 0x10 |
         (iVar7 + 0x80 + (iVar7 + 0x80 >> 8) >> 8) << 0x18 |
         iVar5 + 0x80 + (iVar5 + 0x80 >> 8) & 0xffffff00U | iVar6 + 0x80 + (iVar6 + 0x80 >> 8) >> 8;
    lVar9 = extraout_x11 + 1;
    param_1 = extraout_x8;
    param_6 = extraout_x12;
    param_4 = extraout_x13;
    uVar10 = extraout_x14;
    param_5 = extraout_x15;
    uVar11 = extraout_x18;
  } while( true );
}

