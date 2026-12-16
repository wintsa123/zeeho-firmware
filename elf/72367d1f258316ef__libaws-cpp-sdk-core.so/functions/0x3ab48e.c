// 功能：返回表达式 *(int *)(this + 0x1c) == 0 的值。
// 名称：NoChildren
// 地址：0x3ab48e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::NoChildren() const */

bool __thiscall Aws::External::tinyxml2::XMLNode::NoChildren(XMLNode *this)

{
  return *(int *)(this + 0x1c) == 0;
}
