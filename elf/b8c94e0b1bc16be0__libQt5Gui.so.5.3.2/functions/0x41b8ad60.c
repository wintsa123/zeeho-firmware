// 功能：实现 fillPath：处理相关业务逻辑；调用 QPainter::fillPath、QMessageLogger::warning、QPainterPath::isEmpty、QBrush::gradient、QGradient::coordinateMode，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：fillPath
// 地址：0x41b8ad60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::fillPath(QPainterPath const&, QBrush const&) */

void __thiscall QPainter::fillPath(QPainter *this,QPainterPath *param_1,QBrush *param_2)

{
  int iVar1;
  QGradient *this_00;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  QBrush aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar5 = *(int *)this;
  if (*(int *)(iVar5 + 0x58) == 0) {
    local_2c = 1;
    uStack_28 = 0xd02;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_20 = "void QPainter::fillPath(const QPainterPath&, const QBrush&)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QPainter::fillPath: Painter not active");
  }
  else {
    iVar1 = QPainterPath::isEmpty(param_1);
    if (iVar1 == 0) {
      if ((*(int *)(iVar5 + 0x60) == 0) ||
         ((this_00 = (QGradient *)QBrush::gradient(param_2), this_00 != (QGradient *)0x0 &&
          (iVar1 = QGradient::coordinateMode(this_00), iVar1 != 0)))) {
        QBrush::QBrush(aQStack_30,(QBrush *)(*(int *)(iVar5 + 8) + 0x24));
        QPen::QPen((QPen *)&local_2c,(QPen *)(*(int *)(iVar5 + 8) + 0x20));
        setPen(this,0);
        setBrush(this,param_2);
        drawPath(this,param_1);
        setPen(this,(QPen *)&local_2c);
        setBrush(this,aQStack_30);
        QPen::~QPen((QPen *)&local_2c);
        QBrush::~QBrush(aQStack_30);
      }
      else {
        piVar3 = *(int **)(iVar5 + 0x60);
        pcVar4 = *(code **)(*piVar3 + 0x60);
        uVar2 = qtVectorPathForPath(param_1);
        (*pcVar4)(piVar3,uVar2,param_2);
      }
    }
  }
  return;
}
