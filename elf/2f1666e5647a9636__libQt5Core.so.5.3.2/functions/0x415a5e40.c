// 功能：QMetaPropertyBuilder：检查是否具有 NotifySignal。
// 名称：hasNotifySignal
// 地址：0x415a5e40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::hasNotifySignal() const */

uint QMetaPropertyBuilder::hasNotifySignal(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(uint *)(iVar1 + 8) & 0x7fffff) >> 0x16;
  }
  return uVar2;
}
