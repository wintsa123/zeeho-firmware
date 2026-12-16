// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x210d8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::BpServiceShell>::operator=
          (sp<accessory::BpServiceShell> *this,BpServiceShell *param_1)

{
  operator=(this,param_1);
  return;
}
