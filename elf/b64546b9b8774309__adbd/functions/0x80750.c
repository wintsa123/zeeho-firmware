// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c，操作全局量 DAT_000e5254，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080750
// 地址：0x80750
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00080750(int param_1)

{
  int local_24 [7];

  if ((param_1 < 1) || (8 < param_1)) {
    if (DAT_000e5254 == 0) {
      param_1 = -1;
    }
    else {
      local_24[0] = param_1;
      param_1 = FUN_0003ff6c(DAT_000e5254,local_24);
      if (param_1 == -1) {
        param_1 = -1;
      }
      else {
        param_1 = param_1 + 8;
      }
    }
  }
  else {
    param_1 = param_1 + -1;
  }
  return param_1;
}
