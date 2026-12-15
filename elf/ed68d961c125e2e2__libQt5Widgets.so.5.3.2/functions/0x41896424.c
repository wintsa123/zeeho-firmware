// 功能：实现 qDrawShadeRect：处理相关业务逻辑；调用 QMessageLogger::warning、QPainter::pen、QPen::QPen、FUN_41897a24、FUN_41897a1c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：qDrawShadeRect
// 地址：0x41896424
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawShadeRect(QPainter*, int, int, int, int, QPalette const&, bool, int, int, QBrush const*) */

void qDrawShadeRect(QPainter *param_1,int param_2,int param_3,int param_4,int param_5,
                   QPalette *param_6,bool param_7,int param_8,int param_9,QBrush *param_10)

{
  QPen *pQVar1;
  QBrush *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  QPen aQStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((param_4 != 0) && (param_5 != 0)) {
    if ((param_4 < 1) || (((param_5 < 1 || (param_8 < 0)) || (param_9 < 0)))) {
      local_68 = 1;
      local_64 = 0xd7;
      local_60 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qdrawutil.cpp";
      local_5c =
      "void qDrawShadeRect(QPainter*, int, int, int, int, const QPalette&, bool, int, int, const QBrush*)"
      ;
      local_58 = "default";
      QMessageLogger::warning((char *)&local_68,"qDrawShadeRect: Invalid parameters");
    }
    else {
      pQVar1 = (QPen *)QPainter::pen();
      QPen::QPen(aQStack_6c,pQVar1);
      if (param_7) {
        FUN_41897a24();
      }
      else {
        FUN_41897a1c(param_6);
      }
      QPainter::setPen((QColor *)param_1);
      iVar6 = param_4 + param_2;
      iVar7 = param_5 + param_3;
      if ((param_8 == 1) && (param_9 == 0)) {
        FUN_41897a4c(param_1,param_2,param_3,param_4 + -2,param_5 + -2);
        if (param_7) {
          FUN_41897a1c();
        }
        else {
          FUN_41897a24(param_6);
        }
        QPainter::setPen((QColor *)param_1);
        local_68 = VectorSignedToFloat(param_2 + 1,(byte)(in_fpscr >> 0x16) & 3);
        local_64 = VectorSignedToFloat(param_3 + 1,(byte)(in_fpscr >> 0x16) & 3);
        local_54 = VectorSignedToFloat(param_3 + 2,(byte)(in_fpscr >> 0x16) & 3);
        local_4c = VectorSignedToFloat(iVar7 + -3,(byte)(in_fpscr >> 0x16) & 3);
        local_60 = (char *)VectorSignedToFloat(iVar6 + -3,(byte)(in_fpscr >> 0x16) & 3);
        local_44 = VectorSignedToFloat(iVar7 + -1,(byte)(in_fpscr >> 0x16) & 3);
        local_40 = VectorSignedToFloat(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3);
        local_48 = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
        local_34 = VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
        local_2c = VectorSignedToFloat(iVar7 + -2,(byte)(in_fpscr >> 0x16) & 3);
        local_5c = (char *)local_64;
        local_58 = (char *)local_68;
        local_50 = local_68;
        local_3c = local_44;
        local_38 = local_40;
        local_30 = local_40;
        QPainter::drawLines((QLineF *)param_1,(int)&local_68);
      }
      else {
        iVar10 = 0;
        iVar9 = param_8 + param_9;
        iVar11 = iVar9;
        while (param_8 != iVar10) {
          iVar3 = iVar10 + param_3;
          local_68 = VectorSignedToFloat(param_2 + iVar10,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = (iVar7 + -1) - iVar10;
          iVar5 = (iVar6 + -1) - iVar10;
          iVar10 = iVar10 + 1;
          local_5c = (char *)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          iVar3 = (iVar7 + -1) - iVar11;
          iVar8 = (iVar6 + -1) - iVar11;
          local_64 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = param_2 + iVar11;
          local_50 = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = param_3 + iVar11;
          iVar11 = iVar11 + 1;
          local_40 = VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
          local_44 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          local_48 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          local_2c = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          local_60 = (char *)local_68;
          local_58 = (char *)local_68;
          local_54 = local_5c;
          local_4c = local_5c;
          local_3c = local_44;
          local_38 = local_40;
          local_34 = local_44;
          local_30 = local_40;
          QPainter::drawLines((QLineF *)param_1,(int)&local_68);
        }
        QPalette::brush(param_6,4,5);
        QPainter::setPen((QColor *)param_1);
        iVar10 = param_4 + param_8 * -2 + -1;
        for (iVar11 = param_8 + param_2; iVar11 != param_9 + param_2 + param_8; iVar11 = iVar11 + 1)
        {
          FUN_41897a4c(param_1,iVar11,(param_3 - param_2) + iVar11,iVar10,
                       (param_5 - param_4) + iVar10);
          iVar10 = iVar10 + -2;
        }
        if (param_7) {
          FUN_41897a1c();
        }
        else {
          FUN_41897a24(param_6);
        }
        iVar10 = 0;
        QPainter::setPen((QColor *)param_1);
        iVar3 = iVar9 + param_8;
        iVar11 = iVar9;
        while( true ) {
          iVar10 = iVar10 + 1;
          iVar11 = iVar11 + 1;
          if (iVar9 == iVar3) break;
          local_64 = VectorSignedToFloat(iVar7 - iVar10,(byte)(in_fpscr >> 0x16) & 3);
          local_60 = (char *)VectorSignedToFloat(iVar6 - iVar10,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = iVar9 + param_2;
          local_68 = VectorSignedToFloat(iVar10 + param_2,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = param_3 + iVar9;
          iVar9 = iVar9 + 1;
          local_4c = VectorSignedToFloat(iVar10 + param_3,(byte)(in_fpscr >> 0x16) & 3);
          local_48 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          local_3c = VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          local_44 = VectorSignedToFloat(iVar7 - iVar11,(byte)(in_fpscr >> 0x16) & 3);
          local_30 = VectorSignedToFloat(iVar6 - iVar11,(byte)(in_fpscr >> 0x16) & 3);
          local_5c = (char *)local_64;
          local_58 = local_60;
          local_54 = local_64;
          local_50 = local_60;
          local_40 = local_48;
          local_38 = local_48;
          local_34 = local_3c;
          local_2c = local_3c;
          QPainter::drawLines((QLineF *)param_1,(int)&local_68);
        }
      }
      if (param_10 != (QBrush *)0x0) {
        pQVar2 = (QBrush *)QPainter::brush();
        QBrush::QBrush((QBrush *)&local_68,pQVar2);
        iVar6 = param_8 + param_9;
        QPainter::setPen(param_1,0);
        QPainter::setBrush((QBrush *)param_1);
        FUN_41897a4c(param_1,param_2 + iVar6,param_3 + iVar6,param_4 + iVar6 * -2,
                     param_5 + iVar6 * -2);
        QPainter::setBrush((QBrush *)param_1);
        QBrush::~QBrush((QBrush *)&local_68);
      }
      QPainter::setPen((QPen *)param_1);
      QPen::~QPen(aQStack_6c);
    }
  }
  return;
}
