// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x4d768
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::vector
          (vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
           *this)

{
  vector(this);
  return;
}
