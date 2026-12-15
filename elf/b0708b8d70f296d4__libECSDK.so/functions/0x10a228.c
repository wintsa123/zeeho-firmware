// 功能：P2CService：处理 PhoneAppQuit。
// 名称：handlePhoneAppQuit
// 地址：0x10a228
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handlePhoneAppQuit(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 CarbitECSDK::P2CService::handlePhoneAppQuit(CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_18 [3];
  undefined4 local_c;

  local_c = *(undefined4 *)((int)param_2 + 0xc);
  local_18[0] = 0x20271;
  iVar1 = PXCService::sendCMD((PXCService *)param_1,(CmdBase *)local_18,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)param_1 + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
    ecLog(1,4,"ERROR","[%s]handlePhoneAppQuit: sendCMD failed, cmdType: 0x%X",pcVar2,0x20271);
  }
  if (*(int *)(param_1 + 0x290) != 0) {
    if (*(code **)(*(int *)param_1 + 0x14) == getName + 1) {
      pcVar2 = "P2CService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
    ecLog(1,4,"ERROR",
          "[%s]handlePhoneAppQuit: recv ECP_P2C_PHONE_APP_QUIT, then call onAppDisconnect",pcVar2);
    PXC::onAppDisconnect(*(PXC **)(param_1 + 0x290),-1);
  }
  return 0;
}
