// 功能：通过过程链接表转发对 std::__throw_bad_weak_ptr 的调用。
// 名称：__throw_bad_weak_ptr
// 地址：0x2b540
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void processEntry std::__throw_bad_weak_ptr(void)

{
  __throw_bad_weak_ptr();
  return;
}
