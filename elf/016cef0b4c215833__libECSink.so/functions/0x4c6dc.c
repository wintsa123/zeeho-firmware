// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<VideoSessionStopWorkItem,void>
// 地址：0x4c6dc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<OALWorkItem>::shared_ptr<VideoSessionStopWorkItem,void>
          (shared_ptr<OALWorkItem> *this,VideoSessionStopWorkItem *param_1)

{
  shared_ptr<VideoSessionStopWorkItem,void>(this,param_1);
  return;
}
