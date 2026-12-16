// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002411e、FUN_00029df8，使用字符串 "tasn_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024082
// 地址：0x24082
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00024082(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c [2];
  int local_14;
  int local_10;
  int local_c;

  local_1c[0] = param_1;
  if ((param_2 == (int *)0x0) || (*param_2 != 0)) {
    local_c = FUN_0002411e(local_1c,param_2,param_3,0xffffffff,param_4);
  }
  else {
    local_c = FUN_0002411e(local_1c,0,param_3,0xffffffff,param_4);
    if (0 < local_c) {
      local_14 = FUN_00029df8(local_c,"tasn_enc.c",0x71);
      if (local_14 == 0) {
        local_c = -1;
      }
      else {
        local_10 = local_14;
        FUN_0002411e(local_1c,&local_14,param_3,0xffffffff,param_4);
        *param_2 = local_10;
      }
    }
  }
  return local_c;
}
