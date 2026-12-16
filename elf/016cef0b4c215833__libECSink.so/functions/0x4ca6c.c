// 功能：通过过程链接表转发对 std::vector::max_size 的调用。
// 名称：max_size
// 地址：0x4ca6c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
max_size(vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
         *this)

{
  max_size(this);
  return;
}
