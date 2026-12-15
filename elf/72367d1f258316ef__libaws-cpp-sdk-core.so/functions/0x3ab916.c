// 功能：按名称查找 XML 元素属性并解析为 float；属性缺失时返回错误码 1。
// 名称：QueryFloatAttribute
// 地址：0x3ab916
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::QueryFloatAttribute(char const*, float*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLElement::QueryFloatAttribute
          (XMLElement *this,char *param_1,float *param_2)

{
  XMLAttribute *this_00;
  undefined4 uVar1;

  this_00 = (XMLAttribute *)FindAttribute(this,param_1);
  if (this_00 == (XMLAttribute *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = XMLAttribute::QueryFloatValue(this_00,param_2);
  }
  return uVar1;
}
