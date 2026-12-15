// 功能：通过过程链接表转发对 std::_Vector_base::_Vector_base 的调用。
// 名称：_Vector_base
// 地址：0x2e794c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_base
          (_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,
          _Vector_base *param_1)

{
  _Vector_base(this,param_1);
  return;
}
