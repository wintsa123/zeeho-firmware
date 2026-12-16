// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dcba，使用字符串 "BOOL ABSENT"，根据条件分支处理，返回处理结果。
// 名称：FUN_00078b0e
// 地址：0x78b0e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00078b0e(undefined4 param_1,int param_2)

{
  int iVar1;
  char *local_c;

  if (param_2 == -1) {
    local_c = "BOOL ABSENT";
  }
  else if (param_2 == 0) {
    local_c = "FALSE";
  }
  else {
    local_c = "TRUE";
  }
  iVar1 = FUN_0003dcba(param_1,local_c);
  return 0 < iVar1;
}
