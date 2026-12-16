// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<unsigned_char>
// 地址：0x1a5c16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__copy_move_backward<true, true,
   std::random_access_iterator_tag>::__copy_move_b<unsigned char>(unsigned char const*, unsigned
   char const*, unsigned char*) */

uchar * std::__copy_move_backward<true,true,std::random_access_iterator_tag>::
        __copy_move_b<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  size_t __n;

  __n = (int)param_2 - (int)param_1;
  if (__n != 0) {
    memmove(param_3 + -__n,param_1,__n);
  }
  return param_3 + -__n;
}
