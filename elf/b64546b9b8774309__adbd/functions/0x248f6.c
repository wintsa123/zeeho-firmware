// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000249c8、FUN_00027484、FUN_00027582、FUN_00027648，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000248f6
// 地址：0x248f6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000248f6(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int local_28;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  local_18 = *(int *)(param_3 + 4);
  local_c = FUN_000249c8(param_1,0,&local_18,param_3);
  if (((local_18 == 0x10) || (local_18 == 0x11)) || (local_18 == -3)) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  if (local_c == -1) {
    local_c = 0;
  }
  else {
    if (local_c == -2) {
      local_14 = 2;
      local_c = 0;
    }
    local_28 = param_4;
    if (param_4 == -1) {
      local_28 = local_18;
    }
    if (param_2 != (int *)0x0) {
      if (local_10 != 0) {
        FUN_00027484(param_2,local_14,local_c,local_28,param_5);
      }
      FUN_000249c8(param_1,*param_2,&local_18,param_3);
      if (local_14 == 0) {
        *param_2 = *param_2 + local_c;
      }
      else {
        FUN_00027582(param_2);
      }
    }
    if (local_10 != 0) {
      local_c = FUN_00027648(local_14,local_c,local_28);
    }
  }
  return local_c;
}
