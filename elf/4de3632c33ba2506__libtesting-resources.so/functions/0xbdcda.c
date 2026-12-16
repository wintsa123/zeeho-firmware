// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbdcda
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >::vector()
    */

vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> * __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::vector
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
  _Vector_base((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                *)this);
  return this;
}
