// 功能：OTAManager：打开 FtpDataConnection。
// 名称：openFtpDataConnection
// 地址：0x13e77c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::openFtpDataConnection() */

undefined4 __thiscall CarbitECSDK::OTAManager::openFtpDataConnection(OTAManager *this)

{
  int iVar1;
  Socket *this_00;
  undefined4 uVar2;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];

  local_2c = 0;
  local_28[0] = 0;
  local_30 = local_28;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar1 = ECContext::getPXCIp(Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_30);
  if (iVar1 == 0) {
    if (*(int **)(this + 0xb8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0xb8) + 0xc))();
      if (*(int **)(this + 0xb8) != (int *)0x0) {
        (**(code **)(**(int **)(this + 0xb8) + 4))();
      }
      *(undefined4 *)(this + 0xb8) = 0;
    }
    this_00 = operator_new(0x38);
    Socket::Socket(this_00,(string *)&local_30,0x2b11);
    *(Socket **)(this + 0xb8) = this_00;
    iVar1 = Socket::open(this_00);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_0013e7ec;
    ecLog(1,4,"ERROR","[OTAManager]openFtpConnection: failed to open DataSocket");
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]openFtpDataConnection: failed to get ip of pxc");
  }
  uVar2 = 0xfffffffd;
LAB_0013e7ec:
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return uVar2;
}
