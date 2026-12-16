// 功能：构造 QDirIterator 对象。
// 名称：QDirIterator
// 地址：0x41553ed4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::QDirIterator(QString const&, QFlags<QDirIterator::IteratorFlag>) */

QDirIterator * __thiscall
QDirIterator::QDirIterator(QDirIterator *this,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined1 *local_2c;
  undefined1 auStack_28 [16];

  FUN_41573570(auStack_28);
  local_2c = QListData::shared_null;
  pvVar1 = operator_new(0x38);
  FUN_41553c08(pvVar1,auStack_28,&local_2c,0xffffffff,param_3,1);
  *(void **)this = pvVar1;
  FUN_414dac86(&local_2c);
  FUN_4154ead6(auStack_28);
  return this;
}
