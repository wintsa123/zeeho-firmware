// 功能：通过表中偏移 0xc4 处的函数指针转发调用。
// 名称：NET_TCP_Client
// 地址：0x1599e
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NET_TCP_Client() */

void __thiscall spplfctrl::SPPlatformControlImpl::NET_TCP_Client(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x000159a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0xc4))();
  return;
}
