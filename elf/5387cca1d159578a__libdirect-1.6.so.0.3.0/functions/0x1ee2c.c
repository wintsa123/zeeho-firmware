// 功能：实现 direct_strtok_r：处理相关业务逻辑；调用 strspn、strpbrk、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_strtok_r
// 地址：0x1ee2c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * direct_strtok_r(char *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  char *pcVar2;
  char *__s;

  if (param_1 == (char *)0x0) {
    param_1 = (char *)*param_3;
  }
  sVar1 = strspn(param_1,param_2);
  __s = param_1 + sVar1;
  if (param_1[sVar1] == '\0') {
    *param_3 = (int)__s;
    return (char *)0x0;
  }
  pcVar2 = strpbrk(__s,param_2);
  if (pcVar2 == (char *)0x0) {
    sVar1 = strlen(__s);
    *param_3 = (int)(__s + sVar1);
    return __s;
  }
  *pcVar2 = '\0';
  *param_3 = (int)(pcVar2 + 1);
  return __s;
}
