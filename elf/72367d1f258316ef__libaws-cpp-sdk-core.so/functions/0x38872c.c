// 功能：读取元素首文本节点并转换为 Int 值，文本缺失或解析失败时返回调用方给出的默认值。
// 名称：IntText
// 地址：0x38872c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::IntText(int) const */

int __thiscall Aws::External::tinyxml2::XMLElement::IntText(XMLElement *this,int param_1)

{
  int local_c;

  local_c = param_1;
  QueryIntText(this,&local_c);
  return local_c;
}
