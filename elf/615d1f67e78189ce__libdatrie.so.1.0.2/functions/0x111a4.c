// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010e08、FUN_00010e18、FUN_00010f90、FUN_00010f80。
// 名称：FUN_000111a4
// 地址：0x111a4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_000111a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00010e08();
  iVar2 = FUN_00010e18(param_1,param_2);
  FUN_00010f90(param_1,-iVar1,iVar2);
  FUN_00010f80(param_1,-iVar2,iVar1);
  return;
}
