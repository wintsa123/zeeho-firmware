// 功能：构造 QDataStream 对象。
// 名称：QDataStream
// 地址：0x4154fc18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::QDataStream(QByteArray*, QFlags<QIODevice::OpenModeFlag>) */

QDataStream * __thiscall
QDataStream::QDataStream(QDataStream *this,QByteArray *param_1,undefined4 param_3)

{
  QBuffer *this_00;

  *(undefined4 *)this = 0;
  this_00 = operator_new(8);
  QBuffer::QBuffer(this_00,param_1,(QObject *)0x0);
  QObject::blockSignals((QObject *)this_00,true);
  (**(code **)(*(int *)this_00 + 0x34))(this_00,param_3);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0xf;
  *(QBuffer **)(this + 4) = this_00;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined2 *)(this + 8) = 1;
  return this;
}
