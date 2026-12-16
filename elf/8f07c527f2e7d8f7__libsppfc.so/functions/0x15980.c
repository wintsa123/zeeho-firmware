// 功能：通过表中偏移 0xb8 处的函数指针转发调用。
// 名称：NET_Stop_iperf
// 地址：0x15980
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NET_Stop_iperf() */

void __thiscall spplfctrl::SPPlatformControlImpl::NET_Stop_iperf(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00015988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0xb8))();
  return;
}
