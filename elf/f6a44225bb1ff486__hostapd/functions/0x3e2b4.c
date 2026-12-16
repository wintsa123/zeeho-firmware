// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、snprintf，使用字符串 "%s/%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e2b4
// 地址：0x3e2b4
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0003e2b4(int param_1)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  char *__s;
  size_t __size;
  char *__s_00;

  __s = *(char **)(param_1 + 0x28);
  if (__s == (char *)0x0) {
    param0 = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
    __s_00 = *(char **)(param_1 + 0x2c);
    sVar2 = strlen(__s_00);
    __size = sVar1 + sVar2 + 2;
    param0 = malloc(__size);
    if (param0 != (char *)0x0) {
      snprintf(param0,__size,"%s/%s",__s,__s_00);
      param0[sVar1 + sVar2 + 1] = '\0';
    }
  }
  return param0;
}
