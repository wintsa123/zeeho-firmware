// 功能：ECIntegration：打开 WifiEcService。
// 名称：openWifiEcService
// 地址：0x4e804
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::openWifiEcService() */

bool __thiscall ECIntegration::openWifiEcService(ECIntegration *this)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + 0x1f0) + 0x14))(*(undefined4 *)(this + 0x1f0));
  if (iVar1 == 0) {
    fwrite("open wif service success",1,0x18,stderr);
    fputc(10,stderr);
  }
  else {
    fwrite("open wifi service fail",1,0x16,stderr);
    fputc(10,stderr);
  }
  return iVar1 == 0;
}
