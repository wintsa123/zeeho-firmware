// 功能：构造 BTCBK_Phone 对象。
// 名称：BTCBK_Phone
// 地址：0x375e8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBK_Phone::BTCBK_Phone() */

BTCBK_Phone * __thiscall spbt::BTCBK_Phone::BTCBK_Phone(BTCBK_Phone *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005ac7c;
  *(undefined4 *)(this + 4) = 2;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
