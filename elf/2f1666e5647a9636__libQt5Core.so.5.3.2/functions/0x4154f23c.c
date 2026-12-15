// 功能：构造 QBuffer 对象。
// 名称：QBuffer
// 地址：0x4154f23c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::QBuffer(QByteArray*, QObject*) */

QBuffer * __thiscall QBuffer::QBuffer(QBuffer *this,QByteArray *param_1,QObject *param_2)

{
  QIODevicePrivate *this_00;
  QByteArray *this_01;

  this_00 = operator_new(0x98);
  QIODevicePrivate::QIODevicePrivate(this_00);
  *(undefined ***)this_00 = &PTR_FUN_4154f5c0_1_41786e90;
  *(undefined4 *)(this_00 + 0x80) = 0;
  *(undefined4 *)(this_00 + 0x90) = 0;
  this_00[0x94] = (QIODevicePrivate)0x0;
  *(undefined1 **)(this_00 + 0x84) = QArrayData::shared_null;
  *(undefined8 *)(this_00 + 0x88) = 0;
  QIODevice::QIODevice((QIODevice *)this,this_00,param_2);
  *(undefined ***)this = &PTR_metaObject_41786ec4;
  this_01 = (QByteArray *)(*(int *)(this + 4) + 0x84);
  if (param_1 == (QByteArray *)0x0) {
    param_1 = this_01;
  }
  *(QByteArray **)(*(int *)(this + 4) + 0x80) = param_1;
  QByteArray::clear(this_01);
  return this;
}
