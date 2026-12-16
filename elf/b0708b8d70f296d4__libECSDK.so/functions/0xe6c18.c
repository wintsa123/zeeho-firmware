// 功能：通过过程链接表转发对 Json::StyledStreamWriter::pushValue 的调用。
// 名称：pushValue
// 地址：0xe6c18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall Json::StyledStreamWriter::pushValue(StyledStreamWriter *this,string *param_1)

{
  pushValue(this,param_1);
  return;
}
