// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCharFormat::QTextCharFormat、QTextBlockFormat::QTextBlockFormat、QBrush::QBrush，读写参数对象字段。
// 名称：FUN_41b31328
// 地址：0x41b31328
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b31328(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  param_1[3] = 0;
  param_1[4] = &QArrayData::shared_null;
  param_1[5] = 0xffffffff;
  param_1[2] = &QListData::shared_null;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)(param_1 + 6));
  QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)(param_1 + 8));
  param_1[0x18] = 0x40000000;
  *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) & 0xf800 | 0x80;
  param_1[0xb] = 0;
  param_1[0xc] = &QArrayData::shared_null;
  param_1[0xd] = &QArrayData::shared_null;
  param_1[0xe] = &QArrayData::shared_null;
  param_1[0xf] = 0xbf800000;
  param_1[0x10] = 0xbf800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 1;
  QBrush::QBrush((QBrush *)(param_1 + 0x1a),4,1,0,param_4);
  param_1[0x1b] = 10;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0xffffffff;
  param_1[0x22] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  return param_1;
}
