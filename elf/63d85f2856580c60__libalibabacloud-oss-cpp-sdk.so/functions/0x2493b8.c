// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<char>
// 地址：0x2493b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* char* std::__copy_move<false, true, std::random_access_iterator_tag>::__copy_m<char>(char const*,
   char const*, char*) */

char * std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<char>
                 (char *param_1,char *param_2,char *param_3)

{
  size_t __n;

  __n = (int)param_2 - (int)param_1;
  if (__n != 0) {
    memmove(param_3,param_1,__n);
  }
  return param_3 + __n;
}
