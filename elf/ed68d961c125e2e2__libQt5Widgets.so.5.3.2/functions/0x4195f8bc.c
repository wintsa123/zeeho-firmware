// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTransform::QTransform，操作全局量 PTR_FUN_4196061c_1_41a2f02c，读写参数对象字段，返回处理结果。
// 名称：FUN_4195f8bc
// 地址：0x4195f8bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4195f8bc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4196061c_1_41a2f02c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = &QListData::shared_null;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[10] = &QHashData::shared_null;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0x11] = &QListData::shared_null;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  QTransform::QTransform((QTransform *)(param_1 + 0x14));
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0;
  param_1[0x23] = &QListData::shared_null;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2d] = 0;
  param_1[0x28] = &QMapDataBase::shared_null;
  param_1[0x29] = 0x800000bf;
  param_1[0x2a] = 0x300000;
  *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) & 0xf800 | 0x11;
  return param_1;
}
