// 功能：QPainter：绘制 文本。
// rea decompile_all
// name: QPainter::drawText
// address: 0x33f950
// body: available
// range: 0x33f950-0x33fec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawText(QPointF const&, QString const&, int, int) */

void __thiscall
QPainter::drawText(QPainter *this,QPointF *param_1,QString *param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  QPen *this_00;
  long *plVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  QFont aQStack_2f10 [16];
  double local_2f00;
  undefined8 local_2ef8;
  undefined4 local_2ef0;
  undefined4 uStack_2eec;
  undefined4 local_2ee8;
  undefined4 uStack_2ee4;
  undefined4 local_2ee0;
  int local_2edc;
  undefined4 local_2ed8;
  undefined8 local_2ed4;
  undefined2 local_2ecc;
  uint local_2ec8;
  int local_2ec0 [2];
  int local_2eb8;
  QTextFormat aQStack_2ea8 [16];
  int local_2e98;
  long local_2e90;
  long local_2e88;
  long local_2e78;
  long lStack_2e70;
  long local_2e68;
  long lStack_2e60;
  long local_2e58;
  uint local_2e50;
  uint local_2e40;
  uint local_2e3c;
  uchar *local_2e38;
  uchar auStack_2e30 [256];
  uint local_2d30;
  uint local_2d2c;
  int *local_2d28;
  int aiStack_2d20 [2];
  QTextFormat aQStack_2d18 [1016];
  uint local_2920;
  uint local_291c;
  undefined1 *local_2918;
  undefined1 auStack_2910 [72];
  undefined1 local_28c8;
  byte local_28c7;
  byte local_2890;
  long *local_2888;
  LayoutData aLStack_2860 [1872];
  undefined1 *local_2110;
  undefined1 *local_2108;
  undefined1 *local_2100;
  undefined1 *local_20f8;
  undefined1 *local_20f0;
  int local_20e8;
  
  lVar8 = *(long *)this;
  if ((*(long *)(lVar8 + 0xa8) != 0) && (*(int *)(*(long *)param_2 + 4) != 0)) {
    this_00 = (QPen *)pen(this);
    iVar3 = QPen::style(this_00);
    if (iVar3 != 0) {
      if (((uint)param_3 >> 0x14 & 1) == 0) {
        QStackTextEngine::QStackTextEngine
                  ((QStackTextEngine *)&local_2920,param_2,(QFont *)(*(long *)(lVar8 + 0x10) + 0x20)
                  );
        bVar2 = local_28c7 & 0x80 |
                local_28c7 & 0x1f | (byte)((*(uint *)(*(long *)(lVar8 + 0x10) + 0x1b8) & 3) << 5);
        if ((param_3 & 0x60000U) != 0) {
          local_2890 = local_2890 | 1;
          bVar2 = local_28c7 & 0x80 |
                  local_28c7 & 0x1f |
                  (byte)(((uint)(((ulong)(uint)param_3 ^ 0x20000) >> 0x11) & 1) << 5);
        }
        local_28c7 = bVar2;
        QTextEngine::itemize((QTextEngine *)&local_2920);
        local_2ed4 = 0;
        local_2ecc = 0;
        local_2ef0 = 0;
        uStack_2eec = 0;
        local_2ee8 = 0;
        uStack_2ee4 = 0;
        local_2ee0 = 0;
        local_2edc = 0;
        local_2ec8 = *(uint *)(*(long *)param_2 + 4) & 0xfffffff;
        local_2ed8 = 0;
        QTextEngine::shapeLine((QTextEngine *)&local_2920,(QScriptLine *)&local_2ef0);
        uVar1 = *(uint *)(*local_2888 + 4);
        local_2e3c = uVar1;
        local_2d2c = uVar1;
        if ((int)uVar1 < 0x101) {
          local_2d28 = aiStack_2d20;
          local_2d30 = 0x100;
          local_2e38 = auStack_2e30;
          local_2e40 = 0x100;
        }
        else {
          local_2d28 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
          local_2d30 = uVar1;
          local_2e38 = malloc((long)(int)uVar1);
          local_2e40 = uVar1;
        }
        for (uVar10 = 0; (int)uVar10 < (int)uVar1; uVar10 = uVar10 + 1) {
          lVar8 = FUN_00290b74(local_2888,uVar10 & 0xffffffff);
          local_2e38[uVar10] = *(uchar *)(lVar8 + 6);
        }
        QTextEngine::bidiReorder(uVar1,local_2e38,local_2d28);
        if (0 < param_4) {
          local_28c8 = 8;
          local_2edc = param_4 << 6;
          local_2890 = local_2890 | 8;
          QTextEngine::justify((QTextEngine *)&local_2920,(QScriptLine *)&local_2ef0);
        }
        iVar3 = (int)(*(double *)param_1 * 64.0);
        for (lVar8 = 0; (int)lVar8 < (int)uVar1; lVar8 = lVar8 + 1) {
          iVar13 = local_2d28[lVar8];
          lVar12 = *local_2888;
          lVar11 = *(long *)(lVar12 + 0x10) + (long)iVar13 * 0x20;
          lVar9 = lVar12 + lVar11;
          if ((*(byte *)(lVar9 + 5) & 0xf) < 7) {
            QTextEngine::font((QScriptItem *)&local_2920);
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_2f00);
            FUN_00287790((QTextItem *)local_2ec0,lVar9,aQStack_2f10,(QTextCharFormat *)&local_2f00);
            QTextFormat::~QTextFormat((QTextFormat *)&local_2f00);
            lVar7 = (long)*(int *)(lVar9 + 0x1c);
            lStack_2e60 = lVar7 * 4;
            lStack_2e70 = local_2888[5] + lStack_2e60;
            local_2e68 = local_2888[6] + lStack_2e60;
            lStack_2e60 = local_2888[7] + lStack_2e60;
            local_2e58 = local_2888[8] + lVar7;
            local_2e78 = local_2888[4] + lVar7 * 8;
            local_2e50 = (uint)*(ushort *)(lVar9 + 8);
            local_2e90 = local_2888[0xb] +
                         *(long *)(local_2888[0xb] + 0x10) + (long)*(int *)(lVar12 + lVar11) * 2;
            piVar6 = (int *)FUN_00290b74(local_2888,iVar13);
            iVar4 = *piVar6;
            if (iVar13 + 1 < *(int *)(*local_2888 + 4)) {
              piVar6 = (int *)FUN_00290b74();
              local_2e98 = *piVar6;
            }
            else {
              local_2e98 = *(int *)(local_2888[0xb] + 4);
            }
            local_2e98 = local_2e98 - iVar4;
            if ((local_2890 >> 3 & 1) == 0) {
              local_2eb8 = *(int *)(lVar9 + 0x18);
            }
            else {
              for (iVar13 = 0; iVar13 < (int)local_2e50; iVar13 = iVar13 + 1) {
                iVar4 = FUN_0029058c(&local_2e78,iVar13);
                local_2eb8 = local_2eb8 + iVar4;
              }
            }
            local_2ef8 = *(undefined8 *)(param_1 + 8);
            local_2e88 = local_2888[3] + (long)*(int *)(lVar12 + lVar11) * 2;
            local_2f00 = (double)iVar3 * 0.015625;
            drawTextItem(this,(QPointF *)&local_2f00,(QTextItem *)local_2ec0);
            iVar13 = local_2eb8;
            QTextFormat::~QTextFormat(aQStack_2ea8);
            QFont::~QFont(aQStack_2f10);
          }
          else {
            iVar13 = *(int *)(lVar9 + 0x18);
          }
          iVar3 = iVar3 + iVar13;
        }
        if (local_2e38 != auStack_2e30) {
          free(local_2e38);
        }
        if (local_2d28 != aiStack_2d20) {
          free(local_2d28);
        }
        QTextEngine::LayoutData::~LayoutData(aLStack_2860);
        QTextEngine::~QTextEngine((QTextEngine *)&local_2920);
      }
      else {
        iVar3 = *(int *)(*(long *)param_2 + 4);
        uVar1 = (iVar3 * 0x15 >> 3) + 1;
        uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
        local_2ec0[0] = iVar3;
        local_291c = uVar1;
        if ((int)uVar1 < 0x101) {
          local_2918 = auStack_2910;
          local_2920 = 0x100;
        }
        else {
          local_2918 = malloc(uVar10);
          local_2920 = uVar1;
        }
        local_2110 = local_2918;
        local_2108 = local_2918 + iVar3 * 8;
        local_2100 = local_2918 + iVar3 * 0xc;
        local_20f8 = local_2918 + iVar3 * 0x10;
        local_20f0 = local_2918 + iVar3 * 0x14;
        local_20e8 = iVar3;
        memset(local_2918,0,uVar10);
        plVar5 = (long *)QFontPrivate::engineForScript
                                   (*(QFontPrivate **)(*(long *)(lVar8 + 0x10) + 0x20),2);
        (**(code **)(*plVar5 + 0x58))
                  (plVar5,*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10),iVar3,&local_2110,
                   local_2ec0,0);
        lVar11 = *(long *)(lVar8 + 0x10);
        lVar8 = *(long *)param_2;
        lVar9 = *(long *)(lVar8 + 0x10);
        QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_2e40);
        FUN_002875fc((QTextItem *)&local_2d30,&local_2110,lVar11 + 0x20,lVar8 + lVar9,iVar3,plVar5,
                     (QTextCharFormat *)&local_2e40);
        QTextFormat::~QTextFormat((QTextFormat *)&local_2e40);
        drawTextItem(this,param_1,(QTextItem *)&local_2d30);
        QTextFormat::~QTextFormat(aQStack_2d18);
        if (local_2918 != auStack_2910) {
          free(local_2918);
        }
      }
    }
  }
  return;
}

