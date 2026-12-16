// 功能：通过表中偏移 100 处的函数指针转发调用。
// 名称：PFC_Software_Reset
// 地址：0x15944
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Software_Reset() */

void __thiscall spplfctrl::SPPlatformControlImpl::PFC_Software_Reset(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001594a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 100))();
  return;
}
