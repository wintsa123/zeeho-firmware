// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_41af7dac
// 地址：0x41af7dac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af7dac(undefined4 *param_1,undefined4 param_2)

{
  *(undefined2 *)(param_1 + 1) = 1;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  *param_1 = &QArrayData::shared_null;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0x12] = &QArrayData::shared_null;
  param_1[2] = 0;
  param_1[0x10] = &QMapDataBase::shared_null;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[0xf] = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x13] = param_2;
  return;
}
