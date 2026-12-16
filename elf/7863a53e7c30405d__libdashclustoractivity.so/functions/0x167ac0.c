// 功能：QList<_BtBondedDeviceInfo> 分离入口：共享计数大于 1 时调用 detach_helper，否则返回。
// 名称：detach
// 地址：0x167ac0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BtBondedDeviceInfo>::detach() */

void __thiscall QList<_BtBondedDeviceInfo>::detach(QList<_BtBondedDeviceInfo> *this)

{
  if (**(uint **)this < 2) {
    return;
  }
  detach_helper((int)this);
  return;
}
