// 功能：构造 QTextStream 对象。
// 名称：QTextStream
// 地址：0x4155f9cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::QTextStream(QByteArray*, QFlags<QIODevice::OpenModeFlag>) */

QTextStream * __thiscall
QTextStream::QTextStream(QTextStream *this,QByteArray *param_1,undefined4 param_3)

{
  undefined4 *puVar1;
  QBuffer *this_00;

  *(undefined ***)this = &PTR__QTextStream_417871d8;
  puVar1 = operator_new(0xa8);
  FUN_4155d678(puVar1,this);
  *(undefined4 **)(this + 4) = puVar1;
  this_00 = operator_new(8);
  QBuffer::QBuffer(this_00,param_1,(QObject *)0x0);
  *puVar1 = this_00;
  QBuffer::open(this_00,param_3);
  *(undefined1 *)(puVar1 + 0x29) = 1;
  FUN_4155fa60(puVar1 + 1,this,*puVar1);
  puVar1[0x25] = 0;
  return this;
}
