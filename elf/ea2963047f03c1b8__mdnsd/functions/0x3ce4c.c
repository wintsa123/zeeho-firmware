// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003ce56，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003ce4c
// 地址：0x3ce4c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ce4c(int *param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;

  if (*param_1 == 0) {
    *param_3 = '\0';
LAB_0003ce56:
    uVar2 = 0xffffffff;
  }
  else {
    pcVar4 = param_3;
    do {
      pcVar3 = (char *)*param_1;
      if ((param_2 <= pcVar3) || (param_3 + param_4 <= pcVar4)) {
        if (pcVar4 == param_3 + param_4) {
          pcVar4 = pcVar4 + -1;
        }
        *pcVar4 = '\0';
        *param_1 = 0;
        goto LAB_0003ce56;
      }
      *param_1 = (int)(pcVar3 + 1);
      cVar1 = *pcVar3;
      *pcVar4 = cVar1;
      uVar2 = 0;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return uVar2;
}
