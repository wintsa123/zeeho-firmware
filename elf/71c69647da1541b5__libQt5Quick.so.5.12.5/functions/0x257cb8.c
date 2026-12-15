// 功能：功能未能确认；可见对 QPainterPath::elementCount、QPainterPath::elementAt 的调用。
// rea decompile_all
// name: FUN_00257cb8
// address: 0x257cb8
// body: available
// range: 0x257cb8-0x257f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257cb8(undefined8 *param_1,int param_2,int *param_3,undefined8 *param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 local_e0;
  undefined8 local_d8;
  double local_d0;
  double dStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double dStack_98;
  int local_90;
  double local_88;
  double local_80;
  double local_70;
  double local_68;
  double local_58;
  double local_50;
  double local_40;
  double local_38;
  double local_30;
  double dStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_5 == '\0') {
    iVar3 = QPainterPath::elementCount();
    iVar3 = iVar3 + -1;
    iVar4 = *param_3 + 1;
  }
  else {
    iVar3 = 0;
    iVar4 = *param_3 + -1;
  }
  while( true ) {
    if (param_5 == '\0') {
      bVar1 = iVar4 <= iVar3;
    }
    else {
      bVar1 = iVar3 <= iVar4;
    }
    if (!bVar1) {
      *param_3 = iVar3;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_4 = 0;
      return;
    }
    QPainterPath::elementAt(param_2);
    if (local_90 == 1) {
      QPainterPath::elementAt(param_2);
      local_30 = local_a0;
      dStack_28 = dStack_98;
      local_40 = local_58;
      local_38 = local_50;
      uVar6 = QLineF::length();
      *param_4 = uVar6;
      QPainterPath::elementAt(param_2);
      local_68 = local_50;
      local_70 = local_58;
      *param_3 = iVar4;
      dVar7 = local_a0 - local_58;
      dVar5 = dStack_98 - local_50;
      local_b0 = local_58;
      local_a8 = local_50;
      local_58 = local_a0;
      local_50 = dStack_98;
      local_88 = dVar7 / 3.0 + local_70;
      local_70 = (dVar7 + dVar7) / 3.0 + local_70;
      local_80 = dVar5 / 3.0 + local_68;
      local_68 = (dVar5 + dVar5) / 3.0 + local_68;
      QBezier::fromPoints((QPointF *)&local_b0,(QPointF *)&local_88,(QPointF *)&local_70,
                          (QPointF *)&local_58);
      return;
    }
    if (local_90 == 2) break;
    iVar2 = iVar4 + -1;
    if (param_5 == '\0') {
      iVar2 = iVar4 + 1;
    }
    iVar4 = iVar2;
  }
  QPainterPath::elementAt(param_2);
  local_d0 = local_a0;
  dStack_c8 = dStack_98;
  local_e0 = local_88;
  local_d8 = local_80;
  QPainterPath::elementAt(param_2);
  local_c0 = local_70;
  local_b8 = local_68;
  QPainterPath::elementAt(param_2);
  local_b0 = local_58;
  local_a8 = local_50;
  QBezier::fromPoints((QPointF *)&local_e0,(QPointF *)&local_d0,(QPointF *)&local_c0,
                      (QPointF *)&local_b0);
  uVar6 = QBezier::length(0.01);
  *param_4 = uVar6;
  *param_1 = local_40;
  param_1[1] = local_38;
  param_1[2] = local_30;
  param_1[3] = dStack_28;
  param_1[4] = local_20;
  param_1[5] = uStack_18;
  param_1[6] = local_10;
  param_1[7] = uStack_8;
  *param_3 = iVar4;
  return;
}

