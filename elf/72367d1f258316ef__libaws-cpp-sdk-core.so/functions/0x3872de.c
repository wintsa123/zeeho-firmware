// 功能：XMLNode 的 NextSiblingElement 实现：返回当前节点之后的下一个元素型兄弟节点。
// 名称：NextSiblingElement
// 地址：0x3872de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::NextSiblingElement(char const*) const */

int __thiscall Aws::External::tinyxml2::XMLNode::NextSiblingElement(XMLNode *this,char *param_1)

{
  int iVar1;
  XMLNode *local_c;

  local_c = *(XMLNode **)(this + 0x28);
  while( true ) {
    if (local_c == (XMLNode *)0x0) {
      return 0;
    }
    iVar1 = ToElementWithName(local_c,param_1);
    if (iVar1 != 0) break;
    local_c = *(XMLNode **)(local_c + 0x28);
  }
  return iVar1;
}
