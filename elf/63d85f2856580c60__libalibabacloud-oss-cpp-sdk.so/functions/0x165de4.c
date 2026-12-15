// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x165de4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::thread,std::allocator<std::thread>>::size
          (vector<std::thread,std::allocator<std::thread>> *this)

{
  size(this);
  return;
}
