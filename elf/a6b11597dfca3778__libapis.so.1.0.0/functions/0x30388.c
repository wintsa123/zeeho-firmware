// 功能：通过过程链接表转发对 std::_Vector_base::~_Vector_base 的调用。
// 名称：~_Vector_base
// 地址：0x30388
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::_Vector_base<char,std::allocator<char>>::~_Vector_base
          (_Vector_base<char,std::allocator<char>> *this)

{
  ~_Vector_base(this);
  return;
}
