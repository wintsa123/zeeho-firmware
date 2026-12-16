// 功能：构造 QXmlStreamWriter 对象。
// 名称：QXmlStreamWriter
// 地址：0x415d30ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::QXmlStreamWriter(QIODevice*) */

QXmlStreamWriter * __thiscall
QXmlStreamWriter::QXmlStreamWriter(QXmlStreamWriter *this,QIODevice *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(100);
  FUN_415d3050(pvVar1,this);
  *(void **)this = pvVar1;
  *(QIODevice **)((int)pvVar1 + 0x2c) = param_1;
  return this;
}
