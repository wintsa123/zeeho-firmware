// 功能：实现 _core_sysdep_network_udp_send：设置、写入或发送数据；调用 select、FUN_0001a44a、__errno_location、strerror、inet_aton，使用字符串 "invalid parameter addr "，根据条件分支处理，包含循环遍历。
// 名称：_core_sysdep_network_udp_send
// 地址：0x1b060
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

ssize_t _core_sysdep_network_udp_send
                  (uint *param_1,void *param_2,size_t param_3,uint param_4,char *param_5)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  ssize_t sVar4;
  __fd_mask *p_Var5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  timeval local_b0;
  undefined1 local_a8 [16];
  uint auStack_98 [32];

  local_b0.tv_sec = param_4 / 1000;
  local_b0.tv_usec = (param_4 % 1000) * 1000;
  if (param_5 == (char *)0x0) {
    pcVar1 = "invalid parameter addr\n";
  }
  else {
    iVar6 = 0;
    p_Var5 = (__fd_mask *)auStack_98;
    do {
      iVar6 = iVar6 + 1;
      *p_Var5 = 0;
      p_Var5 = p_Var5 + 1;
    } while (iVar6 != 0x20);
    uVar8 = *param_1;
    uVar2 = uVar8 & 0x1f;
    uVar7 = uVar8;
    if ((int)uVar8 < 0) {
      uVar7 = uVar8 + 0x1f;
    }
    if (-1 < (int)-uVar8) {
      uVar2 = -(-uVar8 & 0x1f);
    }
    auStack_98[(int)uVar7 >> 5] = 1 << (uVar2 & 0xff) | auStack_98[(int)uVar7 >> 5];
    iVar6 = select(uVar8 + 1,(fd_set *)0x0,(fd_set *)auStack_98,(fd_set *)0x0,&local_b0);
    if (iVar6 == 0) {
      FUN_0001a44a("select timeout\n");
      return 0;
    }
    if (iVar6 < 0) {
      piVar3 = __errno_location();
      iVar6 = *piVar3;
      pcVar1 = strerror(iVar6);
      FUN_0001a44a("_linux_nwk_udp_write select errno: %d, %s\n",iVar6,pcVar1);
      return -0xf11;
    }
    iVar6 = inet_aton(param_5,(in_addr *)(local_a8 + 4));
    if (-1 < iVar6) {
      local_a8._0_2_ = 2;
      local_a8._2_2_ = *(ushort *)(param_5 + 0x10) << 8 | *(ushort *)(param_5 + 0x10) >> 8;
      sVar4 = sendto(*param_1,param_2,param_3,0,(sockaddr *)local_a8,0x10);
      if (sVar4 < 0) {
        piVar3 = __errno_location();
        iVar6 = *piVar3;
        pcVar1 = strerror(iVar6);
        FUN_0001a44a("_linux_nwk_udp_write errno: %d, %s\n",iVar6,pcVar1);
        return -0xf12;
      }
      return sVar4;
    }
    pcVar1 = "sys_nwk_write, addr error\r\n";
  }
  FUN_0001a44a(pcVar1);
  return -0xf12;
}
