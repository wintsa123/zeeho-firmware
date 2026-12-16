// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202f2e0、FUN_4202d65c、FUN_4202d520、FUN_42031898，根据条件分支处理。
// 名称：FUN_42031900
// 地址：0x42031900
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42031900(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = FUN_4202d4dc(auStack_20);
  if (iVar1 != 0) {
    iVar1 = FUN_4202f2e0(auStack_20,param_2);
    if (iVar1 != 0) {
      FUN_4202d65c(auStack_20,param_1,param_2);
      FUN_4202d520(auStack_20);
      return;
    }
    FUN_4202d520(auStack_20);
  }
  FUN_42031898(param_1,param_2);
  return;
}
