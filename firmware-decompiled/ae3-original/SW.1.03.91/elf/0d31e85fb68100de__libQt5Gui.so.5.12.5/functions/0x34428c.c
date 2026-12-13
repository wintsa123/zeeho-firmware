// 功能：功能未能确认；可见对 isEmpty、length 的调用。
// rea decompile_all
// name: QPainterPath::percentAtLength
// address: 0x34428c
// body: available
// range: 0x34428c-0x344447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::percentAtLength(double) const */

undefined1  [16] __thiscall QPainterPath::percentAtLength(QPainterPath *this,double param_1)

{
  int iVar1;
  long lVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  QPointF *in_x4;
  int iVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  lVar7 = *(long *)this;
  cVar3 = isEmpty(this);
  if ((cVar3 == '\0') && (0.0 < param_1)) {
    dVar8 = (double)length(this);
    if (dVar8 < param_1) {
      dVar8 = 1.0;
      goto LAB_00344374;
    }
    dVar12 = 0.0;
    for (iVar6 = 1; lVar2 = lVar7 + 8, iVar6 < *(int *)(*(long *)(lVar7 + 8) + 4); iVar6 = iVar6 + 1
        ) {
      puVar4 = (undefined8 *)FUN_00346930(lVar2,iVar6);
      if (*(int *)(puVar4 + 2) == 1) {
        puVar5 = (undefined8 *)FUN_00346930(lVar2,iVar6 + -1);
        local_30 = *puVar4;
        uStack_28 = puVar4[1];
        local_40 = *puVar5;
        uStack_38 = puVar5[1];
        dVar10 = (double)QLineF::length();
        dVar10 = dVar12 + dVar10;
        if (param_1 <= dVar10) {
          dVar8 = param_1 / dVar8;
          goto LAB_00344374;
        }
      }
      else {
        dVar10 = dVar12;
        if (*(int *)(puVar4 + 2) == 2) {
          puVar5 = (undefined8 *)FUN_00346930(lVar2,iVar6 + -1);
          local_80 = *puVar5;
          uStack_78 = puVar5[1];
          iVar1 = iVar6 + 1;
          iVar6 = iVar6 + 2;
          local_70 = *puVar4;
          uStack_68 = puVar4[1];
          puVar4 = (undefined8 *)FUN_00346930(lVar2,iVar1);
          local_60 = *puVar4;
          uStack_58 = puVar4[1];
          puVar4 = (undefined8 *)FUN_00346930(lVar2,iVar6);
          local_50 = *puVar4;
          uStack_48 = puVar4[1];
          QBezier::fromPoints((QBezier *)&local_80,(QPointF *)&local_70,(QPointF *)&local_60,
                              (QPointF *)&local_50,in_x4);
          dVar9 = (double)QBezier::length((QBezier *)&local_40,0.01);
          dVar10 = dVar12 + dVar9;
          if (param_1 <= dVar10) {
            dVar10 = (double)QBezier::tAtLength((QBezier *)&local_40,param_1 - dVar12);
            dVar8 = (dVar12 + dVar10 * dVar9) / dVar8;
            goto LAB_00344374;
          }
        }
      }
      dVar12 = dVar10;
    }
  }
  dVar8 = 0.0;
LAB_00344374:
  auVar11._8_8_ = 0;
  auVar11._0_8_ = dVar8;
  return auVar11;
}

