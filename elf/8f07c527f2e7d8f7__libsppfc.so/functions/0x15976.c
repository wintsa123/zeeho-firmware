// 功能：通过表中偏移 0xb4 处的函数指针转发调用。
// 名称：NET_UDP_Server
// 地址：0x15976
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NET_UDP_Server() */

void __thiscall spplfctrl::SPPlatformControlImpl::NET_UDP_Server(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001597e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0xb4))();
  return;
}
