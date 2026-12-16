// 功能：QMetaPropertyBuilder：设置 NotifySignal。
// 名称：setNotifySignal
// 地址：0x415a5e74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::setNotifySignal(QMetaMethodBuilder const&) */

void __thiscall
QMetaPropertyBuilder::setNotifySignal(QMetaPropertyBuilder *this,QMetaMethodBuilder *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 != 0) {
    if (*(int *)param_1 == 0) {
      uVar2 = *(uint *)(iVar1 + 8) & 0xffbfffff;
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    }
    else {
      uVar2 = *(uint *)(iVar1 + 8) | 0x400000;
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
    }
    *(uint *)(iVar1 + 8) = uVar2;
  }
  return;
}
