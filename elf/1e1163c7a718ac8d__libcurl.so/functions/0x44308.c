// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strchr、FUN_000334b8，操作全局量 DAT_0007587c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044308
// 地址：0x44308
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00044308(char *param_1,undefined4 *param_2,int param_3)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;

  if (*param_1 == '<') {
    param_1 = param_1 + 1;
  }
  __s = (char *)(*DAT_0007587c)(param_1);
  if (__s == (char *)0x0) {
    return 0x1b;
  }
  sVar1 = strlen(__s);
  if (sVar1 != 0) {
    cVar3 = __s[sVar1 - 1];
    bVar4 = cVar3 == '>';
    if (bVar4) {
      cVar3 = '\0';
    }
    if (bVar4) {
      __s[sVar1 - 1] = cVar3;
    }
  }
  pcVar2 = strchr(__s,0x40);
  *(char **)(param_3 + 8) = pcVar2;
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    FUN_000334b8(param_3);
  }
  *param_2 = __s;
  return 0;
}
