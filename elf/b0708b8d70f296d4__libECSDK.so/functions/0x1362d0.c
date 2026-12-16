// 功能：OTAManager：关闭 FtpConnection。
// 名称：closeFtpConnection
// 地址：0x1362d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::closeFtpConnection() */

void __thiscall CarbitECSDK::OTAManager::closeFtpConnection(OTAManager *this)

{
  if (*(int **)(this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb4) + 0xc))();
    if (*(int **)(this + 0xb4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xb4) + 4))();
    }
    *(undefined4 *)(this + 0xb4) = 0;
  }
  if (*(int **)(this + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xb8) + 0xc))();
    if (*(int **)(this + 0xb8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xb8) + 4))();
    }
    *(undefined4 *)(this + 0xb8) = 0;
  }
  return;
}
