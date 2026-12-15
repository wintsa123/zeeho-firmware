// 功能：QPainter：绘制 Rects。
// 名称：drawRects
// 地址：0x41b8b600
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawRects(QRectF const*, int) */

void __thiscall QPainter::drawRects(QPainter *this,QRectF *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  QRectF *pQVar5;
  QRectF *pQVar6;
  int iVar7;
  float local_2c;
  float local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar7 = *(int *)this;
  if (*(int *)(iVar7 + 0x58) == 0) {
    local_2c = 1.4013e-45;
    local_28 = 4.90174e-42;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_20 = "void QPainter::drawRects(const QRectF*, int)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QPainter::drawRects: Painter not active");
  }
  else if (0 < param_2) {
    if ((*(int *)(*(int *)(iVar7 + 8) + 0xf8) < 0xd) ||
       (piVar2 = *(int **)(iVar7 + 0x60), piVar2 == (int *)0x0)) {
      FUN_41b88ca8(iVar7,*(int *)(iVar7 + 8));
      iVar4 = *(int *)(*(int *)(iVar7 + 8) + 0xfc);
      if (iVar4 != 0) {
        if ((iVar4 == 1) &&
           (iVar4 = QTransform::type((QTransform *)(*(int *)(iVar7 + 8) + 0x6c)), iVar4 == 1)) {
          pQVar5 = param_1;
          do {
            pQVar6 = pQVar5 + 0x10;
            local_24 = *(char **)(pQVar5 + 8);
            local_20 = *(char **)(pQVar5 + 0xc);
            local_2c = *(float *)pQVar5 + *(float *)(*(int *)(iVar7 + 8) + 0x7c);
            local_28 = *(float *)(pQVar5 + 4) + *(float *)(*(int *)(iVar7 + 8) + 0x80);
            (**(code **)(**(int **)(iVar7 + 0x58) + 0x18))
                      (*(int **)(iVar7 + 0x58),(QPainterPath *)&local_2c,1);
            pQVar5 = pQVar6;
          } while (param_1 + param_2 * 0x10 != pQVar6);
          return;
        }
        iVar4 = QPaintEngineState::brushNeedsResolving
                          ((QPaintEngineState *)(*(int *)(iVar7 + 8) + 4));
        if ((iVar4 == 0) && (iVar4 = QPaintEngineState::penNeedsResolving(), iVar4 == 0)) {
          QPainterPath::QPainterPath((QPainterPath *)&local_2c);
          pQVar5 = param_1;
          do {
            pQVar6 = pQVar5 + 0x10;
            QPainterPath::addRect((QPainterPath *)&local_2c,pQVar5);
            pQVar5 = pQVar6;
          } while (param_1 + param_2 * 0x10 != pQVar6);
          FUN_41b8aef0(iVar7,(QPainterPath *)&local_2c,3);
          QPainterPath::~QPainterPath((QPainterPath *)&local_2c);
          return;
        }
        iVar4 = 0;
        do {
          QPainterPath::QPainterPath((QPainterPath *)&local_2c);
          iVar1 = iVar4 * 0x10;
          iVar4 = iVar4 + 1;
          QPainterPath::addRect((QPainterPath *)&local_2c,param_1 + iVar1);
          FUN_41b8aef0(iVar7,(QPainterPath *)&local_2c,3);
          QPainterPath::~QPainterPath((QPainterPath *)&local_2c);
        } while (param_2 != iVar4);
        return;
      }
      piVar2 = *(int **)(iVar7 + 0x58);
      pcVar3 = *(code **)(*piVar2 + 0x18);
    }
    else {
      pcVar3 = *(code **)(*piVar2 + 0x18);
    }
    (*pcVar3)(piVar2,param_1,param_2);
  }
  return;
}
