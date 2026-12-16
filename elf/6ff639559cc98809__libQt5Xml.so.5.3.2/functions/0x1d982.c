// 功能：构造 QDomNamedNodeMap 对象。
// 名称：QDomNamedNodeMap
// 地址：0x1d982
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::QDomNamedNodeMap(QDomNamedNodeMap const&) */

QDomNamedNodeMap * __thiscall
QDomNamedNodeMap::QDomNamedNodeMap(QDomNamedNodeMap *this,QDomNamedNodeMap *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_00021d0e();
  }
  return this;
}
