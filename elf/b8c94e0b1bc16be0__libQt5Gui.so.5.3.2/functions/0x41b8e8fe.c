// 功能：QPainter：绘制 文本。
// 名称：drawText
// 地址：0x41b8e8fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawText(QPointF const&, QString const&, int, int) */

void __thiscall
QPainter::drawText(QPainter *this,QPointF *param_1,QString *param_2,int param_3,int param_4)

{
  byte bVar1;
  QPen *this_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __size;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_2ea8;
  QScriptItem aQStack_2e80 [8];
  undefined4 local_2e78;
  undefined4 local_2e74;
  undefined4 local_2e70;
  undefined4 uStack_2e6c;
  undefined4 local_2e68;
  undefined4 uStack_2e64;
  undefined4 local_2e60;
  int local_2e5c;
  undefined4 local_2e58;
  undefined4 uStack_2e54;
  undefined4 local_2e50;
  undefined2 local_2e4c;
  uint local_2e48;
  int local_2e44 [2];
  int local_2e3c;
  QTextFormat aQStack_2e2c [8];
  int local_2e24;
  int local_2e20;
  int local_2e1c;
  int local_2e14;
  int iStack_2e10;
  int local_2e0c;
  int iStack_2e08;
  int local_2e04;
  uint local_2e00;
  size_t sStack_2df8;
  size_t local_2df4;
  uchar *local_2df0;
  uchar auStack_2de8 [256];
  size_t sStack_2ce8;
  size_t local_2ce4;
  int *local_2ce0;
  int aiStack_2cd8 [2];
  QTextFormat aQStack_2cd0 [1016];
  uint uStack_28d8;
  uint local_28d4;
  undefined1 *local_28d0;
  undefined1 auStack_28c8 [32];
  undefined1 local_28a8;
  byte local_28a7;
  byte local_2884;
  int *local_287c;
  LayoutData aLStack_2868 [928];
  undefined1 *local_24c8;
  undefined1 *local_24c4;
  undefined1 *local_24c0;
  undefined1 *local_24bc;
  undefined1 *local_24b8;
  int local_24b4;

  iVar7 = *(int *)this;
  if ((*(int *)(iVar7 + 0x58) != 0) && (*(int *)(*(int *)param_2 + 4) != 0)) {
    this_00 = (QPen *)pen(this);
    iVar2 = QPen::style(this_00);
    if (iVar2 != 0) {
      if ((param_3 & 0x100000U) == 0) {
        QStackTextEngine::QStackTextEngine
                  ((QStackTextEngine *)&uStack_28d8,param_2,(QFont *)(*(int *)(iVar7 + 8) + 0x10));
        bVar1 = (byte)((*(uint *)(*(int *)(iVar7 + 8) + 0xf4) & 3) << 5);
        if ((param_3 & 0x60000U) != 0) {
          local_2884 = local_2884 | 1;
          bVar1 = (byte)((((param_3 ^ 0x20000U) & 0x3ffff) >> 0x11) << 5);
        }
        local_28a7 = local_28a7 & 0x9f | bVar1;
        QTextEngine::itemize((QTextEngine *)&uStack_28d8);
        local_2e70 = 0;
        uStack_2e6c = 0;
        local_2e68 = 0;
        uStack_2e64 = 0;
        local_2e60 = 0;
        local_2e5c = 0;
        local_2e58 = 0;
        uStack_2e54 = 0;
        local_2e50 = 0;
        local_2e4c = 0;
        local_2e48 = *(uint *)(*(int *)param_2 + 4) & 0xfffffff;
        QTextEngine::shapeLine((QTextEngine *)&uStack_28d8,(QScriptLine *)&local_2e70);
        __size = *(size_t *)(*local_287c + 4);
        local_2df4 = __size;
        local_2ce4 = __size;
        if ((int)__size < 0x101) {
          local_2ce0 = aiStack_2cd8;
          sStack_2ce8 = 0x100;
          local_2df0 = auStack_2de8;
          sStack_2df8 = 0x100;
        }
        else {
          local_2ce0 = malloc(__size << 2);
          sStack_2ce8 = __size;
          local_2df0 = malloc(__size);
          sStack_2df8 = __size;
        }
        for (iVar7 = 0; iVar7 < (int)__size; iVar7 = iVar7 + 1) {
          iVar2 = FUN_41b1dfc0(local_287c,iVar7);
          local_2df0[iVar7] = (uchar)((*(ushort *)(iVar2 + 4) & 0x1fff) >> 7);
        }
        QTextEngine::bidiReorder(__size,local_2df0,local_2ce0);
        if (0 < param_4) {
          local_28a8 = 8;
          local_2884 = local_2884 | 8;
          local_2e5c = param_4 << 6;
          QTextEngine::justify((QTextEngine *)&uStack_28d8,(QScriptLine *)&local_2e70);
        }
        local_2ea8 = 0;
        iVar7 = VectorFloatToSignedFixed(*(undefined4 *)param_1,0x20,6);
        for (; local_2ea8 < (int)__size; local_2ea8 = local_2ea8 + 1) {
          iVar6 = local_2ce0[local_2ea8];
          iVar9 = *local_287c;
          iVar2 = iVar6 * 0x1c + *(int *)(iVar9 + 0xc);
          iVar4 = iVar9 + iVar2;
          if (*(byte *)(iVar4 + 5) < 0xc0) {
            QTextEngine::font(aQStack_2e80);
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_2e78);
            FUN_41b18c36((QTextItem *)local_2e44,iVar4,aQStack_2e80,(QTextCharFormat *)&local_2e78);
            QTextFormat::~QTextFormat((QTextFormat *)&local_2e78);
            iVar5 = *(int *)(iVar4 + 0x18);
            local_2e00 = (uint)*(ushort *)(iVar4 + 6);
            iStack_2e10 = local_287c[6] + iVar5 * 4;
            local_2e0c = local_287c[7] + iVar5 * 4;
            iStack_2e08 = local_287c[8] + iVar5 * 4;
            local_2e04 = local_287c[9] + iVar5;
            local_2e14 = local_287c[5] + iVar5 * 8;
            local_2e20 = local_287c[0xd] +
                         *(int *)(local_287c[0xd] + 0xc) + *(int *)(iVar9 + iVar2) * 2;
            piVar3 = (int *)FUN_41b1dfc0(local_287c,iVar6);
            iVar5 = *piVar3;
            if (iVar6 + 1 < *(int *)(*local_287c + 4)) {
              piVar3 = (int *)FUN_41b1dfc0();
              local_2e24 = *piVar3;
            }
            else {
              local_2e24 = *(int *)(local_287c[0xd] + 4);
            }
            local_2e24 = local_2e24 - iVar5;
            if ((int)((uint)local_2884 << 0x1c) < 0) {
              for (iVar4 = 0; iVar4 < (int)local_2e00; iVar4 = iVar4 + 1) {
                iVar6 = FUN_41b1d8d4(&local_2e14,iVar4);
                local_2e3c = local_2e3c + iVar6;
              }
            }
            else {
              local_2e3c = *(int *)(iVar4 + 0x14);
            }
            local_2e78 = VectorSignedFixedToFloat(iVar7,0x20,6);
            local_2e1c = local_287c[4] + *(int *)(iVar9 + iVar2) * 2;
            local_2e74 = *(undefined4 *)(param_1 + 4);
            drawTextItem(this,(QPointF *)&local_2e78,(QTextItem *)local_2e44);
            iVar2 = local_2e3c;
            QTextFormat::~QTextFormat(aQStack_2e2c);
            QFont::~QFont((QFont *)aQStack_2e80);
          }
          else {
            iVar2 = *(int *)(iVar4 + 0x14);
          }
          iVar7 = iVar7 + iVar2;
        }
        if (local_2df0 != auStack_2de8) {
          free(local_2df0);
        }
        if (local_2ce0 != aiStack_2cd8) {
          free(local_2ce0);
        }
        QTextEngine::LayoutData::~LayoutData(aLStack_2868);
        QTextEngine::~QTextEngine((QTextEngine *)&uStack_28d8);
      }
      else {
        iVar2 = *(int *)(*(int *)param_2 + 4);
        uVar8 = ((uint)(iVar2 * 0x15) >> 2) + 1;
        local_2e44[0] = iVar2;
        local_28d4 = uVar8;
        if (uVar8 < 0x101) {
          local_28d0 = auStack_28c8;
          uStack_28d8 = 0x100;
        }
        else {
          local_28d0 = malloc(uVar8 * 4);
          uStack_28d8 = uVar8;
        }
        local_24c4 = local_28d0 + iVar2 * 8;
        local_24c8 = local_28d0;
        local_24c0 = local_28d0 + iVar2 * 0xc;
        local_24bc = local_28d0 + iVar2 * 0x10;
        local_24b8 = local_28d0 + iVar2 * 0x14;
        local_24b4 = iVar2;
        memset(local_28d0,0,uVar8 * 4);
        piVar3 = (int *)QFontPrivate::engineForScript
                                  (*(QFontPrivate **)(*(int *)(iVar7 + 8) + 0x10),2);
        (**(code **)(*piVar3 + 0x2c))
                  (piVar3,*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc),iVar2,&local_24c8,
                   local_2e44,0);
        iVar4 = *(int *)param_2;
        iVar7 = *(int *)(iVar7 + 8);
        iVar6 = *(int *)(iVar4 + 0xc);
        QTextCharFormat::QTextCharFormat((QTextCharFormat *)&sStack_2df8);
        FUN_41b18b40((QTextItem *)&sStack_2ce8,&local_24c8,iVar7 + 0x10,iVar6 + iVar4,iVar2,piVar3,
                     (QTextCharFormat *)&sStack_2df8);
        QTextFormat::~QTextFormat((QTextFormat *)&sStack_2df8);
        drawTextItem(this,param_1,(QTextItem *)&sStack_2ce8);
        QTextFormat::~QTextFormat(aQStack_2cd0);
        if (local_28d0 != auStack_28c8) {
          free(local_28d0);
        }
      }
    }
  }
  return;
}
