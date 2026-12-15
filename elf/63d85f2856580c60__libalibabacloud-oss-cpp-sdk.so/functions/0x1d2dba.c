// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2d76，根据条件分支处理，返回处理结果。
// 名称：FUN_001d2dba
// 地址：0x1d2dba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d2dba(byte param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001d2d76(param_1);
  if ((((iVar1 == 0) && (9 < param_1 - 0x30)) && (param_1 != 0x2e)) && (param_1 != 0x2d)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
