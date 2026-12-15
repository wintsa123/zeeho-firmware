// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：Parent
// 地址：0x3ab45e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::Parent() const */

undefined4 __thiscall Aws::External::tinyxml2::XMLNode::Parent(XMLNode *this)

{
  return *(undefined4 *)(this + 8);
}
