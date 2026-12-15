// 功能：实现 isElement：检查条件或比较数据并返回判断结果；调用 QDomNode::isElement、FUN_00021c46，根据条件分支处理，返回处理结果。
// 名称：isElement
// 地址：0x1c72e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::isElement() const */

void __thiscall QDomNode::isElement(QDomNode *this)

{
  if (*(int *)this == 0) {
    return;
  }
  FUN_00021c46();
  return;
}
