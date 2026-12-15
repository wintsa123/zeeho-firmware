// 功能：析构 list 对象。
// 名称：~list
// 地址：0x34a998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<Aws::Utils::Array<unsigned char>, std::allocator<Aws::Utils::Array<unsigned
   char> > >::~list() */

list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>> * __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::~list
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this)

{
  _List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::
  ~_List_base((_List_base<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
               *)this);
  return this;
}
