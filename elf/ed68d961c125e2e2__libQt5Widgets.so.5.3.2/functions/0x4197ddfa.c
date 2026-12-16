// 功能：实现 testAttribute：检查条件或比较数据并返回判断结果；调用 QGraphicsWidget::testAttribute、FUN_4197d0a0，根据条件分支处理，返回处理结果。
// 名称：testAttribute
// 地址：0x4197ddfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::testAttribute(Qt::WidgetAttribute) const */

uint QGraphicsWidget::testAttribute
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r3;

  uVar1 = FUN_4197d0a0(param_2,param_2,param_3,param_1,param_4);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    uVar1 = (int)(*(ushort *)(*(int *)(extraout_r3 + 0xc) + 0xd8) & 0x3ff) >> (uVar1 & 0xff) & 1;
  }
  return uVar1;
}
