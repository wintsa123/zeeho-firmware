// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004315a、FUN_0003d3fa，根据条件分支处理，返回处理结果。
// 名称：FUN_00043044
// 地址：0x43044
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00043044(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_14 = 0;
  local_c = 0;
  local_10 = FUN_0004315a(param_3,&local_14);
  if (-1 < local_10) {
    local_18 = *(undefined4 *)(local_14 + 4);
    local_c = (*param_2)(param_4,&local_18,local_10);
  }
  if (local_14 != 0) {
    FUN_0003d3fa(local_14);
  }
  return local_c;
}
