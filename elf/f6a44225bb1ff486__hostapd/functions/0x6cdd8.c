// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae，根据条件分支处理，返回处理结果。
// 名称：FUN_0006cdd8
// 地址：0x6cdd8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006cdd8(int *param_1,int param_2)

{
  int iVar1;
  int *local_10;
  int local_c;

  local_10 = param_1;
  local_c = param_2;
  FUN_00033fae(&local_10);
  iVar1 = (int)local_10 - *param_1;
  local_c = local_c - param_1[1];
  if (local_c < 0) {
    iVar1 = iVar1 + -1;
    local_c = local_c + 1000000;
  }
  return iVar1 * 1000 + local_c / 1000;
}
