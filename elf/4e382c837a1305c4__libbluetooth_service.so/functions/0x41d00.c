// 功能：BtRemoveBond：判断是否为 BtBondedRemoving。
// 名称：isBtBondedRemoving
// 地址：0x41d00
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtRemoveBond::isBtBondedRemoving() */

BtRemoveBond __thiscall spbt::BtRemoveBond::isBtBondedRemoving(BtRemoveBond *this)

{
  return this[8];
}
