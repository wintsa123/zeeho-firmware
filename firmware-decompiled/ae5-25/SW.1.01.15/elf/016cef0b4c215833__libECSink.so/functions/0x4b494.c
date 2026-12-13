// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr
// 地址：0x4b494
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<InternalEventProcess>::shared_ptr
          (shared_ptr<InternalEventProcess> *this,shared_ptr *param_1)

{
  shared_ptr(this,param_1);
  return;
}
