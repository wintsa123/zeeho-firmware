// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c1262、QLocale::QLocale、QLocale::system、QLocale::~QLocale、QDate::QDate，操作全局量 PTR_FUN_418d2cbc_1_41a29a40、PTR_LAB_418d2d10_1_41a29aa0，读写参数对象字段，返回处理结果。
// 名称：FUN_418d1568
// 地址：0x418d1568
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d1568(undefined4 *param_1)

{
  QDateTime aQStack_48 [4];
  QTime aQStack_44 [4];
  QDate aQStack_40 [8];
  QLocale aQStack_38 [20];

  FUN_418c1262();
  param_1[0x71] = 0xffffffff;
  param_1[0x72] = 0;
  param_1[0x70] = QColor::operator=;
  param_1[0x73] = 0xffffffff;
  param_1[0x74] = &QArrayData::shared_null;
  param_1[0x75] = &QArrayData::shared_null;
  param_1[0x86] = &QListData::shared_null;
  param_1[0x87] = &QArrayData::shared_null;
  QLocale::QLocale((QLocale *)(param_1 + 0x88));
  param_1[0x89] = 0x10;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 1;
  QLocale::system();
  QLocale::operator=((QLocale *)(param_1 + 0x88),aQStack_38);
  QLocale::~QLocale(aQStack_38);
  param_1[0x76] = 0x12000;
  param_1[0x8f] = &QArrayData::shared_null;
  param_1[0x90] = &QArrayData::shared_null;
  param_1[0x91] = &QArrayData::shared_null;
  param_1[0x92] = &QArrayData::shared_null;
  param_1[0x54] = 0x10;
  param_1[0x78] = 0xffffffff;
  param_1[0x79] = 0;
  param_1[0x7b] = 0xffffffff;
  param_1[0x7c] = 0xffffffff;
  param_1[0x7f] = 0xffffffff;
  param_1[0x80] = 0xffffffff;
  *param_1 = &PTR_FUN_418d2cbc_1_41a29a40;
  param_1[0x70] = &PTR_LAB_418d2d10_1_41a29aa0;
  param_1[0x73] = 0xffffffff;
  param_1[0x96] = 0x80000000;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x71] = 0xfffffffe;
  param_1[0x81] = 0;
  param_1[0x7a] = 0x14000;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 1;
  param_1[0x8d] = 0;
  param_1[0x77] = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined1 *)((int)param_1 + 0x262) = 0;
  QDate::QDate(aQStack_40,0x6d8,9,0xe);
  QTime::QTime(aQStack_44,0,0,0,0);
  QDateTime::QDateTime(aQStack_48,aQStack_40,aQStack_44,0);
  QVariant::QVariant((QVariant *)aQStack_38,aQStack_48);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x48),(Private *)aQStack_38);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QDateTime::~QDateTime(aQStack_48);
  QDate::QDate(aQStack_40,7999,0xc,0x1f);
  QTime::QTime(aQStack_44,0x17,0x3b,0x3b,999);
  QDateTime::QDateTime(aQStack_48,aQStack_40,aQStack_44,0);
  QVariant::QVariant((QVariant *)aQStack_38,aQStack_48);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x4c),(Private *)aQStack_38);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QDateTime::~QDateTime(aQStack_48);
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  FUN_418d00c4(param_1);
  return param_1;
}
