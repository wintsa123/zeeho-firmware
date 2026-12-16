// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000341d4、FUN_00034d68，根据条件分支处理。
// 名称：FUN_00034dfc
// 地址：0x34dfc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034dfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000341d4(param_1,param_3,param_4);
  if (iVar1 == 0) {
    return;
  }
  FUN_00034d68(param_1,param_2,iVar1,param_4);
  return;
}
