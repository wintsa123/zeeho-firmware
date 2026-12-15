// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000ccb84，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000cfb40
// 地址：0xcfb40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cfb40(int param_1,int param_2,undefined4 param_3)

{
  int local_18;
  int iStack_14;
  undefined4 uStack_10;

  if (param_2 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = 0;
    if (*(int *)(param_2 + 0x2d8) != 0) {
      local_18 = param_1;
      iStack_14 = param_2;
      uStack_10 = param_3;
      FUN_00024f92(&local_18);
      if (local_18 < *(int *)(param_2 + 0x2d8)) {
        local_18 = *(int *)(param_2 + 0x2d8) - local_18;
      }
      else {
        FUN_000ccb84(param_1,param_2,0);
        local_18 = 0;
      }
    }
  }
  return local_18;
}
