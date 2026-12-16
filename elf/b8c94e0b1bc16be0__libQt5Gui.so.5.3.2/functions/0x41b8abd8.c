// 功能：实现 strokePath：处理相关业务逻辑；调用 QPainter::strokePath、QMessageLogger::warning、QPainterPath::isEmpty、QBrush::QBrush、QBrush::gradient，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：strokePath
// 地址：0x41b8abd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::strokePath(QPainterPath const&, QPen const&) */

void __thiscall QPainter::strokePath(QPainter *this,QPainterPath *param_1,QPen *param_2)

{
  int iVar1;
  QGradient *this_00;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  QBrush aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar5 = *(int *)this;
  if (*(int *)(iVar5 + 0x58) == 0) {
    local_34 = 1;
    uStack_30 = 0xcd7;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_28 = "void QPainter::strokePath(const QPainterPath&, const QPen&)";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"QPainter::strokePath: Painter not active");
  }
  else {
    iVar1 = QPainterPath::isEmpty(param_1);
    if (iVar1 == 0) {
      if (*(int *)(iVar5 + 0x60) != 0) {
        QBrush::QBrush((QBrush *)&local_34,(QBrush *)(*(int *)param_2 + 8));
        this_00 = (QGradient *)QBrush::gradient((QBrush *)&local_34);
        QBrush::~QBrush((QBrush *)&local_34);
        if ((this_00 == (QGradient *)0x0) ||
           (iVar1 = QGradient::coordinateMode(this_00), iVar1 == 0)) {
          piVar3 = *(int **)(iVar5 + 0x60);
          pcVar4 = *(code **)(*piVar3 + 100);
          uVar2 = qtVectorPathForPath(param_1);
          (*pcVar4)(piVar3,uVar2,param_2);
          return;
        }
      }
      QBrush::QBrush(aQStack_38,(QBrush *)(*(int *)(iVar5 + 8) + 0x24));
      QPen::QPen((QPen *)&local_34,(QPen *)(*(int *)(iVar5 + 8) + 0x20));
      setPen(this,param_2);
      setBrush(this,0);
      drawPath(this,param_1);
      setPen(this,(QPen *)&local_34);
      setBrush(this,aQStack_38);
      QPen::~QPen((QPen *)&local_34);
      QBrush::~QBrush(aQStack_38);
    }
  }
  return;
}
