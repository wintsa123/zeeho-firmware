// 功能：功能未能确认；可见对 QPainter::fillRect、QPainter::pen 的调用。
// rea decompile_all
// name: FUN_0033f374
// address: 0x33f374
// body: available
// range: 0x33f374-0x33f943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033f374(undefined8 *param_1,double *param_2,int *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  QPen *this;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  QPainter *this_00;
  QFontEngineMulti *this_01;
  ulong uVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  double local_90;
  double dStack_88;
  double local_80;
  undefined8 local_78;
  undefined8 local_70;
  double adStack_68 [12];
  undefined8 local_8;
  
  if (param_1[0x15] == 0) {
    return;
  }
  this_00 = (QPainter *)*param_1;
  if ((param_1[0x17] == 0) && (*(int *)(param_1[2] + 0x1ac) == 1)) {
    local_80 = *param_2;
    local_78 = param_2[1] - (double)param_3[1] * 0.015625;
    local_70 = (double)param_3[2] * 0.015625;
    adStack_68[0] = (double)(param_3[1] + *param_3) * 0.015625;
    QPainter::fillRect(this_00,(QRectF *)&local_80,(QBrush *)(param_1[2] + 0x50));
  }
  this = (QPen *)QPainter::pen(this_00);
  iVar6 = QPen::style(this);
  if (iVar6 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1[2] + 0x6c);
  if (((uVar2 & 1) == 0) && (iVar6 = QTransform::type((QTransform *)(param_1[2] + 0xd0)), 1 < iVar6)
     ) {
    lVar12 = param_1[2];
    iVar6 = QTransform::type((QTransform *)(lVar12 + 0xd0));
    if (iVar6 < 8) {
      dVar17 = *(double *)(lVar12 + 0xd0);
      uVar8 = FUN_003347e0(dVar17);
      uVar1 = (uint)uVar8 & 0xff;
      auVar18._8_4_ = uVar1;
      auVar18._0_8_ = uVar8;
      auVar18._12_4_ = 0;
      dVar16 = 1.0;
      if (((((uVar8 & 0xff) == 0) ||
           (auVar18 = FUN_003347e0(*(double *)(lVar12 + 0xd8) - 1.0,uVar8,uVar1),
           (auVar18._0_8_ & 0xff) == 0)) ||
          (auVar18 = FUN_003347e0(*(double *)(lVar12 + 0xe0) + dVar16), (auVar18._0_8_ & 0xff) == 0)
          ) || (auVar18 = FUN_003347e0(*(undefined8 *)(lVar12 + 0xe8)), (auVar18._0_8_ & 0xff) == 0)
         ) {
        auVar19 = FUN_003347e0(dVar17 + dVar16,auVar18._0_8_,auVar18._8_8_);
        iVar6 = auVar19._8_4_;
        if ((auVar19._0_8_ & 0xff) != 0) {
          auVar19 = FUN_003347e0(*(undefined8 *)(lVar12 + 0xd8));
          iVar6 = auVar19._8_4_;
          if ((auVar19._0_8_ & 0xff) != 0) {
            auVar19 = FUN_003347e0(*(undefined8 *)(lVar12 + 0xe0));
            iVar6 = auVar19._8_4_;
            if ((auVar19._0_8_ & 0xff) != 0) {
              auVar19 = FUN_003347e0(*(double *)(lVar12 + 0xe8) + dVar16);
              iVar6 = auVar19._8_4_;
              if ((auVar19._0_8_ & 0xff) != 0) goto LAB_0033f53c;
            }
          }
        }
        if (((iVar6 == 0) ||
            (cVar5 = FUN_003347e0(*(double *)(lVar12 + 0xd8) + dVar16), cVar5 == '\0')) ||
           ((cVar5 = FUN_003347e0(*(double *)(lVar12 + 0xe0) - dVar16), cVar5 == '\0' ||
            (cVar5 = FUN_003347e0(*(undefined8 *)(lVar12 + 0xe8)), cVar5 == '\0'))))
        goto LAB_0033f52c;
      }
    }
    else {
LAB_0033f52c:
      QPainter::setRenderHint(this_00,1,1);
    }
  }
