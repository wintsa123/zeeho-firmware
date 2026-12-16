// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021e4e6、FUN_0021f576、std::__lg、FUN_0021d2a6、FUN_0021d314，根据条件分支处理。
// 名称：FUN_0021d0a6
// 地址：0x21d0a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d0a6(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  iVar1 = FUN_0021e4e6(&local_c,&local_10);
  if (iVar1 != 0) {
    iVar1 = FUN_0021f576(&local_10,&local_c);
    iVar1 = std::__lg(iVar1);
    FUN_0021d2a6(local_c,local_10,iVar1 << 1,param_3);
    FUN_0021d314(local_c,local_10,param_3);
  }
  return;
}
