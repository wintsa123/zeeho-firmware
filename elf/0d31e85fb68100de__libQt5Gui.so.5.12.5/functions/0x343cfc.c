// 功能：功能未能确认；可见对 QPainterPath::length、QPainterPath::elementCount 的调用。
// rea decompile_all
// name: FUN_00343cfc
// address: 0x343cfc
// body: available
// range: 0x343cfc-0x343f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00343cfc(double *param_1,double param_2,QPainterPath *param_3,double *param_4,
                 double *param_5,undefined8 param_6,QPointF *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_88;
  double local_80;
  double local_70;
  double local_68;
  double local_58;
  double dStack_50;
  int local_48;
  double local_40;
  double local_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  *param_4 = 0.0;
  if (param_2 <= 1.0) {
    dVar4 = (double)QPainterPath::length(param_3);
    iVar2 = QPainterPath::elementCount(param_3);
    iVar2 = iVar2 + -1;
    dVar8 = 0.0;
    for (iVar3 = 0; iVar3 <= iVar2; iVar3 = iVar3 + 1) {
      QPainterPath::elementAt(param_3,iVar3);
      dVar6 = dStack_50;
      dVar7 = local_58;
      if (local_48 == 1) {
        QPainterPath::elementAt(param_3,iVar3 + -1);
        local_30 = dVar7;
        dStack_28 = dVar6;
        local_40 = local_70;
        local_38 = local_68;
        dVar5 = (double)QLineF::length();
        dVar8 = dVar8 + dVar5;
        if ((iVar2 == iVar3) || (param_2 <= dVar8 / dVar4)) {
          *param_5 = dVar5;
          QPainterPath::elementAt(param_3,iVar3 + -1);
          local_a0 = dVar7;
          local_98 = dVar6;
          dVar7 = dVar7 - local_70;
          dVar6 = dVar6 - local_68;
          local_b0 = local_70;
          local_a8 = local_68;
          local_88 = (dVar7 + dVar7) / 3.0 + local_70;
          local_80 = (dVar6 + dVar6) / 3.0 + local_68;
          local_70 = dVar7 / 3.0 + local_70;
          local_68 = dVar6 / 3.0 + local_68;
          QBezier::fromPoints((QBezier *)&local_b0,(QPointF *)&local_70,(QPointF *)&local_88,
                              (QPointF *)&local_a0,param_7);
          return;
        }
      }
      else if (local_48 == 2) {
        QPainterPath::elementAt(param_3,iVar3 + -1);
        iVar1 = iVar3 + 1;
        local_c0 = dVar7;
        dStack_b8 = dVar6;
        local_b0 = local_70;
        iVar3 = iVar3 + 2;
        local_a8 = local_68;
        QPainterPath::elementAt(param_3,iVar1);
        local_d0 = local_88;
        local_c8 = local_80;
        QPainterPath::elementAt(param_3,iVar3);
        local_e0 = local_a0;
        local_d8 = local_98;
        QBezier::fromPoints((QBezier *)&local_b0,(QPointF *)&local_c0,(QPointF *)&local_d0,
                            (QPointF *)&local_e0,param_7);
        dVar7 = (double)QBezier::length((QBezier *)&local_40,0.01);
        dVar8 = dVar8 + dVar7;
        if ((iVar2 == iVar3) || (param_2 <= dVar8 / dVar4)) {
          *param_1 = local_40;
          param_1[1] = local_38;
          param_1[2] = local_30;
          param_1[3] = dStack_28;
          param_1[4] = local_20;
          param_1[5] = dStack_18;
          param_1[6] = local_10;
          param_1[7] = dStack_8;
          *param_5 = dVar7;
          return;
        }
      }
      *param_4 = dVar8;
    }
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  return;
}

