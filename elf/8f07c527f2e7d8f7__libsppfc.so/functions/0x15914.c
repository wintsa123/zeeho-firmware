// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：PFC_Get_SDK_Branch
// 地址：0x15914
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Get_SDK_Branch() */

void __thiscall spplfctrl::SPPlatformControlImpl::PFC_Get_SDK_Branch(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001591a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0x50))();
  return;
}
