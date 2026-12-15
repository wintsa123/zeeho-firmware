// 功能：用给定 unsigned int* 构造 move_iterator 并返回，供 vector<unsigned int> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>
// 地址：0xd0b18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<unsigned int*> std::__make_move_if_noexcept_iterator<unsigned int,
   std::move_iterator<unsigned int*> >(unsigned int*) */

undefined4
std::__make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>(uint *param_1)

{
  undefined4 local_c;

  move_iterator<unsigned_int*>::move_iterator((move_iterator<unsigned_int*> *)&local_c,param_1);
  return local_c;
}
