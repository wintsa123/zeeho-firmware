// 功能：析构 QXmlSimpleReader 对象。
// 名称：~QXmlSimpleReader
// 地址：0x244da
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::~QXmlSimpleReader() */

QXmlSimpleReader * __thiscall QXmlSimpleReader::~QXmlSimpleReader(QXmlSimpleReader *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 4);
  *(undefined ***)this = &PTR__QXmlSimpleReader_0003cd44;
  if (pvVar1 != (void *)0x0) {
    FUN_000243f0(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
