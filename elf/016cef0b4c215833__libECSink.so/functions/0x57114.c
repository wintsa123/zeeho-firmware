// 功能：OALController：处理 LicenseAuthSuccess 事件。
// 名称：onLicenseAuthSuccess
// 地址：0x57114
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onLicenseAuthSuccess(int, char const*) */

void __thiscall OALController::onLicenseAuthSuccess(OALController *this,int param_1,char *param_2)

{
  printf("[ESC]-------------------onLicenseAuthSuccess msg:%s\n",param_2);
  return;
}
