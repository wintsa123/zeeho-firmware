// 功能：通过过程链接表转发对 Json::StyledWriter::pushValue 的调用。
// 名称：pushValue
// 地址：0xe3c90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall Json::StyledWriter::pushValue(StyledWriter *this,string *param_1)

{
  pushValue(this,param_1);
  return;
}
