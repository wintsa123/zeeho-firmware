// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QPainterPath::QPainterPath、QBrush::QBrush、QFont::QFont、QPalette::QPalette，操作全局量 DAT_41a2802c，读写参数对象字段，返回处理结果。
// 名称：FUN_419669d4
// 地址：0x419669d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_419669d4(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined **)param_1 = &DAT_41a2802c;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) & 0xfffe0000 | 0x170a2;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 **)(param_1 + 0x7c) = &QListData::shared_null;
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 **)(param_1 + 0x88) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x94) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x98) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x8c) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x90) = &QListData::shared_null;
  QBrush::QBrush((QBrush *)(param_1 + 0x9c));
  QBrush::QBrush((QBrush *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xa4) = 2;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 **)(param_1 + 200) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 **)(param_1 + 0xd0) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0xd4) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 **)(param_1 + 0xe4) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0xe8) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 **)(param_1 + 0xf4) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0xf8) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0xfc) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0x100) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x104) = &QMapDataBase::shared_null;
  *(undefined4 *)(param_1 + 0x108) = 0;
  QFont::QFont((QFont *)(param_1 + 0x10c));
  QPalette::QPalette((QPalette *)(param_1 + 0x114));
  QStyleOptionGraphicsItem::QStyleOptionGraphicsItem((QStyleOptionGraphicsItem *)(param_1 + 0x11c));
  *(undefined4 **)(param_1 + 0x178) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0x17c) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0x180) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x184) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x188) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x18c) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 400) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x194) = &QListData::shared_null;
  return param_1;
}
