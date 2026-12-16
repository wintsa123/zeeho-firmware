// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7b48，操作全局量 LAB_4159d2ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_4159d280
// 地址：0x4159d280
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159d280(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 < param_3) {
LAB_4159d2ca:
    uVar2 = 0;
  }
  else {
    param_2 = param_2 + 4;
    param_4 = param_4 + 4;
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      if (*(int *)(param_2 + -4) == 0) {
        if (*(int *)(param_4 + -4) != 0) {
          return 0;
        }
        bVar1 = FUN_414d7b48(param_2,param_4);
        bVar1 = bVar1 ^ 1;
      }
      else {
        bVar1 = 0;
        if (*(int *)(param_4 + -4) != *(int *)(param_2 + -4)) {
          bVar1 = 1;
        }
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
      if (bVar1 != 0) goto LAB_4159d2ca;
    }
    uVar2 = 1;
  }
  return uVar2;
}
