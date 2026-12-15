// 功能：将调用转交给 initialModule，不传入参数。
// 名称：initial
// 地址：0x41f9ccf8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::initial() */

void spappframework::ModuleManagerImpl::initial(void)

{
  initialModule();
  return;
}
