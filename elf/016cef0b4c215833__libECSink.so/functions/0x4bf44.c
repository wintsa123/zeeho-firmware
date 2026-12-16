// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<ECRunningState,void>
// 地址：0x4bf44
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<ECState>::shared_ptr<ECRunningState,void>
          (shared_ptr<ECState> *this,ECRunningState *param_1)

{
  shared_ptr<ECRunningState,void>(this,param_1);
  return;
}
