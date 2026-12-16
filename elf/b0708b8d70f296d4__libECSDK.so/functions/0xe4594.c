// 功能：通过过程链接表转发对 ECSDK_MARKUP::FilePos::FileWriteText 的调用。
// 名称：FileWriteText
// 地址：0xe4594
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall ECSDK_MARKUP::FilePos::FileWriteText(FilePos *this,string *param_1,int param_2)

{
  FileWriteText(this,param_1,param_2);
  return;
}
