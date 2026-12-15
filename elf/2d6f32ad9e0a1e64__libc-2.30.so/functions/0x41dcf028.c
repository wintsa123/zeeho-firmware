// 功能：实现 __strsep_1c：处理相关业务逻辑；调用 strchr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__strsep_1c
// 地址：0x41dcf028
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * __strsep_1c(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  char *__s;

  __s = (char *)*param_1;
  if (__s != (char *)0x0) {
    pcVar1 = strchr(__s,param_2);
    if (pcVar1 == (char *)0x0) {
      *param_1 = 0;
      return __s;
    }
    *param_1 = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  return __s;
}
