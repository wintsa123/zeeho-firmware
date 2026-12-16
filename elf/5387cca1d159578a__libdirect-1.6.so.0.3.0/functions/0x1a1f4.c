// 功能：实现 direct_print：输出日志或调试信息；调用 direct_vsnprintf、direct_malloc、direct_free，根据条件分支处理，读写参数对象字段。
// 名称：direct_print
// 地址：0x1a1f4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_print(char *param_1,size_t param_2,char *param_3,__gnuc_va_list param_4,undefined4 *param_5)

{
  int iVar1;
  char *__s;
  size_t __size;

  *param_5 = param_1;
  if (param_1 == (char *)0x0) {
    __size = 2;
  }
  else {
    *param_1 = '\0';
    iVar1 = direct_vsnprintf(param_1,param_2,param_3,param_4);
    if (iVar1 < 0) {
      return 0x192fa3a9;
    }
    if (iVar1 < (int)param_2) {
      return 0;
    }
    __size = iVar1 + 1;
  }
  __s = direct_malloc(__size);
  if (__s == (char *)0x0) {
    return 0x192fa3b2;
  }
  iVar1 = direct_vsnprintf(__s,__size,param_3,param_4);
  if (iVar1 < 0) {
    direct_free(__s);
    return 0x192fa3a9;
  }
  *param_5 = __s;
  return 0;
}
