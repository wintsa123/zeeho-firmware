// 功能：实现 traffic_status_watchdog：处理相关业务逻辑；调用 rtw_mi_get_assoc_if_num、LPS_Leave、LPS_Enter、rtw_lps_ctrl_wk_cmd、session_tracker_cmd，使用字符串 "NON_LINKED"，并访问全局量 LAB_00013a82，根据条件分支处理。
// 名称：traffic_status_watchdog
// 地址：0x13a4a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int traffic_status_watchdog(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  bool bVar10;
  bool bVar11;
  undefined1 local_2c;

  if (*(char *)(param_1 + 0x2e82) == '\x01') {
    uVar2 = 0x4b;
    uVar4 = 100;
  }
  else {
    uVar2 = 10;
    uVar4 = 0x19;
  }
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) {
    if (param_2 == 0) {
      iVar1 = rtw_mi_get_assoc_if_num();
      if (iVar1 == 0) {
        LPS_Leave(param_1,"NON_LINKED");
        cVar7 = '\0';
        uVar5 = 0;
        cVar8 = '\0';
        local_2c = 0;
        iVar1 = 0;
        cVar6 = cVar7;
        cVar9 = cVar7;
      }
      else {
        cVar7 = '\0';
        uVar5 = 0;
        cVar8 = '\0';
        local_2c = 0;
        iVar1 = param_2;
        cVar6 = cVar7;
        cVar9 = cVar7;
      }
    }
    else {
      uVar5 = 0;
      local_2c = 0;
      cVar7 = '\0';
      cVar8 = '\0';
      iVar1 = 0;
      cVar6 = '\0';
      cVar9 = '\0';
    }
    goto LAB_00013a82;
  }
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    uVar4 = uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x5c8);
  if ((uVar4 < uVar2) || (uVar4 < *(uint *)(param_1 + 0x5c4))) {
    if (*(uint *)(param_1 + 0x5c4) < uVar2) {
      if (uVar2 < 0xfa1) {
        cVar6 = '\x01';
        cVar7 = '\0';
        cVar8 = cVar6;
        goto LAB_00013b16;
      }
      cVar6 = '\x01';
      cVar7 = '\0';
      cVar8 = '\x01';
      uVar5 = 0;
      cVar9 = '\x01';
      local_2c = 1;
    }
    else {
      if (uVar2 < 0xfa1) {
        cVar6 = '\0';
        cVar7 = '\x01';
        cVar8 = cVar7;
        goto LAB_00013b16;
      }
      cVar6 = '\0';
      cVar7 = '\x01';
      cVar8 = '\x01';
      uVar5 = 1;
      cVar9 = '\0';
      local_2c = 1;
    }
  }
  else {
    cVar6 = '\0';
    cVar7 = '\0';
    cVar8 = '\0';
LAB_00013b16:
    if (*(uint *)(param_1 + 0x5c4) < 0xfa1) {
      uVar5 = 0;
      cVar9 = '\0';
      local_2c = 0;
    }
    else if (*(uint *)(param_1 + 0x5c4) < uVar2) {
      uVar5 = 0;
      cVar9 = '\x01';
      local_2c = 1;
    }
    else {
      uVar5 = 1;
      cVar9 = '\0';
      local_2c = 1;
    }
  }
  iVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xc1e) == '\0') goto LAB_00013a82;
  if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
    iVar1 = 0;
    goto LAB_00013a82;
  }
  uVar2 = *(uint *)(param_1 + 0x5cc);
  uVar4 = *(int *)(param_1 + 0x5c4) + uVar2;
  bVar11 = 1 < uVar2;
  bVar10 = uVar2 == 2;
  if (uVar2 < 3) {
    bVar11 = 7 < uVar4;
    bVar10 = uVar4 == 8;
  }
  if (!bVar11 || bVar10) {
    bVar3 = *(byte *)(param_1 + 0x5d6);
    if (bVar3 < 2) {
      *(undefined1 *)(param_1 + 0x5d6) = 0;
    }
    else {
      *(byte *)(param_1 + 0x5d6) = bVar3 - 2;
      if (bVar3 != 2) goto LAB_00013b60;
    }
    iVar1 = 1;
    if (param_2 == 0) {
      LPS_Enter(param_1,"TRAFFIC_IDLE");
      iVar1 = 1;
    }
  }
  else {
    if (cVar8 == '\x01') {
      if (*(byte *)(param_1 + 0x5d6) < 5) {
        *(undefined1 *)(param_1 + 0x5d6) = 5;
      }
      else {
        bVar3 = *(byte *)(param_1 + 0x5d6) + 1;
        if (0x1e < bVar3) {
          bVar3 = 0x1e;
        }
        *(byte *)(param_1 + 0x5d6) = bVar3;
      }
    }
LAB_00013b60:
    if (param_2 == 0) {
      LPS_Leave(param_1,"TRAFFIC_BUSY");
      iVar1 = param_2;
    }
    else {
      rtw_lps_ctrl_wk_cmd(param_1,6,0);
      iVar1 = 0;
    }
  }
LAB_00013a82:
  session_tracker_cmd(param_1,2,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x5c8) = 0;
  *(undefined4 *)(param_1 + 0x5c4) = 0;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(char *)(param_1 + 0x5d0) = cVar8;
  *(char *)(param_1 + 0x5d1) = cVar7;
  *(char *)(param_1 + 0x5d2) = cVar6;
  *(undefined1 *)(param_1 + 0x5d3) = local_2c;
  *(char *)(param_1 + 0x5d4) = cVar9;
  *(undefined1 *)(param_1 + 0x5d5) = uVar5;
  return iVar1;
}
