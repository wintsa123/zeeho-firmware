// 功能：构造 QTranslator 对象。
// 名称：QTranslator
// 地址：0x415b050e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::QTranslator(QObject*) */

QTranslator * __thiscall QTranslator::QTranslator(QTranslator *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x74);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_417834d4;
  this_00[0x40] = (QObjectPrivate)((byte)this_00[0x40] & 0xfe);
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 100) = 0;
  *(undefined1 **)(this_00 + 0x50) = QListData::shared_null;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417892b4;
  return this;
}
