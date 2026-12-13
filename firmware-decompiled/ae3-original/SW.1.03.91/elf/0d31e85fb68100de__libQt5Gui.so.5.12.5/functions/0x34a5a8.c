// 功能：功能未能确认；可见对 QPainterPath::elementCount、QPainterPath::elementAt 的调用。
// rea decompile_all
// name: FUN_0034a5a8
// address: 0x34a5a8
// body: available
// range: 0x34a5a8-0x34aabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034a5a8(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5,
                 QPainterPath *param_6)

{
  QBezier *this;
  long lVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  long local_108;
  int local_f4;
  double local_e8;
  double local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  double local_c8;
  double local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  double local_90;
  double local_88;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  double local_30;
  double dStack_28;
  double local_20;
  undefined8 uStack_18;
  double local_10;
  double dStack_8;
  
  local_f4 = *(int *)(param_5 + 0x14);
  iVar17 = 0;
  iVar18 = 0;
  bVar7 = 0;
  iVar15 = 0;
  do {
    iVar8 = QPainterPath::elementCount(param_6);
    if (iVar8 <= iVar17) {
      if ((bVar7 != 0 && iVar18 != iVar15) &&
         (cVar6 = FUN_00347d4c(*(long *)(param_5 + 8) + (long)iVar15 * 0x10,
                               *(long *)(param_5 + 8) + (long)iVar18 * 0x10), cVar6 == '\0')) {
        local_40 = (double)CONCAT44(iVar15,*(undefined4 *)(param_5 + 0x30));
        local_38 = (double)CONCAT44(0xffffffff,iVar18);
        local_30 = 0.0;
        dStack_28 = 0.0;
        local_20 = 0.0;
        uStack_18 = 0;
        FUN_0034dd64(param_5 + 0x10,&local_40);
      }
      lVar16 = (long)local_f4 * 0x30;
      for (; dVar20 = param_2, local_f4 < *(int *)(param_5 + 0x14); local_f4 = local_f4 + 1) {
        local_40 = (double)FUN_0034d8c8(param_5);
        lVar1 = *(long *)(param_5 + 0x18) + lVar16;
        dVar19 = local_40;
        dVar23 = param_3;
        if (local_40 <= param_3) {
          dVar19 = param_3;
          dVar23 = local_40;
        }
        lVar16 = lVar16 + 0x30;
        dVar21 = dVar20;
        dVar24 = param_4;
        if (dVar20 <= param_4) {
          dVar21 = param_4;
          dVar24 = dVar20;
        }
        *(double *)(lVar1 + 0x10) = dVar23;
        *(double *)(lVar1 + 0x18) = dVar24;
        *(double *)(lVar1 + 0x20) = dVar19 - dVar23;
        *(double *)(lVar1 + 0x28) = dVar21 - dVar24;
        param_2 = dVar21 - dVar24;
        local_38 = dVar20;
        local_30 = param_3;
        dStack_28 = param_4;
      }
      *(int *)(param_5 + 0x30) = *(int *)(param_5 + 0x30) + 1;
      return;
    }
    local_e8 = 0.0;
    local_e0 = 0.0;
    iVar8 = *(int *)(param_5 + 4);
    QPainterPath::elementAt(param_6,iVar17);
    iVar14 = iVar17;
    if (local_30._0_4_ == 2) {
      iVar14 = iVar17 + 2;
    }
    QPainterPath::elementAt(param_6,iVar14);
    local_e8 = local_40;
    local_e0 = local_38;
    if ((iVar17 < 1) ||
       (cVar6 = FUN_00347d4c(*(long *)(param_5 + 8) + (long)iVar18 * 0x10,&local_e8), cVar6 == '\0')
       ) {
      FUN_0031d368(param_5,&local_e8);
    }
    else {
      iVar8 = iVar18;
    }
    QPainterPath::elementAt(param_6,iVar17);
    if (local_30._0_4_ == 1) {
      local_40 = (double)CONCAT44(iVar15,*(undefined4 *)(param_5 + 0x30));
      local_38 = (double)CONCAT44(0xffffffff,iVar8);
      local_30 = 0.0;
      dStack_28 = 0.0;
      local_20 = 0.0;
      uStack_18 = 0;
      puVar12 = &local_40;
LAB_0034a754:
LAB_0034a758:
      FUN_0034dd64(param_5 + 0x10,puVar12);
    }
    else if (local_30._0_4_ == 0) {
      bVar2 = bVar7 & iVar18 != iVar15;
      if (bVar2 == 0) {
        bVar7 = 1;
        iVar18 = iVar8;
      }
      else {
        bVar7 = FUN_00347d4c(*(long *)(param_5 + 8) + (long)iVar15 * 0x10,
                             *(long *)(param_5 + 8) + (long)iVar18 * 0x10);
        if (bVar7 == 0) {
          local_40 = (double)CONCAT44(iVar15,*(undefined4 *)(param_5 + 0x30));
          local_38 = (double)CONCAT44(0xffffffff,iVar18);
          local_30 = 0.0;
          dStack_28 = 0.0;
          local_20 = 0.0;
          uStack_18 = 0;
          FUN_0034dd64(param_5 + 0x10,&local_40);
          iVar18 = iVar8;
          bVar7 = bVar2;
        }
        else {
          iVar18 = iVar8;
        }
      }
    }
    else {
      if (local_30._0_4_ == 2) {
        this = (QBezier *)(*(long *)(param_5 + 8) + (long)iVar15 * 0x10);
        QPainterPath::elementAt(param_6,iVar17);
        iVar14 = iVar17 + 1;
        iVar17 = iVar17 + 2;
        local_d8 = local_a8;
        local_d0 = local_a0;
        QPainterPath::elementAt(param_6,iVar14);
        local_c8 = local_90;
        local_c0 = local_88;
        QPainterPath::elementAt(param_6,iVar17);
        local_b8 = local_70;
        local_b0 = local_68;
        QBezier::fromPoints(this,(QPointF *)&local_d8,(QPointF *)&local_c8,(QPointF *)&local_b8,
                            (QPointF *)this);
        local_70 = local_40;
        local_68 = local_38;
        local_90 = local_30;
        local_88 = dStack_28;
        dVar20 = dStack_28;
        dVar23 = local_30;
        dVar24 = local_38;
        dVar21 = local_40;
        uVar9 = FUN_00347d4c(&local_70,&local_90);
        uVar9 = uVar9 & 0xff;
        local_90 = local_20;
        local_88 = (double)uStack_18;
        uVar22 = uStack_18;
        dVar19 = local_20;
        local_70 = dVar23;
        local_68 = dVar20;
        uVar10 = FUN_00347d4c(&local_70);
        uVar10 = uVar10 & 0xff;
        local_90 = local_10;
        local_88 = dStack_8;
        param_3 = dStack_8;
        param_4 = local_10;
        local_70 = dVar19;
        local_68 = (double)uVar22;
        uVar11 = FUN_00347d4c(&local_70);
        uVar11 = uVar11 & 0xff;
        puVar12 = &local_70;
        if ((uVar9 != 0 && uVar10 != 0) && (uVar11 != 0)) {
LAB_0034a854:
          local_70 = (double)CONCAT44(iVar15,*(undefined4 *)(param_5 + 0x30));
          local_68 = (double)CONCAT44(0xffffffff,iVar8);
          local_60 = 0;
          uStack_58 = 0;
          local_50 = 0;
          uStack_48 = 0;
          goto LAB_0034a754;
        }
        local_90 = param_4;
        local_88 = param_3;
        local_70 = dVar21;
        local_68 = dVar24;
        cVar6 = FUN_00347d4c(&local_70,&local_90);
        if (cVar6 == '\0') {
          if ((uVar10 != 0 || uVar11 != 0) && uVar9 != 0) goto LAB_0034a854;
          bVar5 = uVar10 == 0 || uVar11 == 0;
        }
        else {
          bVar5 = false;
          if (uVar9 == 0) {
            bVar5 = uVar11 == 0;
          }
        }
        if (!bVar5) goto LAB_0034a854;
        local_90 = (double)QBezier::bounds();
        iVar14 = 1;
        dVar20 = param_4;
        if (param_4 <= param_3) {
          dVar20 = param_3;
        }
        param_4 = 1.0466666666666666;
        fVar4 = (float)(dVar20 * 1.0466666666666666);
        if (64.0 < (float)(dVar20 * 1.0466666666666666)) {
          fVar4 = 64.0;
        }
        param_3 = (double)(ulong)(uint)fVar4;
        iVar13 = (int)fVar4;
        if (iVar13 < 3) {
          iVar13 = 3;
        }
        local_88 = param_2;
        do {
          local_108 = param_5 + 0x10;
          local_e8 = (double)FUN_002e6630((double)iVar14 * (1.0 / (double)(iVar13 + -1)),&local_40);
          iVar3 = *(int *)(param_5 + 4);
          local_70 = (double)CONCAT44(iVar15,*(undefined4 *)(param_5 + 0x30));
          local_68 = (double)CONCAT44(0xffffffff,iVar3);
          local_60 = 0;
          uStack_58 = 0;
          local_50 = 0;
          uStack_48 = 0;
          local_e0 = param_2;
          FUN_0034dd64(local_108,&local_70);
          FUN_0031d368(param_5,&local_e8);
          iVar14 = iVar14 + 1;
          iVar15 = iVar3;
        } while (iVar14 < iVar13 + -1);
        local_70 = (double)CONCAT44(iVar3,*(undefined4 *)(param_5 + 0x30));
        local_68 = (double)CONCAT44(0xffffffff,iVar8);
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        goto LAB_0034a758;
      }
      iVar8 = iVar15;
    }
    iVar17 = iVar17 + 1;
    iVar15 = iVar8;
  } while( true );
}

