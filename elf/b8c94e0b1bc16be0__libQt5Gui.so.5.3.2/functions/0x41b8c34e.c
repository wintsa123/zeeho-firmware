// 功能：QPainter：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b8c34e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPolygon(QPoint const*, int, Qt::FillRule) */

void __thiscall QPainter::drawPolygon(QPainter *this,int param_1,int param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  iVar1 = *(int *)this;
  if ((*(int *)(iVar1 + 0x58) != 0) && (1 < param_2)) {
    iStack_2c = param_1;
    iStack_28 = param_2;
    uStack_24 = param_4;
    if (*(int **)(iVar1 + 0x60) == (int *)0x0) {
      FUN_41b88ca8(iVar1,*(undefined4 *)(iVar1 + 8),param_2,param_4,this);
      if (*(int *)(*(int *)(iVar1 + 8) + 0xfc) == 0) {
        (**(code **)(**(int **)(iVar1 + 0x58) + 0x3c))
                  (*(int **)(iVar1 + 0x58),param_1,param_2,param_4);
      }
      else {
        iVar2 = param_1 + 8;
        FUN_41ae3544((QPointF *)&iStack_28,param_1);
        QPainterPath::QPainterPath((QPainterPath *)&iStack_2c,(QPointF *)&iStack_28);
        do {
          FUN_41ae3544((QPointF *)&iStack_28,iVar2);
          iVar2 = iVar2 + 8;
          QPainterPath::lineTo((QPainterPath *)&iStack_2c,(QPointF *)&iStack_28);
        } while (iVar2 != param_1 + param_2 * 8);
        QPainterPath::closeSubpath((QPainterPath *)&iStack_2c);
        QPainterPath::setFillRule((QPainterPath *)&iStack_2c,param_4);
        FUN_41b8aef0(iVar1,(QPainterPath *)&iStack_2c,3);
        QPainterPath::~QPainterPath((QPainterPath *)&iStack_2c);
      }
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x60) + 0x3c))();
    }
  }
  return;
}
