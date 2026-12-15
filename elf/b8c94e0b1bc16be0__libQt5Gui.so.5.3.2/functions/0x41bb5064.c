// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7f7fffff、0xbf800000。
// 名称：FUN_41bb5064
// 地址：0x41bb5064
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb5064(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x7f7fffff;
  param_1[3] = 0xbf800000;
  param_1[4] = 0xbf800000;
  return;
}
