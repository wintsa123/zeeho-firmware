// 功能：析构 QXmlParseException 对象。
// 名称：~QXmlParseException
// 地址：0x232ac
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlParseException::~QXmlParseException() */

QXmlParseException * __thiscall QXmlParseException::~QXmlParseException(QXmlParseException *this)

{
  void *pvVar1;

  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    FUN_00021dbe((int)pvVar1 + 0x10);
    FUN_00021dbe((int)pvVar1 + 0xc);
    FUN_00021dbe(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
