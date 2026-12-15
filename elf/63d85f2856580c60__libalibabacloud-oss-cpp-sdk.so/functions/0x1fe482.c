// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019b674、FUN_001fe52c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001fe482
// 地址：0x1fe482
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001fe482(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_1c;
  int local_14;

  local_1c = param_1;
  local_14 = param_3;
  while( true ) {
    if (local_1c == param_2) break;
    uVar1 = FUN_0019b674(local_14);
    uVar2 = FUN_0019b674(local_1c);
    FUN_001fe52c(uVar1,uVar2,param_4);
    local_1c = local_1c + 0x48;
    local_14 = local_14 + 0x48;
  }
  return local_14;
}
