// 功能：实现 __make_move_if_noexcept_iterator<char,std::move_iterator<char*>>：复制、移动或整理数据；调用 std::__make_move_if_noexcept_iterator<char, std::move_iterator<char*> >、std::__make_move_if_noexcept_iterator<char,std::move_iterator<char*>>、move_iterator，返回处理结果。
// 名称：__make_move_if_noexcept_iterator<char,std::move_iterator<char*>>
// 地址：0x247ff6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<char*> std::__make_move_if_noexcept_iterator<char, std::move_iterator<char*>
   >(char*) */

undefined4 std::__make_move_if_noexcept_iterator<char,std::move_iterator<char*>>(char *param_1)

{
  undefined4 local_c;

  move_iterator<char*>::move_iterator((move_iterator<char*> *)&local_c,param_1);
  return local_c;
}