LAB_0033f53c:
  if (param_1[0x17] == 0) {
    FUN_00338290(param_1,param_1[2]);
  }
  this_01 = *(QFontEngineMulti **)(param_3 + 0x1e);
  if (param_3[0x1c] == 0) {
    iVar6 = param_3[2];
    iVar7 = param_3[3];
    iVar3 = param_3[5];
  }
  else {
    if (*(int *)(this_01 + 8) == 1) {
      dVar16 = *param_2;
      dVar17 = param_2[1];
      uVar1 = param_3[3] & 1;
      if ((param_3[3] & 1U) != 0) {
        dVar16 = dVar16 + (double)param_3[2] * 0.015625;
      }
      uVar8 = 0;
      uVar13 = 0;
      uVar14 = (uint)*(byte *)(*(long *)(param_3 + 0x14) + 3);
      while( true ) {
        iVar6 = (int)uVar8;
        if (param_3[0x1c] <= iVar6) break;
        uVar4 = *(uint *)(*(long *)(param_3 + 0x14) + uVar8 * 4) >> 0x18;
        if (uVar14 != uVar4) {
          QFontEngineMulti::ensureEngineAt(this_01,uVar14);
          uVar15 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
          FUN_002877fc(&local_80,param_3,
                       *(undefined8 *)
                        (*(long *)(this_01 + 0xb0) +
                        *(long *)(*(long *)(this_01 + 0xb0) + 0x10) + (long)(int)uVar14 * 8),uVar13,
                       iVar6 - (int)uVar13);
          local_78 = (double)((ulong)local_78 & 0xffffffff00000000);
          uVar11 = uVar15;
          for (uVar10 = uVar13; (int)uVar10 < iVar6; uVar10 = (ulong)((int)uVar10 + 1)) {
            *(uint *)(*(long *)(param_3 + 0x14) + uVar11) =
                 *(uint *)(*(long *)(param_3 + 0x14) + uVar11) & 0xffffff;
            iVar7 = FUN_0029058c(param_3 + 0x12,uVar10);
            local_78 = (double)CONCAT44(local_78._4_4_,(int)local_78 + iVar7);
            uVar11 = uVar11 + 4;
          }
          if (uVar1 != 0) {
            dVar16 = dVar16 - (double)(int)local_78 * 0.015625;
          }
          plVar9 = (long *)param_1[0x17];
          if (plVar9 == (long *)0x0) {
            plVar9 = (long *)param_1[0x15];
          }
          local_90 = dVar16;
          dStack_88 = dVar17;
          (**(code **)(*plVar9 + 0x88))(plVar9,&local_90,&local_80);
          local_90 = dVar16;
          dStack_88 = dVar17;
          FUN_0033de48((double)(int)local_78 * 0.015625,this_00,&local_90,local_8,param_4,
                       local_70._4_4_,local_78._4_4_,(QTextFormat *)adStack_68);
          if (uVar1 == 0) {
            dVar16 = dVar16 + (double)(int)local_78 * 0.015625;
          }
          for (; (int)uVar13 < iVar6; uVar13 = (ulong)((int)uVar13 + 1)) {
            *(uint *)(*(long *)(param_3 + 0x14) + uVar15) =
                 *(uint *)(*(long *)(param_3 + 0x14) + uVar15) | uVar14 << 0x18;
            uVar15 = uVar15 + 4;
          }
          uVar13 = uVar8 & 0xffffffff;
          QTextFormat::~QTextFormat((QTextFormat *)adStack_68);
        }
        uVar8 = uVar8 + 1;
        uVar14 = uVar4;
      }
      QFontEngineMulti::ensureEngineAt(this_01,uVar14);
      uVar11 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
      FUN_002877fc(&local_80,param_3,
                   *(undefined8 *)
                    (*(long *)(this_01 + 0xb0) +
                    *(long *)(*(long *)(this_01 + 0xb0) + 0x10) + (long)(int)uVar14 * 8),uVar13,
                   iVar6 - (int)uVar13);
      local_78 = (double)((ulong)local_78 & 0xffffffff00000000);
      uVar8 = uVar11;
      for (uVar15 = uVar13; (int)uVar15 < iVar6; uVar15 = (ulong)((int)uVar15 + 1)) {
        *(uint *)(*(long *)(param_3 + 0x14) + uVar8) =
             *(uint *)(*(long *)(param_3 + 0x14) + uVar8) & 0xffffff;
        iVar7 = FUN_0029058c(param_3 + 0x12,uVar15);
        uVar8 = uVar8 + 4;
        local_78 = (double)CONCAT44(local_78._4_4_,(int)local_78 + iVar7);
      }
      if (uVar1 != 0) {
        dVar16 = dVar16 - (double)(int)local_78 * 0.015625;
      }
      plVar9 = (long *)param_1[0x17];
      if (plVar9 == (long *)0x0) {
        plVar9 = (long *)param_1[0x15];
      }
      local_90 = dVar16;
      dStack_88 = dVar17;
      (**(code **)(*plVar9 + 0x88))(plVar9,&local_90,&local_80);
      local_90 = dVar16;
      dStack_88 = dVar17;
      FUN_0033de48((double)(int)local_78 * 0.015625,this_00,&local_90,local_8,param_4,local_70._4_4_
                   ,local_78._4_4_,adStack_68);
      for (; (int)uVar13 < iVar6; uVar13 = (ulong)((int)uVar13 + 1)) {
        *(uint *)(*(long *)(param_3 + 0x14) + uVar11) =
             *(uint *)(*(long *)(param_3 + 0x14) + uVar11) | uVar14 << 0x18;
        uVar11 = uVar11 + 4;
      }
      QTextFormat::~QTextFormat((QTextFormat *)adStack_68);
      goto LAB_0033f894;
    }
    plVar9 = (long *)param_1[0x17];
    if (plVar9 == (long *)0x0) {
      plVar9 = (long *)param_1[0x15];
    }
    (**(code **)(*plVar9 + 0x88))(plVar9,param_2,param_3);
    iVar6 = param_3[2];
    iVar7 = param_3[3];
    iVar3 = param_3[5];
    this_01 = *(QFontEngineMulti **)(param_3 + 0x1e);
  }
  FUN_0033de48((double)iVar6 * 0.015625,this_00,param_2,this_01,param_4,iVar3,iVar7,param_3 + 6);
LAB_0033f894:
  lVar12 = param_1[2];
  if (uVar2 != *(uint *)(lVar12 + 0x6c)) {
    plVar9 = (long *)param_1[0x17];
    *(uint *)(lVar12 + 0x6c) = uVar2;
    if (plVar9 == (long *)0x0) {
      *(uint *)(lVar12 + 8) = *(uint *)(lVar12 + 8) | 0x200;
    }
    else {
      (**(code **)(*plVar9 + 0x120))();
    }
  }
  return;
}

