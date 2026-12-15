// 功能：通过过程链接表转发对 Json::StyledWriter::writeValue 的调用。
// 名称：writeValue
// 地址：0x3cb58
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  writeValue(this,param_1);
  return;
}
