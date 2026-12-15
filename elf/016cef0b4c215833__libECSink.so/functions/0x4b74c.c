// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x4b74c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::end
          (vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
           *this)

{
  end(this);
  return;
}
