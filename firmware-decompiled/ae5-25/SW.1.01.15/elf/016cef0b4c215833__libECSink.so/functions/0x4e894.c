// 功能：ECIntegration：关闭 WifiEcService。
// 名称：closeWifiEcService
// 地址：0x4e894
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::closeWifiEcService() */

void __thiscall ECIntegration::closeWifiEcService(ECIntegration *this)

{
  (**(code **)(**(int **)(this + 0x1f0) + 0x18))(*(undefined4 *)(this + 0x1f0));
  fwrite("close wif service success",1,0x19,stderr);
  fputc(10,stderr);
  return;
}
