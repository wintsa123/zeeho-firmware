// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<ECStopState,void>
// 地址：0x4d5dc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<ECState>::shared_ptr<ECStopState,void>
          (shared_ptr<ECState> *this,ECStopState *param_1)

{
  shared_ptr<ECStopState,void>(this,param_1);
  return;
}
