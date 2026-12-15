// 功能：_Vector_base：分配内部存储。
// 名称：_M_allocate
// 地址：0xc95e2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_M_allocate(unsigned int) */

undefined4 __thiscall
std::_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_M_allocate
          (_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = allocator_traits<std::allocator<testing::TestPartResult>>::allocate
                      ((allocator *)this,param_1);
  }
  return uVar1;
}
