// 功能：OALController：处理 LicenseAuthFail 事件。
// 名称：onLicenseAuthFail
// 地址：0x570e4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onLicenseAuthFail(int, char const*) */

void __thiscall OALController::onLicenseAuthFail(OALController *this,int param_1,char *param_2)

{
  printf("[ESC]-------------------onLicenseAuthFail errMsg:%s\n",param_2);
  ECIntegration::initialize(*(ECIntegration **)(this + 0x24));
  return;
}
