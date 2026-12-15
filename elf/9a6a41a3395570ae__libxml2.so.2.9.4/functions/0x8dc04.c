// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aaa4、FUN_0008db38，操作全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_0008dc04
// 地址：0x8dc04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008dc04(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0008aaa4(param_2,&DAT_000df924);
  if (iVar1 == 0) {
    return;
  }
  FUN_0008db38(param_1,iVar1);
  return;
}
