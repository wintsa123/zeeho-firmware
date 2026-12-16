// 功能：将调用转交给 xmlSaveFormatFileEnc。
// 名称：xmlSaveFile
// 地址：0xc1e04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSaveFile(undefined4 param_1,undefined4 param_2)

{
  xmlSaveFormatFileEnc(param_1,param_2,0);
  return;
}
