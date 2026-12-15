// 功能：读取指定名称属性并转换为 Float 值，属性缺失或解析失败时返回调用方给定的默认值。
// 名称：FloatAttribute
// 地址：0x388284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::FloatAttribute(char const*, float) const */

float __thiscall
Aws::External::tinyxml2::XMLElement::FloatAttribute(XMLElement *this,char *param_1,float param_2)

{
  float local_c;

  local_c = param_2;
  QueryFloatAttribute(this,param_1,&local_c);
  return local_c;
}
