// 功能：析构 QXmlNamespaceSupport 对象。
// 名称：~QXmlNamespaceSupport
// 地址：0x23f90
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::~QXmlNamespaceSupport() */

QXmlNamespaceSupport * __thiscall
QXmlNamespaceSupport::~QXmlNamespaceSupport(QXmlNamespaceSupport *this)

{
  void *pvVar1;

  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    FUN_0002a0e6((int)pvVar1 + 4);
    FUN_0002a0fc(pvVar1);
    operator_delete(pvVar1);
  }
  return this;
}
