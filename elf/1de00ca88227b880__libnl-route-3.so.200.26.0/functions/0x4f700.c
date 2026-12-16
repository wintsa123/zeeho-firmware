// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、stpcpy，操作全局量 LAB_0004f74a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f700
// 地址：0x4f700
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

size_t FUN_0004f700(char *param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  size_t sVar4;

  if (*param_2 == '\"') {
    sVar4 = 0;
    pcVar3 = param_2;
    while (bVar2 = pcVar3[1], bVar2 != 0x2c) {
      if (bVar2 < 0x2d) {
        if (bVar2 == 0x22) {
          if (param_1 == (char *)0x0) {
            return sVar4;
          }
          param_1[sVar4] = '\0';
          return sVar4;
        }
        if (bVar2 == 0x27) break;
LAB_0004f74a:
        pcVar3 = pcVar3 + 1;
      }
      else {
        if (bVar2 != 0x5c) goto LAB_0004f74a;
        pcVar1 = pcVar3 + 2;
        pcVar3 = pcVar3 + 2;
        if (*pcVar1 != '\\') break;
      }
      if (param_1 != (char *)0x0) {
        param_1[sVar4] = *pcVar3;
      }
      sVar4 = sVar4 + 1;
    }
  }
  if (param_1 == (char *)0x0) {
    sVar4 = strlen(param_2);
    return sVar4;
  }
  pcVar3 = stpcpy(param_1,param_2);
  return (int)pcVar3 - (int)param_1;
}
