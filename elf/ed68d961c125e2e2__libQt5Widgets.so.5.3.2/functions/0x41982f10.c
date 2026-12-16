// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::parentLayoutItem、QGraphicsLayoutItem::isLayout、QGraphicsLayoutItem::graphicsItem、QGraphicsItem::isWidget、QApplication::style，操作全局量 LAB_4198300e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41982f10
// 地址：0x41982f10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41982f10(int param_1)

{
  QGraphicsLayoutItem *this;
  int iVar1;
  undefined4 uVar2;
  QGraphicsItem *this_00;
  int *piVar3;
  uint in_fpscr;
  QStyleOption aQStack_50 [48];
  undefined4 local_20;
  undefined4 local_1c;

  if ((int)((uint)*(byte *)(param_1 + 0x116) << 0x1e) < 0) {
    this = *(QGraphicsLayoutItem **)(param_1 + 0x5c);
    do {
      this = (QGraphicsLayoutItem *)QGraphicsLayoutItem::parentLayoutItem(this);
      if (this == (QGraphicsLayoutItem *)0x0) goto LAB_4198300e;
      iVar1 = QGraphicsLayoutItem::isLayout(this);
    } while (iVar1 != 0);
    this_00 = (QGraphicsItem *)QGraphicsLayoutItem::graphicsItem(this);
    if ((this_00 == (QGraphicsItem *)0x0) || (iVar1 = QGraphicsItem::isWidget(this_00), iVar1 == 0))
    {
LAB_4198300e:
      piVar3 = (int *)QApplication::style();
    }
    else {
      piVar3 = (int *)QGraphicsWidget::style();
    }
    QStyleOption::QStyleOption(aQStack_50,1,0);
    uVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,0x52,0,0);
    local_20 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,0x53,0,0);
    *(undefined1 *)(param_1 + 0x118) = 1;
    *(int **)(param_1 + 0x11c) = piVar3;
    *(undefined4 *)(param_1 + 0x120) = 0;
    local_1c = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    QStyleOption::operator=((QStyleOption *)(param_1 + 0x124),aQStack_50);
    *(undefined4 *)(param_1 + 0x154) = local_20;
    *(undefined4 *)(param_1 + 0x158) = local_1c;
    QStyleOption::~QStyleOption(aQStack_50);
    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xfd;
    if (0.0 <= *(float *)(param_1 + 0x88)) {
      *(float *)(param_1 + 0x154) = *(float *)(param_1 + 0x88);
    }
    if (0.0 <= *(float *)(param_1 + 0x8c)) {
      *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0x8c);
    }
  }
  return param_1 + 0x118;
}
