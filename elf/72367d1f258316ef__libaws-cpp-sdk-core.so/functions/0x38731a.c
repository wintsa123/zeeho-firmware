// 功能：XMLNode 的 PreviousSiblingElement 实现：返回当前节点之前的上一个元素型兄弟节点。
// 名称：PreviousSiblingElement
// 地址：0x38731a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::PreviousSiblingElement(char const*) const */

int __thiscall Aws::External::tinyxml2::XMLNode::PreviousSiblingElement(XMLNode *this,char *param_1)

{
  int iVar1;
  XMLNode *local_c;

  local_c = *(XMLNode **)(this + 0x24);
  while( true ) {
    if (local_c == (XMLNode *)0x0) {
      return 0;
    }
    iVar1 = ToElementWithName(local_c,param_1);
    if (iVar1 != 0) break;
    local_c = *(XMLNode **)(local_c + 0x24);
  }
  return iVar1;
}
