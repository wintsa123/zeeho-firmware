// 功能：构造 QXmlStreamReader 对象。
// 名称：QXmlStreamReader
// 地址：0x415d4b8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::QXmlStreamReader(QIODevice*) */

QXmlStreamReader * __thiscall
QXmlStreamReader::QXmlStreamReader(QXmlStreamReader *this,QIODevice *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x1b8);
  FUN_415d47ae(pvVar1,this);
  *(void **)this = pvVar1;
  setDevice((QIODevice *)this);
  return this;
}
