// 功能：通过过程链接表转发对 std::pmr::synchronized_pool_resource::release 的调用。
// 名称：release
// 地址：0x41c95e3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::pmr::synchronized_pool_resource::release(synchronized_pool_resource *this)

{
  release(this);
  return;
}
