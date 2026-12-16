// 功能：构造 QTextStream 对象。
// 名称：QTextStream
// 地址：0x4155f246
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::QTextStream(QByteArray const&, QFlags<QIODevice::OpenModeFlag>) */

QTextStream * __thiscall
QTextStream::QTextStream(QTextStream *this,QByteArray *param_1,undefined4 param_3)

{
  void *pvVar1;
  QBuffer *this_00;
  undefined4 *puVar2;

  *(undefined ***)this = &PTR__QTextStream_417871d8;
  pvVar1 = operator_new(0xa8);
  FUN_4155d678(pvVar1,this);
  *(void **)(this + 4) = pvVar1;
  this_00 = operator_new(8);
  QBuffer::QBuffer(this_00,(QObject *)0x0);
  QBuffer::setData(this_00,param_1);
  (**(code **)(*(int *)this_00 + 0x34))(this_00,param_3);
  puVar2 = *(undefined4 **)(this + 4);
  *puVar2 = this_00;
  *(undefined1 *)(puVar2 + 0x29) = 1;
  FUN_4155fa60(puVar2 + 1,this,this_00);
  puVar2[0x25] = 0;
  return this;
}
