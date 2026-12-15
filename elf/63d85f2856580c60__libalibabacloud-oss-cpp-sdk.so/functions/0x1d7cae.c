// 功能：实现 __make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>：复制、移动或整理数据；调用 std::__make_move_if_noexcept_iterator<void*, std::move_iterator<void**> >、std::__make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>、move_iterator，返回处理结果。
// 名称：__make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>
// 地址：0x1d7cae
// 组件：libalibabacloud-oss-cpp-sdk.so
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
