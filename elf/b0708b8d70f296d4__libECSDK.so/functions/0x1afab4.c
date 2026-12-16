// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，包含循环遍历，读写参数对象字段，使用常量 0x104。
// 名称：FUN_001afab4
// 地址：0x1afab4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001afab4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *param_1;
  piVar3 = *(int **)(iVar4 + 0x104);
  while (piVar3 != (int *)0x0) {
    iVar1 = piVar3[1];
    iVar2 = *piVar3;
    *(int *)(iVar4 + 0x104) = iVar1;
    (**(code **)(iVar2 + 0x10))(param_1,piVar3,iVar1,*(code **)(iVar2 + 0x10),param_4);
    (*DAT_003624e0)(piVar3);
    piVar3 = *(int **)(iVar4 + 0x104);
  }
  return;
}
