// 功能：功能未能确认；可见对 QTextFrame::firstPosition、QTextFrame::lastPosition 的调用。
// rea decompile_all
// name: FUN_002ba5d0
// address: 0x2ba5d0
// body: available
// range: 0x2ba5d0-0x2bac4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_002ba5d0(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
            long param_5,QTextFrame *param_6,undefined4 param_7,undefined4 param_8,int param_9,
            int param_10,int param_11)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  int *piVar19;
  double dVar20;
  undefined1 auVar21 [16];
  int local_d8 [2];
  int local_d0 [2];
  undefined1 auStack_c8 [8];
  QDebug aQStack_c0 [32];
  ulong local_a0;
  double dStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  QTextFrame *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  char local_5c;
  undefined8 *local_58;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  ulong local_40;
  double dStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar12 = FUN_002b1f0c();
  cVar8 = FUN_002850bc(lVar12 + 0x10);
  if (cVar8 != '\0') {
    lVar12 = FUN_002b1f0c();
    local_68 = *(undefined8 *)(lVar12 + 8);
    local_80 = (QTextFrame *)0x2;
    local_78 = 0;
    local_70 = 0;
    uVar13 = QTextFrame::firstPosition(param_6);
    uVar14 = QTextFrame::lastPosition(param_6);
    uVar15 = QTextFrame::parentFrame(param_6);
    QMessageLogger::debug
              ((char *)&local_80,"layoutFrame (%d--%d), parent=%p",uVar13 & 0xffffffff,
               uVar14 & 0xffffffff,uVar15);
  }
  lVar12 = FUN_002b3228(param_6);
  local_d8[0] = 0;
  FUN_002a8a4c((QTextFrameFormat *)&local_80,param_6);
  dVar20 = (double)QTextFrameFormat::topMargin((QTextFrameFormat *)&local_80);
  bVar3 = (int)(dVar20 * 64.0) != *(int *)(lVar12 + 0x18);
  if (bVar3) {
    *(int *)(lVar12 + 0x18) = (int)(dVar20 * 64.0);
  }
  dVar20 = (double)QTextFrameFormat::bottomMargin((QTextFrameFormat *)&local_80);
  bVar4 = (int)(dVar20 * 64.0) != *(int *)(lVar12 + 0x1c);
  if (bVar4) {
    *(int *)(lVar12 + 0x1c) = (int)(dVar20 * 64.0);
  }
  dVar20 = (double)QTextFrameFormat::leftMargin((QTextFrameFormat *)&local_80);
  *(int *)(lVar12 + 0x20) = (int)(dVar20 * 64.0);
  dVar20 = (double)QTextFrameFormat::rightMargin((QTextFrameFormat *)&local_80);
  *(int *)(lVar12 + 0x24) = (int)(dVar20 * 64.0);
  iVar9 = (int)(QTextFrameFormat *)&local_80;
  dVar20 = (double)QTextFormat::doubleProperty(iVar9);
  bVar5 = (int)(dVar20 * 64.0) != *(int *)(lVar12 + 0x28);
  if (bVar5) {
    *(int *)(lVar12 + 0x28) = (int)(dVar20 * 64.0);
  }
  dVar20 = (double)QTextFormat::doubleProperty(iVar9);
  bVar6 = *(int *)(lVar12 + 0x2c) != (int)(dVar20 * 64.0);
  if (bVar6) {
    *(int *)(lVar12 + 0x2c) = (int)(dVar20 * 64.0);
  }
  bVar7 = bVar6 || (bVar5 || (bVar4 || bVar3));
  lVar16 = QTextFrame::parentFrame(param_6);
  if (lVar16 == 0) {
    *(int *)(lVar12 + 0x3c) =
         *(int *)(lVar12 + 0x28) + *(int *)(lVar12 + 0x18) + *(int *)(lVar12 + 0x2c);
    iVar9 = *(int *)(lVar12 + 0x28) + *(int *)(lVar12 + 0x1c) + *(int *)(lVar12 + 0x2c);
  }
  else {
    lVar17 = FUN_002b3228();
    *(int *)(lVar12 + 0x3c) =
         *(int *)(lVar12 + 0x18) + *(int *)(lVar17 + 0x3c) + *(int *)(lVar12 + 0x28) +
         *(int *)(lVar12 + 0x2c);
    *(int *)(lVar12 + 0x40) =
         *(int *)(lVar12 + 0x18) + *(int *)(lVar17 + 0x40) + *(int *)(lVar12 + 0x28) +
         *(int *)(lVar12 + 0x2c);
    lVar16 = FUN_002bc434(lVar16);
    if (lVar16 == 0) goto LAB_002ba7f0;
    *(int *)(lVar12 + 0x3c) =
         *(int *)(lVar12 + 0x3c) +
         *(int *)(lVar17 + 0x68) + *(int *)(lVar17 + 0x28) + *(int *)(lVar17 + 0x6c);
    iVar9 = *(int *)(lVar12 + 0x40) +
            *(int *)(lVar17 + 0x68) + *(int *)(lVar17 + 0x28) + *(int *)(lVar17 + 0x6c);
  }
  *(int *)(lVar12 + 0x40) = iVar9;
