// 功能：list：返回元素数量。
// 名称：size
// 地址：0x34aac0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<Aws::Utils::Array<unsigned char>, std::allocator<Aws::Utils::Array<unsigned
   char> > >::size() const */

undefined4 __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::size
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this)

{
  undefined4 uVar1;

  uVar1 = _M_node_count(this);
  return uVar1;
}
