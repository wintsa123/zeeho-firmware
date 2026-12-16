// 功能：RefBase：处理 IncStrongAttempted 事件。
// 名称：onIncStrongAttempted
// 地址：0x1bdd8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::onIncStrongAttempted(unsigned int, void const*) */

uint android::RefBase::onIncStrongAttempted(uint param_1,void *param_2)

{
  return (uint)param_2 & 1;
}
