// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0002c408
// 地址：0x2c408
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002c408(undefined4 *param_1)

{
  *param_1 = &QListData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = &QArrayData::shared_null;
  param_1[3] = &QArrayData::shared_null;
  param_1[4] = &QArrayData::shared_null;
  param_1[5] = &QArrayData::shared_null;
  param_1[6] = &QArrayData::shared_null;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 1;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf0 | 8;
  return;
}
