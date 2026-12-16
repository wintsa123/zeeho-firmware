// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<AudioSessionStartWorkItem,void>
// 地址：0x4bbf0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<OALWorkItem>::shared_ptr<AudioSessionStartWorkItem,void>
          (shared_ptr<OALWorkItem> *this,AudioSessionStartWorkItem *param_1)

{
  shared_ptr<AudioSessionStartWorkItem,void>(this,param_1);
  return;
}
