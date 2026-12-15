// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019838、FUN_0001a634、FUN_0001a574、FUN_0001a60c、FUN_0001ada4，使用字符串 "LABEL_RAW"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000261dc
// 地址：0x261dc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000261dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_00019838();
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 << 0x1d < 0) {
    iVar3 = FUN_0001a634(param_1,"LABEL_RAW",param_2,param_3);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = *(int *)(iVar1 + 8);
  }
  if (-1 < iVar3 << 0x1e) {
    return 0;
  }
  iVar1 = FUN_0001a574(param_1,"LABEL");
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar3 = FUN_0001a60c(iVar1,param_2,param_3);
  if (iVar3 == 0) {
    iVar2 = FUN_0001ada4(*(undefined4 *)(iVar1 + 4));
    *(uint *)(iVar1 + 8) = iVar2 + 1U;
    if (1 < iVar2 + 1U) {
      return 0;
    }
  }
  FUN_000194f8(iVar1);
  return iVar3;
}
