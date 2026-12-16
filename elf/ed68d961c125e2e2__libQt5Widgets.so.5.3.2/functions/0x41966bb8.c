// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::parentItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41966bb8
// 地址：0x41966bb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41966bb8(undefined4 param_1,QGraphicsItem *param_2,undefined4 param_3)

{
  QGraphicsItem *this;
  int iVar1;

  if ((param_2 != (QGraphicsItem *)0x0) &&
     ((int)((uint)*(byte *)(*(int *)(param_2 + 4) + 0xa6) << 0x1c) < 0)) {
    this = param_2;
    while (this = (QGraphicsItem *)QGraphicsItem::parentItem(this), this != (QGraphicsItem *)0x0) {
      if (((int)((uint)*(byte *)(*(int *)(this + 4) + 0xab) << 0x1b) < 0) &&
         (iVar1 = (**(code **)(*(int *)this + 0x30))(this,param_2,param_3), iVar1 != 0)) {
        return iVar1;
      }
      if (-1 < (int)((uint)*(byte *)(*(int *)(this + 4) + 0xa6) << 0x1c)) {
        return 0;
      }
    }
  }
  return 0;
}
