// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000c65d4，根据条件分支处理，返回处理结果。
// 名称：FUN_000c666a
// 地址：0xc666a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c666a(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00020e90(100);
  if (iVar1 != 0) {
    FUN_000c65d4(iVar1,4);
    FUN_000c65d4(iVar1,0xc);
    FUN_000c65d4(iVar1,param_1);
  }
  return iVar1;
}
