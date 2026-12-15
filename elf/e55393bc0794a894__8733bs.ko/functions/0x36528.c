// 功能：实现 OnProbeReq：处理相关业务逻辑；调用 rtw_cfg80211_rx_probe_request、process_probe_req_p2p_ie、report_survey_event、p2p_listen_state_process、rtw_get_ie，操作全局量 LAB_0003655a、LAB_0003665c，根据条件分支处理，读写参数对象字段。
// 名称：OnProbeReq
// 地址：0x36528
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnProbeReq(int param_1,int param_2)

{
  char cVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int local_1c;

  puVar4 = *(ushort **)(param_2 + 0xb0);
  iVar5 = *(int *)(param_2 + 0xa8);
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xd99) == '\0') {
    cVar1 = '\0';
    if (*(int *)(param_1 + 0x437c) != 0) {
      if ((*(uint *)(param_1 + 0x4744) & 0x10) != 0) {
        rtw_cfg80211_rx_probe_request();
        return 1;
      }
      goto LAB_0003655a;
    }
  }
  else {
LAB_0003655a:
    if (*(uint *)(param_1 + 0x437c) < 2) {
      cVar1 = '\0';
    }
    else if (*(int *)(param_1 + 0x4374) == 2 || (*(uint *)(param_1 + 0x437c) - 3 & 0xfffffffd) == 0)
    {
      cVar1 = '\0';
    }
    else if ((*(char *)(param_1 + 0x2e82) == '\x01') && (*(byte *)(param_2 + 0x54) < 4)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = process_probe_req_p2p_ie(param_1 + 0x4090,puVar4,iVar5);
      if ((cVar1 == '\x01') && (*(int *)(param_1 + 0x4374) == 1)) {
        if (*(char *)(param_1 + 0x44a0) == '\x01') {
          report_survey_event(param_1,param_2);
        }
        uVar3 = (int)(uint)*puVar4 >> 8 & 2U | (*puVar4 & 0x1ff) >> 8;
        if (uVar3 == 1) {
          puVar2 = puVar4 + 5;
        }
        else if (uVar3 == 2) {
          puVar2 = puVar4 + 8;
        }
        else {
          puVar2 = puVar4 + 5;
          if (uVar3 != 0) {
            puVar2 = puVar4 + 0xc;
          }
        }
        p2p_listen_state_process(param_1,puVar2);
        return 1;
      }
    }
  }
  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x18) & 0x251) == 0) {
    return 1;
  }
  iVar5 = rtw_get_ie(puVar4 + 0xc,0,&local_1c,iVar5 + -0x18);
  if (iVar5 == 0) {
    return 1;
  }
  if (cVar1 != '\x01') {
    if (local_1c != 0) {
      iVar5 = _rtw_memcmp(iVar5 + 2,param_1 + 0xb4e,*(undefined4 *)(param_1 + 0xb4a));
      if (iVar5 == 0) {
        return 1;
      }
      if (local_1c != 0) goto LAB_0003665c;
    }
    if (*(char *)(param_1 + 0xad9) != '\0') {
      return 1;
    }
  }
LAB_0003665c:
  if ((((*(uint *)(param_1 + 0x18) & 1) != 0) && (*(int *)(param_1 + 0xb8) == 1)) ||
     ((*(uint *)(param_1 + 0x18) & 0x40) != 0)) {
    uVar3 = (int)(uint)*puVar4 >> 8 & 2U | (*puVar4 & 0x1ff) >> 8;
    if (uVar3 == 1) {
      puVar2 = puVar4 + 5;
    }
    else if (uVar3 == 2) {
      puVar2 = puVar4 + 8;
    }
    else {
      puVar2 = puVar4 + 5;
      if (uVar3 != 0) {
        puVar2 = puVar4 + 0xc;
      }
    }
    issue_probersp(param_1,puVar2,cVar1);
  }
  return 1;
}
