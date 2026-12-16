// 功能：OTAManager：发送 FtpCommand。
// 名称：sendFtpCommand
// 地址：0x1363bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::sendFtpCommand(std::__cxx11::string const&, std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::sendFtpCommand(OTAManager *this,string *param_1,string *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_30;
  int local_2c;
  undefined1 auStack_28 [20];

  if (*(int *)(this + 0xb4) == 0) {
    ecLog(1,4,"ERROR","[OTAManager]sendFtpCommand: mCtrlSocket is null");
    return 0xfffffffd;
  }
  local_30 = auStack_28;
  FUN_00135ad8(&local_30,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  if (0x7fffffffU - local_2c < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_30,"\r\n",2);
  iVar1 = (**(code **)(**(int **)(this + 0xb4) + 0x1c))(*(int **)(this + 0xb4),local_30,local_2c,1);
  if (iVar1 == local_2c) {
    iVar1 = recvFtpCommandReply(this,param_2);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_00136422;
    ecLog(1,1,"DEBUG","[OTAManager]sendFtpCommand: failed to recv reply");
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]sendFtpCommand: failed to send");
  }
  uVar2 = 0xfffffffd;
LAB_00136422:
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  return uVar2;
}
