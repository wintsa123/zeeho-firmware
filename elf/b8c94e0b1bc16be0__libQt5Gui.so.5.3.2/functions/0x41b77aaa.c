// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff、0xbf800000。
// 名称：FUN_41b77aaa
// 地址：0x41b77aaa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b77aaa(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[6] = 0;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = 0x1e;
  param_1[3] = 0xffffffff;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[4] = 0xffffffff;
  param_1[5] = &QArrayData::shared_null;
  param_1[9] = 1;
  return;
}
