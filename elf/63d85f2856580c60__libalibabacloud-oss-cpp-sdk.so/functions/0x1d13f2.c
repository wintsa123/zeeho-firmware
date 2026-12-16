// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf80a、FUN_001d17ee、FUN_001d33b6、FUN_001d3142、FUN_001d0580，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d13f2
// 地址：0x1d13f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d13f2(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_20;
  int local_14;

  local_20 = param_2;
  if (param_2 == 0) {
    local_20 = *(int *)(param_1 + 4);
  }
  uVar1 = FUN_001cf80a(param_1);
  uVar1 = FUN_001d17ee(local_20,uVar1);
  for (local_14 = FUN_001d33b6(param_1); local_14 != 0; local_14 = FUN_001d3142(local_14)) {
    uVar2 = FUN_001d0580(local_14);
    uVar3 = FUN_001d059c(local_14);
    FUN_001d3390(uVar1,uVar2,uVar3);
  }
  return uVar1;
}
