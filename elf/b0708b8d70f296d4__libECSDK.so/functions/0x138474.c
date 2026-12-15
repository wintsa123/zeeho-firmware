// 功能：OTAManager：删除 FtpFile。
// 名称：deleteFtpFile
// 地址：0x138474
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::deleteFtpFile(std::__cxx11::string const&) */

undefined4 CarbitECSDK::OTAManager::deleteFtpFile(string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [16];
  undefined1 *local_28;
  undefined4 uStack_24;
  undefined1 local_20 [16];

  std::operator+((char *)local_40,(string *)"dele ");
  uStack_24 = 0;
  local_20[0] = 0;
  local_28 = local_20;
  iVar1 = sendFtpCommand((OTAManager *)param_1,(string *)local_40,(string *)&local_28);
  uVar2 = 0;
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[OTAManager]deleteFtpFile: failed to send dele");
    uVar2 = 0xfffffffd;
  }
  if (local_28 != local_20) {
    operator_delete(local_28);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  return uVar2;
}
