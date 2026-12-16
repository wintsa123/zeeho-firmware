// 功能：通过过程链接表转发对 ECSDK_MARKUP::FilePos::FileFlush 的调用。
// 名称：FileFlush
// 地址：0xe8be0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
ECSDK_MARKUP::FilePos::FileFlush(FilePos *this,string *param_1,int param_2,bool param_3)

{
  FileFlush(this,param_1,param_2,param_3);
  return;
}
