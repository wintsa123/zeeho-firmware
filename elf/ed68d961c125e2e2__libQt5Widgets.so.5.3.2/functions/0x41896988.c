// 功能：实现 qDrawPlainRect：处理相关业务逻辑；调用 QMessageLogger::warning、QPainter::pen、QPen::QPen、QPainter::brush、QBrush::QBrush，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：qDrawPlainRect
// 地址：0x41896988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawPlainRect(QPainter*, int, int, int, int, QColor const&, int, QBrush const*) */

void qDrawPlainRect(QPainter *param_1,int param_2,int param_3,int param_4,int param_5,
                   QColor *param_6,int param_7,QBrush *param_8)

{
  QPen *pQVar1;
  QBrush *pQVar2;
  int iVar3;
  int iVar4;
  QPen aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((param_4 != 0) && (param_5 != 0)) {
    if ((param_4 < 1) || ((param_5 < 1 || (param_7 < 0)))) {
      local_3c = 1;
      uStack_38 = 0x209;
      local_34 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qdrawutil.cpp";
      local_30 =
      "void qDrawPlainRect(QPainter*, int, int, int, int, const QColor&, int, const QBrush*)";
      local_2c = "default";
      QMessageLogger::warning((char *)&local_3c,"qDrawPlainRect: Invalid parameters");
    }
    pQVar1 = (QPen *)QPainter::pen();
    QPen::QPen(aQStack_40,pQVar1);
    pQVar2 = (QBrush *)QPainter::brush();
    QBrush::QBrush((QBrush *)&local_3c,pQVar2);
    QPainter::setPen((QColor *)param_1);
    QPainter::setBrush(param_1,0);
    iVar3 = param_4 + -1;
    for (iVar4 = 0; iVar4 < param_7; iVar4 = iVar4 + 1) {
      FUN_41897a4c(param_1,param_2 + iVar4,param_3 + iVar4,iVar3,(param_5 - param_4) + iVar3);
      iVar3 = iVar3 + -2;
    }
    if (param_8 != (QBrush *)0x0) {
      QPainter::setPen(param_1,0);
      QPainter::setBrush((QBrush *)param_1);
      FUN_41897a4c(param_1,param_7 + param_2,param_7 + param_3,param_4 + param_7 * -2,
                   param_5 + param_7 * -2);
    }
    QPainter::setPen((QPen *)param_1);
    QPainter::setBrush((QBrush *)param_1);
    QBrush::~QBrush((QBrush *)&local_3c);
    QPen::~QPen(aQStack_40);
  }
  return;
}
