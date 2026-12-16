// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<unsigned_char>
// 地址：0xfaa80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__copy_move<false, true, std::random_access_iterator_tag>::__copy_m<unsigned
   char>(unsigned char const*, unsigned char const*, unsigned char*) */

uchar * std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  size_t __n;

  __n = (int)param_2 - (int)param_1;
  if (__n != 0) {
    param_3 = memmove(param_3,param_1,__n);
  }
  return param_3 + __n;
}
