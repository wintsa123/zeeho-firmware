// 功能：通过过程链接表转发对 InfoModuleImpl::setSmartPhoneInfo 的调用。
// 名称：setSmartPhoneInfo
// 地址：0x42096a4c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall
InfoModuleImpl::setSmartPhoneInfo
          (InfoModuleImpl *this,QString *param_1,QString *param_2,QVariant *param_3)

{
  setSmartPhoneInfo(this,param_1,param_2,param_3);
  return;
}
