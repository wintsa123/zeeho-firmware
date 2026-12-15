// 功能：构造 QDirIterator 对象。
// 名称：QDirIterator
// 地址：0x41553e64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirIterator::QDirIterator(QString const&, QFlags<QDir::Filter>,
   QFlags<QDirIterator::IteratorFlag>) */

QDirIterator * __thiscall
QDirIterator::QDirIterator
          (QDirIterator *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined1 *local_34;
  undefined1 auStack_30 [20];

  FUN_41573570(auStack_30);
  local_34 = QListData::shared_null;
  pvVar1 = operator_new(0x38);
  FUN_41553c08(pvVar1,auStack_30,&local_34,param_3,param_4,1);
  *(void **)this = pvVar1;
  FUN_414dac86(&local_34);
  FUN_4154ead6(auStack_30);
  return this;
}
