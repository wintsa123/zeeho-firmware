// 功能：实现 send：设置、写入或发送数据；调用 CarbitECSDK::Socket::send、ECContext::getTransportLoop、DataMemoryBarrier、ECContext::getMirrorLoop、__errno_location，使用字符串 "Socket"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：send
// 地址：0x141e34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::send(void const*, unsigned int, bool) */

ssize_t __thiscall CarbitECSDK::Socket::send(Socket *this,void *param_1,uint param_2,bool param_3)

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
  uint uVar10;
  undefined4 uVar11;
  char *local_38;

  iVar9 = 0;
  uVar10 = 0;
  while( true ) {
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
      sVar2 = ::send(*(int *)(this + 0x24),(void *)((int)param_1 + iVar9),param_2,0);
      piVar3 = __errno_location();
      if (sVar2 < 1) break;
      iVar9 = iVar9 + sVar2;
      param_2 = param_2 - sVar2;
      if (!param_3) {
        return sVar2;
      }
      uVar10 = 0;
    }
    iVar1 = *piVar3;
    pcVar7 = *(code **)(*(int *)this + 0x24);
    if (sVar2 == 0) break;
    if (iVar1 == 4) {
      if (pcVar7 == getName) {
        pcVar4 = "Socket";
      }
      else {
        pcVar4 = (char *)(*pcVar7)(this);
      }
      ecLog(1,3,&DAT_0029ecec,"[%s]send: socket(%s:%d) interrupted",pcVar4,*(undefined4 *)(this + 4)
            ,*(undefined4 *)(this + 0x1c));
    }
    else {
      if (iVar1 != 0xb) {
        if (pcVar7 == getName) {
          pcVar4 = "Socket";
        }
        else {
          pcVar4 = (char *)(*pcVar7)(this);
        }
        uVar11 = *(undefined4 *)(this + 4);
        uVar6 = *(undefined4 *)(this + 0x1c);
        uVar8 = *(undefined4 *)(this + 0x24);
        pcVar5 = strerror(iVar1);
        ecLog(1,4,"ERROR","[%s]send: socket(%s:%d) failed to read mSock=%d, errno=%d, %s",pcVar4,
              uVar11,uVar6,uVar8,iVar1,pcVar5);
        pcVar7 = *(code **)(*(int *)this + 0x20);
        goto joined_r0x0014202a;
      }
      uVar10 = uVar10 + 1;
      if (pcVar7 == getName) {
        local_38 = "Socket";
      }
      else {
        local_38 = (char *)(*pcVar7)(this);
      }
      uVar8 = *(undefined4 *)(this + 4);
      uVar6 = *(undefined4 *)(this + 0x1c);
      pcVar4 = strerror(0xb);
      ecLog(1,3,&DAT_0029ecec,"[%s]send: socket(%s:%d) timeout, n=%d, timeoutCnt=%d, errno=%d, %s",
            local_38,uVar8,uVar6,sVar2,uVar10,0xb,pcVar4);
      if (*(uint *)(this + 0x20) < uVar10) {
        if (*(code **)(*(int *)this + 0x20) == onDisconnect + 1) {
          return iVar9;
        }
        (**(code **)(*(int *)this + 0x20))(this,0xb);
        return iVar9;
      }
    }
  }
  if (pcVar7 == getName) {
    pcVar4 = "Socket";
  }
  else {
    pcVar4 = (char *)(*pcVar7)(this);
  }
  uVar11 = *(undefined4 *)(this + 4);
  uVar6 = *(undefined4 *)(this + 0x1c);
  uVar8 = *(undefined4 *)(this + 0x24);
  pcVar5 = strerror(iVar1);
  ecLog(1,4,"ERROR","[%s]send: socket(%s:%d) closed, mSock=%d, errno=%d, %s",pcVar4,uVar11,uVar6,
        uVar8,iVar1,pcVar5);
  pcVar7 = *(code **)(*(int *)this + 0x20);
joined_r0x0014202a:
  if (pcVar7 == onDisconnect + 1) {
    return sVar2;
  }
  (*pcVar7)(this,0xffffffff);
  return sVar2;
}
