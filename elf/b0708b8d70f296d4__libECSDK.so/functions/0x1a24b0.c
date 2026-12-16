// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_001a2380、FUN_001afe10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a24b0
// 地址：0x1a24b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a24b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x80) == 0) {
    iVar1 = iVar2;
  }
  else {
    FUN_001afde8(iVar2,3,2,*(int *)(iVar2 + 0x80),param_4);
    iVar1 = *param_1;
  }
  iVar1 = FUN_001a2380(iVar1,param_2,param_3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  if (*(int *)(iVar2 + 0x80) != 0) {
    FUN_001afe10(iVar2,3);
  }
  return iVar1;
}
