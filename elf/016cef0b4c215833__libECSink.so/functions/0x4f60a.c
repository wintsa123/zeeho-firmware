// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e1cc、FUN_0004f5aa、FUN_0004f550，根据条件分支处理。
// 名称：FUN_0004f60a
// 地址：0x4f60a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void FUN_0004f60a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0004e1cc();
  if (iVar1 == 0) {
    FUN_0004f5aa(param_1,param_2);
  }
  else {
    FUN_0004f550(param_1,param_2);
  }
  return;
}
