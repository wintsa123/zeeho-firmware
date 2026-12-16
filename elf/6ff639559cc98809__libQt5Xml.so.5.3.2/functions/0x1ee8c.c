// 功能：析构 QDomNode 对象。
// 名称：~QDomNode
// 地址：0x1ee8c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::~QDomNode() */

QDomNode * __thiscall QDomNode::~QDomNode(QDomNode *this)

{
  int iVar1;

  if (((*(int *)this != 0) && (iVar1 = FUN_00021d8c(*(int *)this + 4), iVar1 == 0)) &&
     (*(int **)this != (int *)0x0)) {
    (**(code **)(**(int **)this + 4))();
  }
  return this;
}
