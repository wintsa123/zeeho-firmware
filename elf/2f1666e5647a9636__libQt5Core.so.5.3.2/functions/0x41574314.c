// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac86，操作全局量 DAT_4178d6b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41574314
// 地址：0x41574314
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41574314(int param_1)

{
  FUN_414dac86(param_1 + 4);
  FUN_414dac86(param_1);
  if (DAT_4178d6b4 == -1) {
    DAT_4178d6b4 = -2;
  }
  return param_1;
}
