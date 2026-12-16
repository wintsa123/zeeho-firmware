// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c919c、FUN_001c91b4、FUN_001c91cc，包含循环遍历。
// 名称：FUN_001c6d36
// 地址：0x1c6d36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c6d36(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_18;

  local_18 = param_2;
  while (local_18 != 0) {
    uVar1 = FUN_001c919c(local_18);
    FUN_001c6d36(param_1,uVar1);
    iVar2 = FUN_001c91b4(local_18);
    FUN_001c91cc(param_1,local_18);
    local_18 = iVar2;
  }
  return;
}
