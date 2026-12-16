// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004315a、FUN_00024c12、FUN_0003d3fa，根据条件分支处理，返回处理结果。
// 名称：FUN_0004309e
// 地址：0x4309e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004309e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_14 = 0;
  local_c = 0;
  local_10 = FUN_0004315a(param_2,&local_14);
  if (-1 < local_10) {
    local_18 = *(undefined4 *)(local_14 + 4);
    local_c = FUN_00024c12(param_3,&local_18,local_10,param_1);
  }
  if (local_14 != 0) {
    FUN_0003d3fa(local_14);
  }
  return local_c;
}
