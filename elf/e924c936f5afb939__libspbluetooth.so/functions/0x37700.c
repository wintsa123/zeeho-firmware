// 功能：构造 BTCBK_Rfcomm 对象。
// 名称：BTCBK_Rfcomm
// 地址：0x37700
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTCBK_Rfcomm::BTCBK_Rfcomm() */

BTCBK_Rfcomm * __thiscall spbt::BTCBK_Rfcomm::BTCBK_Rfcomm(BTCBK_Rfcomm *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005ace0;
  *(undefined4 *)(this + 4) = 7;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
