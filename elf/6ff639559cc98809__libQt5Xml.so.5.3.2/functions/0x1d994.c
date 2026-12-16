// 功能：构造 QDomNamedNodeMap 对象。
// 名称：QDomNamedNodeMap
// 地址：0x1d994
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::QDomNamedNodeMap(QDomNamedNodeMapPrivate*) */

QDomNamedNodeMap * __thiscall
QDomNamedNodeMap::QDomNamedNodeMap(QDomNamedNodeMap *this,QDomNamedNodeMapPrivate *param_1)

{
  *(QDomNamedNodeMapPrivate **)this = param_1;
  if (param_1 != (QDomNamedNodeMapPrivate *)0x0) {
    FUN_00021d0e(param_1);
  }
  return this;
}
