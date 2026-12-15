// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e1cc、FUN_0004f580、FUN_0004f51a，根据条件分支处理，返回处理结果。
// 名称：FUN_0004f5cc
// 地址：0x4f5cc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f5cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0004e1cc();
  if (iVar1 == 0) {
    uVar2 = FUN_0004f580(param_1,param_2);
  }
  else {
    uVar2 = FUN_0004f51a(param_1,param_2);
  }
  return uVar2;
}
