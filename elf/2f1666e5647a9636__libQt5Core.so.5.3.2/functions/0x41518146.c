// 功能：将调用转交给 vsnprintf。
// 名称：qvsnprintf
// 地址：0x41518146
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qvsnprintf(char*, unsigned int, char const*, std::__va_list) */

void qvsnprintf(char *param_1,size_t param_2,char *param_3,__gnuc_va_list param_4)

{
  vsnprintf(param_1,param_2,param_3,param_4);
  return;
}
