// 功能：QPainter：绘制 Rects。
// 名称：drawRects
// 地址：0x41b8b8e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawRects(QRect const*, int) */

void __thiscall QPainter::drawRects(QPainter *this,QRect *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  QRect *pQVar5;
  int iVar6;
  QRect *pQVar7;
  uint in_fpscr;
  QPainterPath aQStack_38 [4];
  float local_34;
  float local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar6 = *(int *)this;
  if (*(int *)(iVar6 + 0x58) == 0) {
    local_34 = 1.4013e-45;
    local_30 = 4.98862e-42;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_28 = "void QPainter::drawRects(const QRect*, int)";
    local_24 = "default";
    QMessageLogger::warning((char *)&local_34,"QPainter::drawRects: Painter not active");
  }
  else if (0 < param_2) {
    if ((*(int *)(*(int *)(iVar6 + 8) + 0xf8) < 0xd) ||
       (piVar2 = *(int **)(iVar6 + 0x60), piVar2 == (int *)0x0)) {
      FUN_41b88ca8(iVar6,*(int *)(iVar6 + 8));
      iVar4 = *(int *)(*(int *)(iVar6 + 8) + 0xfc);
      if (iVar4 != 0) {
        if ((iVar4 == 1) &&
           (iVar4 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c)), iVar4 == 1)) {
          pQVar7 = param_1;
          do {
            pQVar5 = pQVar7 + 0x10;
            local_34 = (float)VectorSignedToFloat(*(undefined4 *)pQVar7,(byte)(in_fpscr >> 0x16) & 3
                                                 );
            local_34 = local_34 + *(float *)(*(int *)(iVar6 + 8) + 0x7c);
            local_30 = (float)VectorSignedToFloat(*(undefined4 *)(pQVar7 + 4),
                                                  (byte)(in_fpscr >> 0x16) & 3);
            local_30 = local_30 + *(float *)(*(int *)(iVar6 + 8) + 0x80);
            local_2c = (char *)VectorSignedToFloat((*(int *)(pQVar7 + 8) - *(int *)pQVar7) + 1,
                                                   (byte)(in_fpscr >> 0x16) & 3);
            local_28 = (char *)VectorSignedToFloat((*(int *)(pQVar7 + 0xc) - *(int *)(pQVar7 + 4)) +
                                                   1,(byte)(in_fpscr >> 0x16) & 3);
            (**(code **)(**(int **)(iVar6 + 0x58) + 0x18))
                      (*(int **)(iVar6 + 0x58),(QRectF *)&local_34,1);
            pQVar7 = pQVar5;
          } while (pQVar5 != param_1 + param_2 * 0x10);
          return;
        }
        iVar4 = QPaintEngineState::brushNeedsResolving
                          ((QPaintEngineState *)(*(int *)(iVar6 + 8) + 4));
        if ((iVar4 == 0) && (iVar4 = QPaintEngineState::penNeedsResolving(), iVar4 == 0)) {
          pQVar7 = param_1 + param_2 * 0x10;
          QPainterPath::QPainterPath(aQStack_38);
          do {
            FUN_41afc2d0((QRectF *)&local_34,param_1);
            param_1 = param_1 + 0x10;
            QPainterPath::addRect(aQStack_38,(QRectF *)&local_34);
          } while (pQVar7 != param_1);
          FUN_41b8aef0(iVar6,aQStack_38,3);
          QPainterPath::~QPainterPath(aQStack_38);
          return;
        }
        iVar4 = 0;
        do {
          QPainterPath::QPainterPath(aQStack_38);
          iVar1 = iVar4 * 0x10;
          iVar4 = iVar4 + 1;
          FUN_41afc2d0((QRectF *)&local_34,param_1 + iVar1);
          QPainterPath::addRect(aQStack_38,(QRectF *)&local_34);
          FUN_41b8aef0(iVar6,aQStack_38,3);
          QPainterPath::~QPainterPath(aQStack_38);
        } while (param_2 != iVar4);
        return;
      }
      piVar2 = *(int **)(iVar6 + 0x58);
      pcVar3 = *(code **)(*piVar2 + 0x14);
    }
    else {
      pcVar3 = *(code **)(*piVar2 + 0x14);
    }
    (*pcVar3)(piVar2,param_1,param_2);
  }
  return;
}
