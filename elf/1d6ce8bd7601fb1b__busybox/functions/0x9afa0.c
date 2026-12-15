// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f16e、FUN_0009f0b6、FUN_0009f17c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009afa0
// 地址：0x9afa0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009afa0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -4);
  do {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = param_2;
    if (param_3 != 0) {
      uVar1 = FUN_0009f16e(param_2);
      iVar2 = FUN_0009f0b6(uVar1,*piVar3);
      if (iVar2 != 0) {
        return 1;
      }
      uVar1 = FUN_0009f17c(param_2);
      iVar2 = *piVar3;
    }
    iVar2 = FUN_0009f0b6(uVar1,iVar2);
  } while (iVar2 == 0);
  return 1;
}
