// 功能：通过表中偏移 0xc0 处的函数指针转发调用。
// 名称：NET_UDP_100M
// 地址：0x15994
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NET_UDP_100M() */

void __thiscall spplfctrl::SPPlatformControlImpl::NET_UDP_100M(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001599c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0xc0))();
  return;
}
