// 功能：构造 QDomDocumentFragment 对象。
// 名称：QDomDocumentFragment
// 地址：0x1d6c4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocumentFragment::QDomDocumentFragment(QDomDocumentFragmentPrivate*) */

QDomDocumentFragment * __thiscall
QDomDocumentFragment::QDomDocumentFragment
          (QDomDocumentFragment *this,QDomDocumentFragmentPrivate *param_1)

{
  QDomNode::QDomNode((QDomNode *)this,(QDomNodePrivate *)param_1);
  return this;
}
