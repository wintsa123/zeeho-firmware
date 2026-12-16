// 功能：从内存池创建 XMLText 节点并把文本设为指定内容，返回该节点。
// 名称：NewText
// 地址：0x388fbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::NewText(char const*) */

XMLText * __thiscall Aws::External::tinyxml2::XMLDocument::NewText(XMLDocument *this,char *param_1)

{
  XMLText *this_00;

  this_00 = CreateUnlinkedNode<Aws::External::tinyxml2::XMLText,56>(this,(MemPoolT *)(this + 0x124))
  ;
  XMLNode::SetValue((XMLNode *)this_00,param_1,false);
  return this_00;
}
