// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2300、FUN_001afde8、FUN_001afe10，操作全局量 LAB_001a26b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a2694
// 地址：0x1a2694
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a2694(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = *(int *)(param_2 + 8) + -1;
    *(int *)(param_2 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_001a2300(param_2,param_2,param_3,param_4);
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x80) == 0) {
      iVar1 = *(int *)(param_2 + 8) + -1;
      *(int *)(param_2 + 8) = iVar1;
      if (iVar1 != 0) {
        return;
      }
    }
    else {
      FUN_001afde8(param_1,3,2);
      iVar1 = *(int *)(param_2 + 8) + -1;
      *(int *)(param_2 + 8) = iVar1;
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x80) == 0) {
          return;
        }
        goto LAB_001a26b8;
      }
    }
    FUN_001a2300(param_2);
    if (*(int *)(param_1 + 0x80) != 0) {
LAB_001a26b8:
      FUN_001afe10(param_1,3);
      return;
    }
  }
  return;
}
