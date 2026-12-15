// 功能：QPainter：绘制 Points。
// 名称：drawPoints
// 地址：0x41b8bb90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPoints(QPointF const*, int) */

void __thiscall QPainter::drawPoints(QPainter *this,QPointF *param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  QPointF *pQVar4;
  QPointF *pQVar5;
  int iVar6;
  QPen aQStack_4c [4];
  QPainterPath aQStack_48 [4];
  float local_44;
  float local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar6 = *(int *)this;
  if (*(int *)(iVar6 + 0x58) == 0) {
    local_44 = 1.4013e-45;
    local_40 = 5.13155e-42;
    local_3c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_38 = "void QPainter::drawPoints(const QPointF*, int)";
    local_34 = "default";
    QMessageLogger::warning((char *)&local_44,"QPainter::drawPoints: Painter not active");
  }
  else if (0 < param_2) {
    piVar1 = *(int **)(iVar6 + 0x60);
    if (piVar1 == (int *)0x0) {
      FUN_41b88ca8(iVar6,*(undefined4 *)(iVar6 + 8));
      iVar3 = *(int *)(*(int *)(iVar6 + 8) + 0xfc);
      if (iVar3 != 0) {
        if ((iVar3 == 1) &&
           (iVar3 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c)), iVar3 == 1)) {
          pQVar5 = param_1;
          do {
            pQVar4 = pQVar5 + 8;
            local_44 = *(float *)pQVar5 + *(float *)(*(int *)(iVar6 + 8) + 0x7c);
            local_40 = *(float *)(pQVar5 + 4) + *(float *)(*(int *)(iVar6 + 8) + 0x80);
            (**(code **)(**(int **)(iVar6 + 0x58) + 0x30))
                      (*(int **)(iVar6 + 0x58),(QPointF *)&local_44,1);
            pQVar5 = pQVar4;
          } while (param_1 + param_2 * 8 != pQVar4);
          return;
        }
        QPen::QPen(aQStack_4c,(QPen *)(*(int *)(iVar6 + 8) + 0x20));
        iVar3 = QPen::capStyle(aQStack_4c);
        if (iVar3 == 0) {
          save(this);
          QPen::setCapStyle(aQStack_4c,0x10);
          setPen(this,aQStack_4c);
        }
        QPainterPath::QPainterPath(aQStack_48);
        pQVar5 = param_1;
        do {
          local_44 = *(float *)pQVar5;
          local_40 = *(float *)(pQVar5 + 4);
          pQVar4 = pQVar5 + 8;
          QPainterPath::moveTo((QPointF *)aQStack_48);
          local_40 = *(float *)(pQVar5 + 4);
          local_44 = *(float *)pQVar5 + 0.0001;
          QPainterPath::lineTo(aQStack_48,(QPointF *)&local_44);
          pQVar5 = pQVar4;
        } while (param_1 + param_2 * 8 != pQVar4);
        FUN_41b8aef0(iVar6,aQStack_48,1);
        if (iVar3 == 0) {
          restore(this);
        }
        QPainterPath::~QPainterPath(aQStack_48);
        QPen::~QPen(aQStack_4c);
        return;
      }
      piVar1 = *(int **)(iVar6 + 0x58);
      pcVar2 = *(code **)(*piVar1 + 0x30);
    }
    else {
      pcVar2 = *(code **)(*piVar1 + 0x30);
    }
    (*pcVar2)(piVar1,param_1,param_2);
  }
  return;
}
