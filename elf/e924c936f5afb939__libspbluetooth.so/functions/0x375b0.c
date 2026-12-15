// 功能：构造 BTSrvCBK_Connection 对象。
// 名称：BTSrvCBK_Connection
// 地址：0x375b0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTSrvCBK_Connection::BTSrvCBK_Connection() */

BTSrvCBK_Connection * __thiscall
spbt::BTSrvCBK_Connection::BTSrvCBK_Connection(BTSrvCBK_Connection *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005ac68;
  *(undefined4 *)(this + 4) = 1;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
