// 功能：实现 qt_draw_decoration_for_glyphs：处理相关业务逻辑；调用 QFont::underline、QFont::strikeOut、QFont::overline、VectorSignedToFloat、FUN_41b8d718，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qt_draw_decoration_for_glyphs
// 地址：0x41b8e12e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_draw_decoration_for_glyphs(QPainter*, unsigned int const*, QFixedPoint const*, int,
   QFontEngine*, QFont const&, QTextCharFormat const&) */

void qt_draw_decoration_for_glyphs
               (QPainter *param_1,uint *param_2,QFixedPoint *param_3,int param_4,
               QFontEngine *param_5,QFont *param_6,QTextCharFormat *param_7)

{
  int iVar1;
  undefined4 uVar2;
  QFixedPoint *pQVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float local_48;
  float local_44;
  int local_38;

  iVar1 = QFont::underline(param_6);
  if (((iVar1 != 0) || (iVar1 = QFont::strikeOut(param_6), iVar1 != 0)) ||
     (iVar1 = QFont::overline(param_6), iVar1 != 0)) {
    iVar1 = 0;
    pQVar3 = param_3 + 4;
    iVar5 = 0;
    iVar6 = 0;
    for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
      (**(code **)(*(int *)param_5 + 0x70))(&local_48,param_5,param_2[iVar7]);
      if ((((((iVar7 == 0) || (*(int *)(pQVar3 + -4) < iVar6)) &&
            (iVar6 = *(int *)(pQVar3 + -4), iVar7 == 0)) || (iVar1 < *(int *)pQVar3)) &&
          (iVar1 = *(int *)pQVar3, iVar7 == 0)) || (iVar5 < *(int *)(pQVar3 + -4) + local_38)) {
        iVar5 = *(int *)(pQVar3 + -4) + local_38;
      }
      pQVar3 = pQVar3 + 8;
    }
    iVar7 = QFont::underline(param_6);
    if (iVar7 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x20;
    }
    iVar7 = QFont::overline(param_6);
    if (iVar7 != 0) {
      uVar4 = uVar4 | 0x10;
    }
    iVar7 = QFont::strikeOut(param_6);
    if (iVar7 != 0) {
      uVar4 = uVar4 | 0x40;
    }
    local_48 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = local_48 * 0.015625;
    local_44 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = local_44 * 0.015625;
    uVar2 = QFont::underline(param_6);
    fVar8 = (float)VectorSignedToFloat(iVar5 - iVar6,(byte)(in_fpscr >> 0x16) & 3);
    FUN_41b8d718(fVar8 * 0.015625,param_1,&local_48,param_5,0,uVar2,uVar4,param_7);
  }
  return;
}
