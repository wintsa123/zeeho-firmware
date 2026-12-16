// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf80a、FUN_001d18bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d04d8
// 地址：0x1d04d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d04d8(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_18;

  local_18 = param_2;
  if (param_2 == 0) {
    local_18 = *(int *)(param_1 + 4);
  }
  uVar1 = FUN_001cf80a(param_1);
  uVar1 = FUN_001d18bc(local_18,uVar1);
  return uVar1;
}
