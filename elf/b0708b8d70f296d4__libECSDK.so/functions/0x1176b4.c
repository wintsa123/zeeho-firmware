// 功能：PXCService：检查 CMD。
// 名称：checkCMD
// 地址：0x1176b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::checkCMD(CarbitECSDK::CmdBase&) */

undefined4 __thiscall CarbitECSDK::PXCService::checkCMD(PXCService *this,CmdBase *param_1)

{
  if ((*(uint *)(param_1 + 4) ^ *(uint *)param_1) == *(uint *)(param_1 + 8)) {
    return 0;
  }
  ecLog(1,4,"ERROR","[PXCService]checkCMD: cmd error, cmdType=0x%X",*(uint *)param_1);
  return 0xfffffffe;
}
