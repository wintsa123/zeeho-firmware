// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d2c、FUN_0003cdc0，使用字符串 "AUTH %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d358
// 地址：0x3d358
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003d358(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_00019d2c(param_3);
  if (iVar1 == 0) {
    FUN_0003cdc0(param_1,iVar2 + 0x248,"AUTH %s",param_2);
    return;
  }
  FUN_0003cdc0(param_1,iVar2 + 0x248,"AUTH %s %s",param_2,iVar1);
  return;
}
