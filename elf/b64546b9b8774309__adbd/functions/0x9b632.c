// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043652、FUN_000a073c、FUN_0002a054，根据条件分支处理，返回处理结果。
// 名称：FUN_0009b632
// 地址：0x9b632
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b632(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_14 = 0;
  local_c = FUN_00043652(param_2,&local_14);
  if (local_c < 1) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_000a073c(param_1,0xa7,0x10,local_14,local_c);
    FUN_0002a054(local_14);
  }
  return local_10;
}
