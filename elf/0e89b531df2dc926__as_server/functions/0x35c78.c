// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039b9c，根据条件分支处理，返回处理结果。
// 名称：FUN_00035c78
// 地址：0x35c78
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00035c78(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00039b9c(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffc18;
  }
  return uVar2;
}
