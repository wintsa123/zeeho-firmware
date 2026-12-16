// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 LAB_0009049e、LAB_00090482，根据条件分支处理，包含循环遍历。
// 名称：FUN_00090438
// 地址：0x90438
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00090438(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  char *__s2;

joined_r0x0009043c:
  if (param_1 == 0) {
    return 0;
  }
  __s2 = *(char **)(param_1 + 4);
  iVar2 = strcmp(param_2,__s2);
  if (iVar2 == 0) {
LAB_0009049e:
    *(undefined4 *)(param_1 + 0x14) = 1;
    return param_1;
  }
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    pcVar3 = param_2;
    do {
      cVar1 = *__s2;
      if (cVar1 == '\0') break;
      if (cVar1 != cVar4) {
        if (cVar1 == '+' && cVar4 == '%') {
          cVar4 = '+';
          goto LAB_00090482;
        }
        break;
      }
      pcVar3 = pcVar3 + 1;
      cVar4 = *pcVar3;
      __s2 = __s2 + 1;
    } while (cVar4 != '\0');
  }
  goto LAB_0009046a;
  while (cVar4 = *__s2, cVar4 != '\0') {
LAB_00090482:
    __s2 = __s2 + 1;
    if ((cVar4 == '+' || cVar4 == '%') && (iVar2 = strcmp(pcVar3 + 1,__s2), iVar2 == 0))
    goto LAB_0009049e;
  }
LAB_0009046a:
  param_1 = *(int *)(param_1 + 0x30);
  goto joined_r0x0009043c;
}
