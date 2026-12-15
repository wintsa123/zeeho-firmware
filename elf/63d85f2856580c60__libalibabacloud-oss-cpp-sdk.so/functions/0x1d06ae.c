// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d059c、FUN_001cf3b0，根据条件分支处理，返回处理结果。
// 名称：FUN_001d06ae
// 地址：0x1d06ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d06ae(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_001d059c(param_1);
  iVar2 = FUN_001cf3b0(uVar1,param_2);
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
