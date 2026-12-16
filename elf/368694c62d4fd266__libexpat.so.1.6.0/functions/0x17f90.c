// 功能：实现 XML_ExpatVersionInfo：处理相关业务逻辑；读写参数对象字段。
// 名称：XML_ExpatVersionInfo
// 地址：0x17f90
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_ExpatVersionInfo(undefined4 *param_1)

{
  *param_1 = 2;
  param_1[1] = 1;
  param_1[2] = 0;
  return;
}
