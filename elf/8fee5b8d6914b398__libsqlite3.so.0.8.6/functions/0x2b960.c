// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b920、FUN_0001cfe0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b960
// 地址：0x2b960
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002b960(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002b920();
  if (iVar1 == 0) {
    FUN_0001cfe0(param_1,param_2);
    return 0;
  }
  return iVar1;
}
