// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c870
// 地址：0x2c870
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002c870(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5,uint param_6)

{
  int iVar1;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  if (param_3 == 0) {
    local_1c = 0;
  }
  else {
    local_c = 0;
    local_10 = param_3;
    while (local_c < local_10) {
      local_14 = (local_10 + local_c) / 2;
      local_1c = param_2 + param_4 * local_14;
      local_18 = (*param_5)(param_1,local_1c);
      if (local_18 < 0) {
        local_10 = local_14;
      }
      else {
        if (local_18 < 1) break;
        local_c = local_14 + 1;
      }
    }
    if ((local_18 == 0) || ((param_6 & 1) != 0)) {
      if ((local_18 == 0) && ((param_6 & 2) != 0)) {
        while ((0 < local_14 &&
               (iVar1 = (*param_5)(param_1,param_4 * (local_14 + -1) + param_2), iVar1 == 0))) {
          local_14 = local_14 + -1;
        }
        local_1c = param_2 + param_4 * local_14;
      }
    }
    else {
      local_1c = 0;
    }
  }
  return local_1c;
}
