// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ade，操作全局量 DAT_41bfa6ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ad5a40
// 地址：0x41ad5a40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ad5a40(int param_1)

{
  FUN_41ad6ade(param_1 + 0x14);
  FUN_41ad6ade(param_1 + 0x10);
  FUN_41ad6ade(param_1 + 0xc);
  FUN_41ad6ade(param_1 + 8);
  FUN_41ad6ade(param_1 + 4);
  FUN_41ad6ade(param_1);
  if (DAT_41bfa6ec == -1) {
    DAT_41bfa6ec = -2;
  }
  return param_1;
}
