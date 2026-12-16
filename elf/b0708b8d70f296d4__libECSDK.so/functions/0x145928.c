// 功能：实现 selectLoop：查询、读取或获取所需数据；调用 block、CarbitECSDK::WifiManager::selectLoop、ecLog、DataMemoryBarrier、select，使用字符串 "INFO"，并访问全局量 LAB_00145966，根据条件分支处理。
// 名称：selectLoop
// 地址：0x145928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00145a20) */
/* CarbitECSDK::WifiManager::selectLoop(void*) */

void CarbitECSDK::WifiManager::selectLoop(void *param_1)

{
  DeviceManager *pDVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int __errnum;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  char cVar12;
  socklen_t local_c8 [2];
  timeval local_c0;
  undefined1 auStack_b8 [12];
  undefined4 uStack_ac;
  fd_set local_a8;

  piVar10 = (int *)((int)param_1 + 4);
  ecLog(1,2,"INFO","[WifiManager]selectLoop: begin");
  local_c8[0] = 0x10;
LAB_00145966:
  do {
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(char *)((int)param_1 + 8) != '\0') goto LAB_00145b54;
      puVar9 = &uStack_ac;
      do {
        puVar9 = puVar9 + 1;
        *puVar9 = 0;
      } while (local_a8.fds_bits + 0x1f != puVar9);
      uVar8 = *(uint *)param_1;
      uVar2 = *(uint *)((int)param_1 + 4);
      uVar6 = uVar8 & 0x1f;
      uVar7 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
      if (local_a8.fds_bits + 0x1f < puVar9) {
        uVar7 = uVar8;
      }
      if (-1 < (int)-uVar8) {
        uVar6 = -(-uVar8 & 0x1f);
      }
      local_a8.fds_bits[(int)uVar7 >> 5] = 1 << (uVar6 & 0xff) | local_a8.fds_bits[(int)uVar7 >> 5];
      if (0 < (int)uVar2) {
        local_a8.fds_bits[(int)uVar2 >> 5] =
             1 << (uVar2 & 0x1f) | local_a8.fds_bits[(int)uVar2 >> 5];
      }
      if ((int)uVar8 <= (int)uVar2) {
        uVar8 = uVar2;
      }
      local_c0.tv_sec = 0;
      local_c0.tv_usec = 200000;
      iVar3 = select(uVar8 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_c0);
      if (-1 < iVar3) break;
      piVar5 = __errno_location();
      __errnum = *piVar5;
      if (__errnum != 0xb && __errnum != 4) {
        pcVar4 = strerror(__errnum);
        ecLog(1,3,&DAT_0029ecec,"[WifiService]selectLoop: select error, n=%d, %s",iVar3,pcVar4);
        DataMemoryBarrier(0x1b);
        *(undefined1 *)((int)param_1 + 8) = 1;
        DataMemoryBarrier(0x1b);
LAB_00145b54:
        closeSocket(param_1,piVar10);
        closeSocket(param_1,param_1);
        ecLog(1,2,"INFO","[WifiManager]selectLoop: end");
        return;
      }
    }
  } while (iVar3 == 0);
  uVar8 = *(uint *)param_1;
  cVar12 = uVar8 == 0;
  uVar6 = uVar8 & 0x1f;
  if (-1 < (int)-uVar8) {
    uVar6 = -(-uVar8 & 0x1f);
  }
  if ((1 << (uVar6 & 0xff) & local_a8.fds_bits[(int)(uVar8 + 0x1f & (int)uVar8 >> 0x20) >> 5]) != 0)
  {
    local_c8[1] = 1;
    closeSocket(param_1,piVar10);
    iVar3 = accept(*(int *)param_1,(sockaddr *)auStack_b8,local_c8);
    cVar12 = '\x01';
    *(int *)((int)param_1 + 4) = iVar3;
    if (iVar3 < 0) {
      ecLog(1,2,"INFO","[WifiService]selectLoop:accept err=%d socket",iVar3);
      goto LAB_00145966;
    }
    setsockopt(iVar3,6,1,local_c8 + 1,4);
    pcVar4 = inet_ntoa((in_addr)auStack_b8._4_4_);
    ecLog(1,2,"INFO","[WifiService]selectLoop:new connection,ip=%s",pcVar4);
  }
  uVar7 = *(uint *)((int)param_1 + 4);
  uVar6 = uVar7 & 0x1f;
  uVar8 = uVar7 + 0x1f & (int)uVar7 >> 0x20;
  if (cVar12 == '\0') {
    uVar8 = uVar7;
  }
  if (-1 < (int)-uVar7) {
    uVar6 = -(-uVar7 & 0x1f);
  }
  if ((1 << (uVar6 & 0xff) & local_a8.fds_bits[(int)uVar8 >> 5]) != 0) {
    uVar6 = readPhoneType(param_1,uVar7);
    cVar12 = 0xfffffffd < uVar6;
    if (uVar6 == 0xfffffffe) {
      sendPhoneRly(param_1,*(int *)((int)param_1 + 4),false);
    }
    else if (uVar6 == 0) {
      iVar3 = std::__cxx11::string::compare((string *)((int)param_1 + 0xc),"IOS");
      if (iVar3 == 0) {
LAB_00145a9e:
        uVar11 = 6;
      }
      else {
        iVar3 = std::__cxx11::string::compare((string *)((int)param_1 + 0xc),"iOS");
        uVar11 = 2;
        if (iVar3 == 0) goto LAB_00145a9e;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                 Singleton<CarbitECSDK::DeviceManager>::createInstance);
      pDVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
      pcVar4 = inet_ntoa((in_addr)auStack_b8._4_4_);
      iVar3 = DeviceManager::addWifiDevice(pDVar1,uVar11,pcVar4);
      cVar12 = ((uint)LZCOUNT(iVar3) >> 4 & 1) != 0;
      sendPhoneRly(param_1,*(int *)((int)param_1 + 4),iVar3 == 0);
    }
    uVar8 = *(uint *)((int)param_1 + 4);
    uVar6 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
    if (cVar12 == '\0') {
      uVar6 = uVar8;
    }
    uVar7 = uVar8 & 0x1f;
    if (-1 < (int)-uVar8) {
      uVar7 = -(-uVar8 & 0x1f);
    }
    local_a8.fds_bits[(int)uVar6 >> 5] = local_a8.fds_bits[(int)uVar6 >> 5] & ~(1 << (uVar7 & 0xff))
    ;
    closeSocket(param_1,piVar10);
  }
  goto LAB_00145966;
}
