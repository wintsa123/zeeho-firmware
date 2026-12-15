// 功能：实现 __do_alloc_on_move<std::allocator<unsigned_char>>：初始化、分配或创建对象并建立所需关联；调用 std::__do_alloc_on_move<std::allocator<unsigned char> >、std::__do_alloc_on_move<std::allocator<unsigned_char>>、move<std::allocator<unsigned_char>&>。
// 名称：__do_alloc_on_move<std::allocator<unsigned_char>>
// 地址：0x1a94bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__do_alloc_on_move<std::allocator<unsigned char> >(std::allocator<unsigned char>&,
   std::allocator<unsigned char>&, std::integral_constant<bool, true>) */

void std::__do_alloc_on_move<std::allocator<unsigned_char>>(undefined4 param_1,allocator *param_2)

{
  move<std::allocator<unsigned_char>&>(param_2);
  return;
}
