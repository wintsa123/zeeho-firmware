// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a04be、FUN_00225d3c、FUN_00225d24、FUN_00225bd0、client，使用字符串 "client(%p) DisableRequest"，并访问全局量 DAT_0027c084，根据条件分支处理。
// 名称：FUN_00191024
// 地址：0x191024
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00191024(undefined4 param_1)

{
  bool bVar1;
  int iVar2;

  FUN_001a04be(param_1);
  iVar2 = FUN_00225d3c();
  if ((iVar2 == 0) || (iVar2 = FUN_00225d24(), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00225bd0(5,DAT_0027c084,"client(%p) DisableRequest",param_1);
  }
  return;
}
