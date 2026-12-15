// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c，操作全局量 DAT_000e4d00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004aeb2
// 地址：0x4aeb2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004aeb2(int param_1)

{
  int local_28 [8];

  if ((param_1 < 1) || (9 < param_1)) {
    if (DAT_000e4d00 == 0) {
      param_1 = -1;
    }
    else {
      local_28[0] = param_1;
      param_1 = FUN_0003ff6c(DAT_000e4d00,local_28);
      if (param_1 == -1) {
        param_1 = -1;
      }
      else {
        param_1 = param_1 + 9;
      }
    }
  }
  else {
    param_1 = param_1 + -1;
  }
  return param_1;
}
