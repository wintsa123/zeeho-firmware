// 功能：实现 recv：查询、读取或获取所需数据；调用 CarbitECSDK::Socket::recv、ECContext::getTransportLoop、DataMemoryBarrier、ECContext::getMirrorLoop、__errno_location，使用字符串 "Socket"，并访问全局量 LAB_00141b76，根据条件分支处理。
// 名称：recv
// 地址：0x141b38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::recv(void*, unsigned int, bool) */

ssize_t __thiscall CarbitECSDK::Socket::recv(Socket *this,void *param_1,uint param_2,bool param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  char *local_38;
  char *local_30;
  int local_2c;

  iVar9 = 0;
  uVar11 = 0;
  local_38 = "Socket";
LAB_00141b76:
  do {
    while( true ) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      iVar1 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if (iVar1 == 0) {
        return iVar9;
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (this[0x31] == (Socket)0x0) {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        iVar1 = ECContext::getMirrorLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
        if (iVar1 == 0) {
          return iVar9;
        }
      }
      if (param_2 == 0) {
        return iVar9;
      }
      sVar2 = ::recv(*(int *)(this + 0x24),(void *)((int)param_1 + iVar9),param_2,0);
      piVar3 = __errno_location();
      if (sVar2 < 1) break;
      iVar9 = iVar9 + sVar2;
      param_2 = param_2 - sVar2;
      if (!param_3) {
        return sVar2;
      }
      uVar11 = 0;
    }
    iVar1 = *piVar3;
    pcVar7 = *(code **)(*(int *)this + 0x24);
    if (sVar2 == 0) {
      if (pcVar7 == getName) {
        pcVar5 = "Socket";
      }
      else {
        pcVar5 = (char *)(*pcVar7)(this);
      }
      uVar10 = *(undefined4 *)(this + 4);
      uVar6 = *(undefined4 *)(this + 0x1c);
      uVar8 = *(undefined4 *)(this + 0x24);
      pcVar4 = strerror(iVar1);
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) closed, mSock=%d, errno=%d, %s",pcVar5,uVar10,uVar6
            ,uVar8,iVar1,pcVar4);
      pcVar7 = *(code **)(*(int *)this + 0x20);
joined_r0x00141dba:
      if (pcVar7 == onDisconnect + 1) {
        return sVar2;
      }
      (*pcVar7)(this,0xffffffff);
      return sVar2;
    }
    pcVar5 = local_38;
    if (iVar1 == 0) {
      if (pcVar7 == getName) {
        local_30 = "Socket";
        local_2c = 0;
      }
      else {
        local_30 = (char *)(*pcVar7)(this);
        local_2c = *piVar3;
      }
      uVar6 = *(undefined4 *)(this + 4);
      uVar10 = *(undefined4 *)(this + 0x1c);
      uVar8 = *(undefined4 *)(this + 0x24);
      pcVar4 = strerror(0);
      ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) no error to read mSock=%d, n=%d, errno=%d, %d, %s "
            ,local_30,uVar6,uVar10,uVar8,sVar2,0,local_2c,pcVar4);
      pcVar7 = *(code **)(*(int *)this + 0x24);
      if (pcVar7 != getName) {
LAB_00141cd4:
        pcVar5 = (char *)(*pcVar7)(this);
      }
    }
    else {
      if (iVar1 == 4) {
        if (pcVar7 == getName) {
          pcVar5 = "Socket";
        }
        else {
          pcVar5 = (char *)(*pcVar7)(this);
        }
        ecLog(1,3,&DAT_0029ecec,"[%s]recv: socket(%s:%d) interrupted, n=%d",pcVar5,
              *(undefined4 *)(this + 4),*(undefined4 *)(this + 0x1c),sVar2);
        goto LAB_00141b76;
      }
      if (iVar1 != 0xb) {
        if (pcVar7 == getName) {
          pcVar5 = "Socket";
        }
        else {
          pcVar5 = (char *)(*pcVar7)(this);
        }
        uVar10 = *(undefined4 *)(this + 4);
        uVar6 = *(undefined4 *)(this + 0x1c);
        uVar8 = *(undefined4 *)(this + 0x24);
        pcVar4 = strerror(iVar1);
        ecLog(1,4,"ERROR","[%s]recv: socket(%s:%d) failed to read mSock=%d, n=%d, errno=%d, %s",
              pcVar5,uVar10,uVar6,uVar8,sVar2,iVar1,pcVar4);
        pcVar7 = *(code **)(*(int *)this + 0x20);
        goto joined_r0x00141dba;
      }
      if (pcVar7 != getName) goto LAB_00141cd4;
    }
    uVar11 = uVar11 + 1;
    uVar8 = *(undefined4 *)(this + 4);
    uVar6 = *(undefined4 *)(this + 0x1c);
    pcVar4 = strerror(iVar1);
    ecLog(1,3,&DAT_0029ecec,"[%s]recv: socket(%s:%d) timeout, n=%d, timeoutCnt=%d, errno=%d, %s",
          pcVar5,uVar8,uVar6,sVar2,uVar11,iVar1,pcVar4);
    if (*(uint *)(this + 0x20) < uVar11) {
      if (iVar1 == 0) {
        iVar1 = -1;
      }
      if (*(code **)(*(int *)this + 0x20) == onDisconnect + 1) {
        return iVar9;
      }
      (**(code **)(*(int *)this + 0x20))(this,iVar1);
      return iVar9;
    }
  } while( true );
}
