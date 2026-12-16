// 功能：把普通迭代器包装为 move_iterator 或保持原迭代器，以便条件移动元素
// 名称：__make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>
// 地址：0x32817a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<void**> std::__make_move_if_noexcept_iterator<void*,
   std::move_iterator<void**> >(void**) */

undefined4 std::__make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>(void **param_1)

{
  undefined4 local_c;

  move_iterator<void**>::move_iterator((move_iterator<void**> *)&local_c,param_1);
  return local_c;
}
