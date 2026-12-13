// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x4d06c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
push_back(vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
          *this,shared_ptr *param_1)

{
  push_back(this,param_1);
  return;
}
