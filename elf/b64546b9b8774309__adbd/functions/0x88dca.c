// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088e60、FUN_00089c7c、FUN_0008926e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00088dca
// 地址：0x88dca
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00088dca(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 local_c;

  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    local_c = FUN_00088e60(param_1,param_2,param_3,param_4,param_5);
  }
  else if (((param_2[1] == 1) && (param_2[3] == 0)) && ((*(uint *)(param_3 + 0x10) & 4) == 0)) {
    local_c = FUN_00089c7c(param_1,*(undefined4 *)*param_2,param_3,param_4,param_5,0);
  }
  else {
    local_c = FUN_0008926e(param_1,param_2,param_3,param_4,param_5,0);
  }
  return local_c;
}
