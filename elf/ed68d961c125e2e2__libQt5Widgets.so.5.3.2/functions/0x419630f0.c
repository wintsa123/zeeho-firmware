// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::parentLayoutItem、NAN、QGraphicsLayoutItem::isLayout、FUN_41963a98、QGraphicsItem::isWidget，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419630f0
// 地址：0x419630f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419630f0(float param_1,int param_2,float *param_3,undefined4 param_4)

{
  uint uVar1;
  QGraphicsLayoutItem *this;
  int iVar2;
  QGraphicsItem *this_00;
  int *piVar3;
  undefined4 uVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;

  if (param_3 != (float *)0x0) {
    this = (QGraphicsLayoutItem *)
           QGraphicsLayoutItem::parentLayoutItem(*(QGraphicsLayoutItem **)(param_2 + 0x5c));
    uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f;
    uVar5 = uVar1 | (uint)NAN(param_1) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
      *param_3 = param_1;
    }
    else if ((this == (QGraphicsLayoutItem *)0x0) ||
            (iVar2 = QGraphicsLayoutItem::isLayout(this), iVar2 != 0)) {
      *param_3 = 0.0;
    }
    else {
      *param_3 = 0.0;
      this_00 = (QGraphicsItem *)FUN_41963a98(param_2);
      if ((this_00 != (QGraphicsItem *)0x0) &&
         (iVar2 = QGraphicsItem::isWidget(this_00), iVar2 != 0)) {
        piVar3 = (int *)QGraphicsWidget::style();
        uVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,param_4,0,0);
        fVar6 = (float)VectorSignedToFloat(uVar4,(byte)(uVar5 >> 0x16) & 3);
        *param_3 = fVar6;
      }
    }
  }
  return;
}
