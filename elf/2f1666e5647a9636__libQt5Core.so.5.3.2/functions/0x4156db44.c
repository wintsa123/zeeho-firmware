// 功能：实现 beginReadArray：查询、读取或获取所需数据；调用 QSettings::beginReadArray、FUN_4156b390、FUN_414d5462、FUN_4156daac、FUN_414d7bdc，使用字符串 "size"，读写参数对象字段，返回处理结果。
// 名称：beginReadArray
// 地址：0x4156db44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::beginReadArray(QString const&) */

undefined4 QSettings::beginReadArray(QString *param_1)

{
  undefined4 uVar1;
  undefined4 local_44;
  int local_40;
  char *pcStack_3c;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;

  uVar1 = *(undefined4 *)(param_1 + 4);
  FUN_4156b390((QVariant *)local_38);
  local_28 = local_38[0];
  FUN_414d5462();
  local_24 = 0;
  uStack_20 = 0xffffffff;
  FUN_4156daac(uVar1,(QString *)&local_28);
  FUN_414d7bdc((QString *)&local_28);
  FUN_414d7bdc((QVariant *)local_38);
  FUN_414dabe4(&local_40,"size");
  local_44 = QString::fromLatin1_helper(pcStack_3c,local_40);
  local_30 = 0x80000000;
  local_38[0] = 0;
  value((QString *)&local_28,(QVariant *)param_1);
  uVar1 = ::QVariant::toInt((bool *)&local_28);
  ::QVariant::~QVariant((QVariant *)&local_28);
  ::QVariant::~QVariant((QVariant *)local_38);
  FUN_414d7bdc(&local_44);
  return uVar1;
}
