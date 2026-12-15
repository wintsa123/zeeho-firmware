// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_415bab14
// 地址：0x415bab14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415bab14(undefined4 *param_1)

{
  param_1[3] = 0xffffffff;
  *(undefined2 *)(param_1 + 4) = 0;
  *param_1 = QArrayData::shared_null;
  param_1[1] = QArrayData::shared_null;
  param_1[5] = 0xffffffff;
  param_1[6] = QArrayData::shared_null;
  param_1[7] = 0;
  return;
}
