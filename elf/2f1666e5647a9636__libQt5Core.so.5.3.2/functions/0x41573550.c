// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff、0xffff。
// 名称：FUN_41573550
// 地址：0x41573550
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41573550(undefined4 *param_1)

{
  *param_1 = QArrayData::shared_null;
  param_1[1] = QArrayData::shared_null;
  param_1[2] = 0xffffffff;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  return;
}
