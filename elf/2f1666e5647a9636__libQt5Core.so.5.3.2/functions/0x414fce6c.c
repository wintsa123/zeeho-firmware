// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fce48，操作全局量 LAB_414fce9a，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fce6c
// 地址：0x414fce6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414fce6c(undefined4 param_1,short *param_2,int param_3,int param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;

  for (iVar3 = param_4; psVar2 = param_2, iVar3 != 0; iVar3 = iVar3 + -1) {
    if (param_3 < 1) goto LAB_414fce9a;
    do {
      param_2 = psVar2 + 1;
      sVar1 = *psVar2;
      param_3 = param_3 + -1;
      psVar2 = param_2;
    } while (sVar1 != 0x3b);
  }
  for (; 0 < param_3; param_3 = param_3 + -1) {
    if (*psVar2 == 0x3b) break;
    psVar2 = psVar2 + 1;
  }
LAB_414fce9a:
  FUN_414fce48(param_1,param_2,(int)psVar2 - (int)param_2 >> 1,psVar2,param_4);
  return param_1;
}
