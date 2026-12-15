// 功能：根据元素类型的移动构造是否可安全抛异常，为 unsigned char 区间选择 move_iterator 或普通迭代器。
// 名称：__make_move_if_noexcept_iterator<unsigned_char,std::move_iterator<unsigned_char*>>
// 地址：0x36466a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<unsigned char*> std::__make_move_if_noexcept_iterator<unsigned char,
   std::move_iterator<unsigned char*> >(unsigned char*) */

undefined4
std::__make_move_if_noexcept_iterator<unsigned_char,std::move_iterator<unsigned_char*>>
          (uchar *param_1)

{
  undefined4 local_c;

  move_iterator<unsigned_char*>::move_iterator((move_iterator<unsigned_char*> *)&local_c,param_1);
  return local_c;
}
