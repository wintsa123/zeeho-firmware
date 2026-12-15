// 功能：通过过程链接表转发对 std::back_insert_iterator::operator= 的调用。
// 名称：operator=
// 地址：0x3046e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
          (back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          uchar *param_1)

{
  operator=(this,param_1);
  return;
}
