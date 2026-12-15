// 功能：构造 BTSrvCBK_Service 对象。
// 名称：BTSrvCBK_Service
// 地址：0x37578
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BTSrvCBK_Service::BTSrvCBK_Service() */

BTSrvCBK_Service * __thiscall spbt::BTSrvCBK_Service::BTSrvCBK_Service(BTSrvCBK_Service *this)

{
  int iVar1;
  int iVar2;

  *(undefined **)this = &DAT_0005ac54;
  *(undefined4 *)(this + 4) = 0;
  iVar2 = SPBTCallback::mGlobalIdPool + 1;
  SPBTCallback::mGlobalIdPool = iVar2;
  iVar1 = FUN_0002f94a();
  *(int *)(this + 8) = iVar2 + iVar1;
  return this;
}
