// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008926e、FUN_0002e584、FUN_0008a4c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e8a6
// 地址：0x9e8a6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0009e8a6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008926e(param_1,param_1,param_4,param_2,param_6,param_7);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (((param_1[1] == 1) && (*(int *)*param_1 == 1)) && (param_1[3] == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e584(param_1,param_3);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      do {
        param_5 = param_5 + -1;
        if (param_5 == 0) {
          return 1;
        }
        iVar1 = FUN_0008a4c4(param_1,param_1,param_1,param_2,param_6);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        if (((param_1[1] == 1) && (*(int *)*param_1 == 1)) && (param_1[3] == 0)) {
          return 1;
        }
        iVar1 = FUN_0002e584(param_1,param_3);
      } while (iVar1 != 0);
      uVar2 = 0;
    }
  }
  return uVar2;
}
