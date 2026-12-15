// 功能：读取元素首文本节点并转换为 Bool 值，文本缺失或解析失败时返回调用方给出的默认值。
// 名称：BoolText
// 地址：0x3887a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::BoolText(bool) const */

undefined1 __thiscall Aws::External::tinyxml2::XMLElement::BoolText(XMLElement *this,bool param_1)

{
  bool local_9;

  local_9 = param_1;
  QueryBoolText(this,&local_9);
  return local_9;
}
