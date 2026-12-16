// 功能：实现 qDrawShadeLine：处理相关业务逻辑；调用 QMessageLogger::warning、QPainter::pen、QPen::QPen、QPalette::brush、FUN_41897a1c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：qDrawShadeLine
// 地址：0x41896142
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawShadeLine(QPainter*, int, int, int, int, QPalette const&, bool, int, int) */

void qDrawShadeLine(QPainter *param_1,int param_2,int param_3,int param_4,int param_5,
                   QPalette *param_6,bool param_7,int param_8,int param_9)

{
  QPen *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  QPen aQStack_44 [4];
  QArrayData *local_40;
  int local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (((param_1 == (QPainter *)0x0) || (param_8 < 0)) || (param_9 < 0)) {
    local_3c = 1;
    iStack_38 = 99;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qdrawutil.cpp";
    local_30 = "void qDrawShadeLine(QPainter*, int, int, int, int, const QPalette&, bool, int, int)"
    ;
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"qDrawShadeLine: Invalid parameters");
  }
  else {
    iVar2 = param_9 + param_8 * 2;
    pQVar1 = (QPen *)QPainter::pen();
    QPen::QPen(aQStack_44,pQVar1);
    if (param_7) {
      QPalette::brush(param_6,4);
    }
    else {
      FUN_41897a1c(param_6);
    }
    QPainter::setPen((QColor *)param_1);
    local_40 = (QArrayData *)&QArrayData::shared_null;
    if (param_3 == param_5) {
      iVar7 = 0;
      iVar6 = param_4;
      if (param_4 < param_2) {
        iVar6 = param_2;
        param_2 = param_4;
      }
      iVar5 = param_3 - iVar2 / 2;
      iVar3 = iVar2 + iVar5;
      for (; iVar3 = iVar3 + -1, param_8 != iVar7; iVar7 = iVar7 + 1) {
        QPolygon::setPoints((int)&local_40,3,param_2 + iVar7,iVar3,param_2 + iVar7,iVar5 + iVar7,
                            (iVar6 + -1) - iVar7,iVar5 + iVar7);
        FUN_41897a40(param_1,&local_40);
      }
      if (param_9 != 0) {
        QPalette::brush(param_6,4,5);
        iVar7 = 0;
        QPainter::setPen((QColor *)param_1);
        do {
          iStack_38 = iVar5 + param_8 + iVar7;
          iVar7 = iVar7 + 1;
          local_3c = param_8 + param_2;
          local_34 = (char *)((iVar6 + -1) - param_8);
          local_30 = (char *)iStack_38;
          QPainter::drawLines((QLine *)param_1,(int)&local_3c);
        } while (iVar7 < param_9);
      }
      if (param_7) {
        FUN_41897a1c();
      }
      else {
        FUN_41897a24(param_6);
      }
      QPainter::setPen((QColor *)param_1);
      iVar7 = 0;
      while (iVar3 = iVar7 + 1, iVar7 != param_8) {
        iVar4 = (iVar2 - iVar3) + iVar5;
        QPolygon::setPoints((int)&local_40,3,iVar7 + param_2,iVar4,iVar6 - iVar3,iVar4,iVar6 - iVar3
                            ,iVar3 + iVar5);
        FUN_41897a40(param_1,&local_40);
        iVar7 = iVar3;
      }
    }
    else if (param_2 == param_4) {
      iVar3 = 0;
      iVar7 = param_2 - iVar2 / 2;
      iVar6 = param_3;
      if (param_5 < param_3) {
        iVar6 = param_5;
        param_5 = param_3;
      }
      for (; param_8 != iVar3; iVar3 = iVar3 + 1) {
        QPolygon::setPoints((int)&local_40,3,iVar7 + iVar3,param_5 + -1,iVar7 + iVar3,iVar6 + iVar3,
                            iVar2 + iVar7 + -1,iVar6 + iVar3);
        FUN_41897a40(param_1,&local_40);
      }
      if (param_9 != 0) {
        QPalette::brush(param_6,4,5);
        iVar3 = 0;
        QPainter::setPen((QColor *)param_1);
        do {
          local_3c = param_8 + iVar7 + iVar3;
          iVar3 = iVar3 + 1;
          iStack_38 = param_8 + iVar6;
          local_34 = (char *)local_3c;
          local_30 = (char *)(param_5 + -1);
          QPainter::drawLines((QLine *)param_1,(int)&local_3c);
        } while (iVar3 < param_9);
      }
      if (param_7) {
        FUN_41897a1c();
      }
      else {
        FUN_41897a24(param_6);
      }
      QPainter::setPen((QColor *)param_1);
      iVar3 = 0;
      while (bVar8 = iVar3 != param_8, iVar3 = iVar3 + 1, bVar8) {
        iVar5 = (iVar2 - iVar3) + iVar7;
        QPolygon::setPoints((int)&local_40,3,param_8 + iVar7,param_5 - iVar3,iVar5,param_5 - iVar3,
                            iVar5,iVar6 + param_8);
        FUN_41897a40(param_1,&local_40);
      }
    }
    QPainter::setPen((QPen *)param_1);
    iVar2 = FUN_4186e0b6(local_40);
    if (iVar2 == 0) {
      QArrayData::deallocate(local_40,8,4);
    }
    QPen::~QPen(aQStack_44);
  }
  return;
}
