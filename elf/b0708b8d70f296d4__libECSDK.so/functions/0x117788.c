// 功能：实现 recvCMD：查询、读取或获取所需数据；调用 CarbitECSDK::PXCService::recvCMD、ABuffer::resize、ecLog，使用字符串 "PXCService"，根据条件分支处理，读写参数对象字段。
// 名称：recvCMD
// 地址：0x117788
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::recvCMD(CarbitECSDK::CmdBase&, CarbitECSDK::ABuffer&) */

undefined4 __thiscall
CarbitECSDK::PXCService::recvCMD(PXCService *this,CmdBase *param_1,ABuffer *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;

  iVar1 = recvCMD(this,param_1);
  if (iVar1 == 0) {
    uVar7 = *(int *)(param_1 + 4) - 0x10;
    if (uVar7 != 0) {
      if (*(uint *)(param_2 + 4) < uVar7) {
        ABuffer::resize(param_2,uVar7);
      }
      piVar2 = *(int **)(this + 0x20);
      *(uint *)param_2 = uVar7;
      uVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,*(undefined4 *)(param_2 + 8),uVar7,1);
      if (uVar3 != uVar7) {
        if (*(code **)(*(int *)this + 0x14) == getName + 1) {
          pcVar6 = "PXCService";
        }
        else {
          pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        }
        ecLog(1,4,"ERROR","[%s]recvCMD: recv data failed, length: %d",pcVar6,uVar7);
        return 0xfffffffd;
      }
    }
    uVar5 = 0;
    if (*(int *)param_1 == -0x7fffffe0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar6 = "PXCService";
        uVar5 = 0x80000020;
      }
      else {
        pcVar6 = (char *)(**(code **)(*(int *)this + 0x14))(this);
        uVar5 = *(undefined4 *)param_1;
      }
      if (uVar7 == 0) {
        pcVar4 = "null";
      }
      else {
        pcVar4 = *(char **)(param_2 + 8);
      }
      ecLog(1,4,"ERROR","[%s]recvCMD: ECP_PXC_CMD_ERR cmdType:%x|data:%s",pcVar6,uVar5,pcVar4);
      return 0;
    }
  }
  else {
    uVar5 = 0xfffffffd;
  }
  return uVar5;
}
