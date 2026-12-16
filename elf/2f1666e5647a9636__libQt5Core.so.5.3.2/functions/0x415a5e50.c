// 功能：QMetaPropertyBuilder：通知 信号。
// 名称：notifySignal
// 地址：0x415a5e50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::notifySignal() const */

void QMetaPropertyBuilder::notifySignal(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;

  iVar1 = d_func();
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0xc), iVar1 < 0)) {
    iVar1 = 0;
    *in_r0 = 0;
  }
  else {
    *in_r0 = *in_r1;
  }
  in_r0[1] = iVar1;
  return;
}
