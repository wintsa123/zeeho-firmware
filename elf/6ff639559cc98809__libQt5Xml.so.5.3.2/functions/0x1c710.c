// 功能：实现 isDocumentFragment：检查条件或比较数据并返回判断结果；调用 QDomNode::isDocumentFragment、FUN_00021c10，根据条件分支处理，返回处理结果。
// 名称：isDocumentFragment
// 地址：0x1c710
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isDocumentFragment() const */

void __thiscall QDomNode::isDocumentFragment(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c10();
  return;
}
