// 功能：实现 recvCMD：查询、读取或获取所需数据；调用 CarbitECSDK::PXCService::recvCMD、ecLog，使用字符串 "PXCService"，根据条件分支处理，返回处理结果。
// 名称：recvCMD
// 地址：0x1176ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::recvCMD(CarbitECSDK::CmdBase&) */

undefined4 __thiscall CarbitECSDK::PXCService::recvCMD(PXCService *this,CmdBase *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;

  piVar4 = *(int **)(this + 0x20);
  if (piVar4 == (int *)0x0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "PXCService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]recvCMD: mSocket not initialized",pcVar3);
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = (**(code **)(*piVar4 + 0x18))(piVar4,param_1,0x10,1);
    if (iVar1 == 0x10) {
      uVar2 = 0;
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "PXCService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]recvCMD: recv cmd failed",pcVar3);
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}
