// 功能：实现 wpa_ctrl_request：处理相关业务逻辑；调用 __errno_location、send、os_get_reltime、os_sleep、select，使用字符串 "IFNAME="，根据条件分支处理，包含循环遍历。
// 名称：wpa_ctrl_request
// 地址：0x18dcc
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

size_t wpa_ctrl_request(uint *param_1,void *param_2,size_t param_3,char *param_4,size_t *param_5,
                       code *param_6)

{
  int *piVar1;
  ssize_t sVar2;
  uint uVar3;
  size_t sVar4;
  __fd_mask *p_Var5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  timeval local_b8;
  int local_b0;
  int local_ac;
  uint local_a8 [33];

  piVar1 = __errno_location();
  local_b0 = 0;
  local_ac = 0;
  *piVar1 = 0;
  while (sVar2 = send(*param_1,param_2,param_3,0), sVar2 < 0) {
    if ((*piVar1 != 0xb) && (*piVar1 != 0x10)) {
      return 0xffffffff;
    }
    if (local_b0 == 0) {
      os_get_reltime(&local_b0);
    }
    else {
      os_get_reltime(local_a8);
      iVar6 = local_a8[0] - local_b0;
      iVar8 = local_a8[1] - local_ac;
      if (iVar8 < 0) {
        iVar6 = iVar6 + -1;
        iVar8 = iVar8 + 1000000;
      }
      if (5 < iVar6) {
        return 0xffffffff;
      }
      if ((iVar6 == 5) && (0 < iVar8)) {
        return 0xffffffff;
      }
    }
    os_sleep(1,0);
  }
  while( true ) {
    while( true ) {
      iVar6 = 0;
      local_b8.tv_sec = 10;
      local_b8.tv_usec = 0;
      p_Var5 = (__fd_mask *)local_a8;
      do {
        iVar6 = iVar6 + 1;
        *p_Var5 = 0;
        p_Var5 = p_Var5 + 1;
      } while (iVar6 != 0x20);
      uVar3 = *param_1;
      uVar9 = uVar3 & 0x1f;
      uVar7 = uVar3;
      if ((int)uVar3 < 0) {
        uVar7 = uVar3 + 0x1f;
      }
      if (-1 < (int)-uVar3) {
        uVar9 = -(-uVar3 & 0x1f);
      }
      local_a8[(int)uVar7 >> 5] = 1 << (uVar9 & 0xff) | local_a8[(int)uVar7 >> 5];
      sVar4 = select(uVar3 + 1,(fd_set *)local_a8,(fd_set *)0x0,(fd_set *)0x0,&local_b8);
      if (-1 < (int)sVar4) break;
      if (*piVar1 != 4) {
        return sVar4;
      }
    }
    uVar3 = *param_1;
    uVar9 = uVar3 & 0x1f;
    uVar7 = uVar3;
    if ((int)uVar3 < 0) {
      uVar7 = uVar3 + 0x1f;
    }
    if (-1 < (int)-uVar3) {
      uVar9 = -(-uVar3 & 0x1f);
    }
    if ((1 << (uVar9 & 0xff) & local_a8[(int)uVar7 >> 5]) == 0) break;
    sVar4 = recv(uVar3,param_4,*param_5,0);
    if ((int)sVar4 < 0) {
      return sVar4;
    }
    if ((sVar4 == 0) ||
       ((*param_4 != '<' && (((int)sVar4 < 7 || (iVar6 = strncmp(param_4,"IFNAME=",7), iVar6 != 0)))
        ))) {
      *param_5 = sVar4;
      return 0;
    }
    if (param_6 != (code *)0x0) {
      if (*param_5 == sVar4) {
        sVar4 = sVar4 - 1;
      }
      param_4[sVar4] = '\0';
      (*param_6)(param_4,sVar4);
    }
  }
  return 0xfffffffe;
}
