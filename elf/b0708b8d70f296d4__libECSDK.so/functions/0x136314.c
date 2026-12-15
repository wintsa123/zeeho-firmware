// 功能：OTAManager：关闭 FtpDataConnection。
// 名称：closeFtpDataConnection
// 地址：0x136314
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::closeFtpDataConnection() */

void __thiscall CarbitECSDK::OTAManager::closeFtpDataConnection(OTAManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0xb8);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0xc))(piVar1);
  if (*(int **)(this + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb8) + 4))();
  }
  *(undefined4 *)(this + 0xb8) = 0;
  return;
}
