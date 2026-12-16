// 功能：通过过程链接表转发对 CarbitECSDK::PXC::queryTime 的调用。
// 名称：queryTime
// 地址：0xe7348
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::PXC::queryTime
          (PXC *this,ulonglong *param_1,ulonglong *param_2,char *param_3,uint param_4,char *param_5,
          uint param_6)

{
  queryTime(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
