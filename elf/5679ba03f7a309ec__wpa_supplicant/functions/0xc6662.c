// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000c65d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c6662
// 地址：0xc6662
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c6662(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_00020e90(param_2 + 100);
  if (iVar1 != 0) {
    FUN_000c65d4(iVar1,4);
    FUN_000c65d4(iVar1,10);
    FUN_000c65d4(iVar1,param_1);
  }
  return iVar1;
}