LAB_002ba7f0:
  iVar9 = *(int *)(lVar12 + 0x28) + *(int *)(lVar12 + 0x2c);
  iVar11 = ((param_9 + iVar9 * -2) - *(int *)(lVar12 + 0x20)) - *(int *)(lVar12 + 0x24);
  if (param_10 != -0x40) {
    param_10 = ((param_10 + iVar9 * -2) - *(int *)(lVar12 + 0x18)) - *(int *)(lVar12 + 0x1c);
  }
  *(int *)(lVar12 + 0x34) = param_10;
  local_d8[0] = iVar11;
  QTextFormat::~QTextFormat((QTextFormat *)&local_80);
  cVar8 = FUN_002b1928(param_6);
  if (cVar8 == '\0') {
    lVar16 = FUN_002bc434(param_6);
    *(int *)(lVar12 + 0x30) = local_d8[0];
    if (lVar16 == 0) {
      local_60 = 0x1fffffc0;
      local_68 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_58 = &QListData::shared_null;
      iVar9 = *(int *)(lVar12 + 0x28) + *(int *)(lVar12 + 0x20) + *(int *)(lVar12 + 0x2c);
      local_78 = CONCAT44(iVar11 + iVar9,iVar9);
      local_70 = CONCAT44(*(int *)(lVar12 + 0x28) + *(int *)(lVar12 + 0x18) +
                          *(int *)(lVar12 + 0x2c),param_11 + *(int *)(lVar12 + 0xc));
      if (!bVar6 && (!bVar5 && (!bVar4 && !bVar3))) {
        bVar7 = *(int *)(lVar12 + 0x38) != iVar11;
      }
      local_40 = 0;
      dStack_38 = 0.0;
      local_30 = 0x41dfffffffc00000;
      uStack_28 = 0x41dfffffffc00000;
      local_80 = param_6;
      local_5c = bVar7;
      lVar16 = FUN_002b1f0c();
      cVar8 = FUN_002850bc(lVar16 + 0x10);
      if (cVar8 != '\0') {
        lVar16 = FUN_002b1f0c();
        uStack_88 = *(undefined8 *)(lVar16 + 8);
        local_a0 = 2;
        dStack_98 = 0.0;
        local_90 = 0;
        QMessageLogger::debug();
        uVar15 = FUN_001f37f0(aQStack_c0,"layoutStruct: x_left");
        uVar15 = FUN_002bc0d0(uVar15,&local_78);
        uVar15 = FUN_001f37f0(uVar15,"x_right");
        uVar15 = FUN_002bc0d0(uVar15,(long)&local_78 + 4);
        puVar18 = (undefined8 *)FUN_001f37f0(uVar15,"fullLayout");
        pcVar1 = "false";
        if (local_5c != '\0') {
          pcVar1 = "true";
        }
        QTextStream::operator<<((QTextStream *)*puVar18,pcVar1);
        FUN_001f3370(puVar18);
        QDebug::~QDebug(aQStack_c0);
      }
      *(int *)(lVar12 + 0x38) = local_d8[0];
      QTextDocument::pageSize(*(QTextDocument **)(param_5 + 0x80));
      param_2 = param_2 * 64.0;
      local_50 = (int)param_2;
      if (local_50 < 0) {
        local_50 = 0x1fffffc0;
      }
      iVar9 = 0;
      if (local_50 != 0) {
        iVar9 = FUN_002767c0(&local_70);
        iVar9 = iVar9 >> 6;
      }
      local_48 = *(undefined4 *)(lVar12 + 0x3c);
      local_44 = *(int *)(lVar12 + 0x40);
      local_4c = (local_50 + iVar9 * local_50) - local_44;
      lVar16 = QTextFrame::parentFrame(param_6);
      if (lVar16 == 0) {
        *(undefined8 *)(param_5 + 0x108) = 0;
      }
      QTextFrame::begin();
      QTextFrame::iterator::iterator((iterator *)&local_a0,(iterator *)aQStack_c0);
      FUN_002b79a0(param_5,(iterator *)&local_a0,(QTextFrameFormat *)&local_80,param_7,param_8,0);
      local_d0[0] = 0;
      QTextFrame::childFrames();
      for (iVar9 = 0; iVar10 = FUN_001fa21c(auStack_c8), iVar2 = local_d0[0], iVar9 < iVar10;
          iVar9 = iVar9 + 1) {
        puVar18 = (undefined8 *)FUN_0020da18(auStack_c8,iVar9);
        lVar16 = FUN_002b3228(*puVar18);
        if (iVar2 < *(int *)(lVar16 + 0x10)) {
          local_d0[0] = *(int *)(lVar16 + 0x10);
        }
      }
      iVar9 = *(int *)(lVar12 + 0x20) + (*(int *)(lVar12 + 0x28) + *(int *)(lVar12 + 0x2c)) * 2 +
              *(int *)(lVar12 + 0x24);
      lVar16 = QTextFrame::parentFrame(param_6);
      if (lVar16 == 0) {
        piVar19 = (int *)&local_68;
        if ((int)local_68 <= iVar2) {
          piVar19 = local_d0;
        }
        param_3 = 0x3f90000000000000;
        param_2 = (double)iVar9 * 0.015625;
        *(double *)(param_5 + 0x108) = param_2 + (double)*piVar19 * 0.015625;
      }
      piVar19 = local_d0;
      if (iVar2 < (int)local_68) {
        piVar19 = (int *)&local_68;
      }
      if (*piVar19 <= iVar11) {
        piVar19 = local_d8;
      }
      iVar2 = *piVar19;
      if (iVar11 < 1) {
        *(int *)(lVar12 + 0x30) = local_d8[0];
      }
      else {
        *(int *)(lVar12 + 0x30) = iVar2;
      }
      *(undefined4 *)(lVar12 + 0x44) = local_68._4_4_;
      *(undefined4 *)(lVar12 + 0x48) = local_60;
      iVar11 = *(int *)(lVar12 + 0x2c);
      if (*(int *)(lVar12 + 0x34) == -0x40) {
        iVar10 = *(int *)(lVar12 + 0x28) + local_70._4_4_;
      }
      else {
        iVar10 = *(int *)(lVar12 + 0x18);
        iVar11 = *(int *)(lVar12 + 0x34) + (iVar11 + *(int *)(lVar12 + 0x28)) * 2;
      }
      *(int *)(lVar12 + 0x10) = iVar2 + iVar9;
      *(int *)(lVar12 + 0x14) = iVar11 + iVar10 + *(int *)(lVar12 + 0x1c);
      *(undefined1 *)(lVar12 + 0x58) = 0;
      cVar8 = FUN_002bbf60((QRectF *)&local_20);
      if (cVar8 != '\0') {
        local_40 = QRectF::operator|((QRectF *)&local_40,(QRectF *)&local_20);
        dStack_38 = param_2;
        local_30 = param_3;
        uStack_28 = param_4;
      }
      local_a0 = local_40;
      dStack_98 = dStack_38;
      local_90 = local_30;
      uStack_88 = uStack_28;
      FUN_002a02a4(auStack_c8);
      FUN_002a02a4(&local_58);
    }
    else {
      local_a0 = FUN_002b8c68(param_5,lVar16,param_7,param_8,param_11);
    }
  }
  else {
    local_a0 = 0;
  }
  auVar21._8_8_ = 0;
  auVar21._0_8_ = local_a0;
  return auVar21;
}

