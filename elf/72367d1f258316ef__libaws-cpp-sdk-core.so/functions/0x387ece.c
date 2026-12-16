// 功能：解析属性文本并调用 XMLUtil::ToDouble 写入输出参数，转换成功返回 0、格式不符返回 2。
// 名称：QueryDoubleValue
// 地址：0x387ece
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::QueryDoubleValue(double*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLAttribute::QueryDoubleValue(XMLAttribute *this,double *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;

  pcVar1 = (char *)Value(this);
  iVar2 = XMLUtil::ToDouble(pcVar1,param_1);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
