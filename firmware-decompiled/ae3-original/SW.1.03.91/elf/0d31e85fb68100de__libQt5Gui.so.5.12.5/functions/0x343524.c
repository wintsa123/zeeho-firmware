// 功能：功能未能确认；可见对 isEmpty、controlPointRect 的调用。
// rea decompile_all
// name: QPainterPath::contains
// address: 0x343524
// body: available
// range: 0x343524-0x343727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::contains(QPointF const&) const */

undefined4 QPainterPath::contains(QPointF *param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  QPointF *in_x4;
  int iVar7;
  long lVar8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60 [4];
  undefined8 local_40;
  undefined8 uStack_38;
  
  cVar3 = isEmpty((QPainterPath *)param_1);
  if (cVar3 == '\0') {
    local_60[0] = controlPointRect((QPainterPath *)param_1);
    cVar3 = QRectF::contains((QPointF *)local_60);
    if (cVar3 != '\0') {
      lVar8 = *(long *)param_1;
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      for (iVar7 = 0; lVar1 = lVar8 + 8, iVar7 < *(int *)(*(long *)(lVar8 + 8) + 4);
          iVar7 = iVar7 + 1) {
        puVar4 = (undefined8 *)FUN_00346930(lVar1,iVar7);
        iVar2 = *(int *)(puVar4 + 2);
        if (iVar2 == 1) {
          local_40 = *puVar4;
          uStack_38 = puVar4[1];
          FUN_00341118((QBezier *)&local_b0,&local_40);
          local_b0 = *puVar4;
          uStack_a8 = puVar4[1];
        }
        else if (iVar2 == 0) {
          if (0 < iVar7) {
            FUN_00341118((QBezier *)&local_b0,&local_a0);
          }
          local_b0 = *puVar4;
          uStack_a8 = puVar4[1];
          local_a0 = local_b0;
          uStack_98 = uStack_a8;
        }
        else if (iVar2 == 2) {
          puVar5 = (undefined8 *)FUN_00346930(lVar1,iVar7 + 1);
          iVar7 = iVar7 + 2;
          puVar6 = (undefined8 *)FUN_00346930(lVar1,iVar7);
          local_90 = *puVar4;
          uStack_88 = puVar4[1];
          local_80 = *puVar5;
          uStack_78 = puVar5[1];
          local_70 = *puVar6;
          uStack_68 = puVar6[1];
          QBezier::fromPoints((QBezier *)&local_b0,(QPointF *)&local_90,(QPointF *)&local_80,
                              (QPointF *)&local_70,in_x4);
          FUN_00341570(&local_40);
          local_b0 = *puVar6;
          uStack_a8 = puVar6[1];
        }
      }
      cVar3 = FUN_003329c8(&local_b0,&local_a0);
      if (cVar3 == '\0') {
        FUN_00341118(&local_b0,&local_a0);
      }
    }
  }
  return 0;
}

