// 功能：将调用转交给 xmlSaveFormatFileEnc，不传入参数。
// 名称：xmlSaveFileEnc
// 地址：0xa4ad8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSaveFileEnc(void)

{
  xmlSaveFormatFileEnc();
  return;
}
