// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xcf9b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::max_size() const */

undefined4 __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::max_size
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>::
           _M_get_Tp_allocator((_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>
                                *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
