// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __errno_location、getcwd、strlen、malloc、memcpy，操作全局量 LAB_000299a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029974
// 地址：0x29974
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00029974(char *param_1)

{
  char *pcVar1;
  size_t __n;
  size_t sVar2;
  int *piVar3;
  char acStack_1018 [4096];

  if ((param_1 == (char *)0x0) || (*param_1 == '/')) {
    piVar3 = __errno_location();
    *piVar3 = 0x16;
    return (char *)0x0;
  }
  pcVar1 = getcwd(acStack_1018,0x1000);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_1 == '.') {
    if (param_1[1] == '/') {
      param_1 = param_1 + 2;
    }
    else if (param_1[1] == '\0') goto LAB_000299a6;
  }
  if (*param_1 != '\0') {
    __n = strlen(acStack_1018);
    sVar2 = strlen(param_1);
    pcVar1 = malloc(__n + sVar2 + 2);
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    memcpy(pcVar1,acStack_1018,__n);
    pcVar1[__n] = '/';
    memcpy(pcVar1 + __n + 1,param_1,sVar2 + 1);
    return pcVar1;
  }
LAB_000299a6:
  pcVar1 = strdup(acStack_1018);
  return pcVar1;
}
