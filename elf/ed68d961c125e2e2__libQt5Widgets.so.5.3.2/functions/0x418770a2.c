// 功能：实现 minimumHeightForWidth：处理相关业务逻辑；调用 QBoxLayout::minimumHeightForWidth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：minimumHeightForWidth
// 地址：0x418770a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::minimumHeightForWidth(int) const */

int QBoxLayout::minimumHeightForWidth(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  (**(code **)(*(int *)param_1 + 0x70))();
  if ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0xa0) + *(int *)(iVar1 + 0x80) + *(int *)(iVar1 + 0xa8);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
