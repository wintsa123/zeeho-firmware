// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 DAT_41bedb44，读写参数对象字段，使用常量 0x1fffffc0、0x101。
// 名称：FUN_41b35dbe
// 地址：0x41b35dbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b35dbe(undefined4 *param_1)

{
  *param_1 = &DAT_41bedb44;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0x1fffffc0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0x101;
  param_1[0x14] = &QListData::shared_null;
  return;
}
