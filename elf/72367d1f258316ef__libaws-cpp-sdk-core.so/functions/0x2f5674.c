// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x2f5674
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<char,Aws::ArrayDeleter<char>>::get_deleter
          (unique_ptr<char,Aws::ArrayDeleter<char>> *this)

{
  get_deleter(this);
  return;
}
