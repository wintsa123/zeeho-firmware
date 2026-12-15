// 功能：读取指定名称属性并转换为 Int 值，属性缺失或解析失败时返回调用方给定的默认值。
// 名称：IntAttribute
// 地址：0x3881a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::IntAttribute(char const*, int) const */

int __thiscall
Aws::External::tinyxml2::XMLElement::IntAttribute(XMLElement *this,char *param_1,int param_2)

{
  int local_c;

  local_c = param_2;
  QueryIntAttribute(this,param_1,&local_c);
  return local_c;
}
