// 功能：实现 validate_recv_ctrl_frame：检查条件或比较数据并返回判断结果；调用 _rtw_memcmp、rtw_get_stainfo、_rtw_get_current_time、rtw_process_bar_frame、printk，使用字符串 "%s%sRTW: %s alive check-rx ps-poll "，并访问全局量 LAB_0004aefc，根据条件分支处理。
// 名称：validate_recv_ctrl_frame
// 地址：0x4ad16
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 validate_recv_ctrl_frame(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  ushort *puVar8;
  int *piVar9;
  undefined4 local_20;
  char *local_1c;

  puVar8 = *(ushort **)(param_2 + 0xb0);
  if ((*puVar8 & 0xc) != 4) {
    return 0;
  }
  iVar1 = _rtw_memcmp(puVar8 + 2,param_1 + 0x4760,6);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = rtw_get_stainfo(param_1 + 0x1360,puVar8 + 5);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = _rtw_get_current_time();
  *(undefined4 *)(iVar1 + 0x2e8) = uVar2;
  uVar5 = *(uint *)(iVar1 + 800);
  *(uint *)(iVar1 + 800) = uVar5 + 1;
  *(uint *)(iVar1 + 0x324) = *(int *)(iVar1 + 0x324) + (uint)(0xfffffffe < uVar5);
  if ((*puVar8 & 0xfc) != 0xa4) {
    if ((*puVar8 & 0xfc) == 0x84) {
      rtw_process_bar_frame(param_1,param_2);
      return 0;
    }
    return 0;
  }
  if (*(ushort *)(iVar1 + 0x28) != (puVar8[1] & 0x3fff)) {
    return 0;
  }
  bVar7 = *(byte *)(param_2 + 0x25);
  if (bVar7 < 6) {
    if (bVar7 < 4) {
      if (1 < (byte)(bVar7 - 1)) goto LAB_0004aefc;
      bVar7 = *(byte *)(iVar1 + 0xc95) & 1;
    }
    else {
      bVar7 = *(byte *)(iVar1 + 0xc97) & 1;
    }
  }
  else if ((byte)(bVar7 - 6) < 2) {
    bVar7 = *(byte *)(iVar1 + 0xc98) & 1;
  }
  else {
LAB_0004aefc:
    bVar7 = *(byte *)(iVar1 + 0xc96) & 1;
  }
  if (bVar7 != 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x220) & 0x400) != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s alive check-rx ps-poll\n",&_LC0,&_LC0,"validate_recv_ctrl_frame");
    }
    *(undefined4 *)(iVar1 + 0xba8) = *(undefined4 *)(param_1 + 0x14ac);
    *(uint *)(iVar1 + 0x220) = *(uint *)(iVar1 + 0x220) ^ 0x400;
  }
  if ((*(uint *)(iVar1 + 0x220) & 4) == 0) {
    return 0;
  }
  iVar3 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14bc),*(undefined1 *)(iVar1 + 0x28)
                            );
  if (iVar3 == 0) {
    return 0;
  }
  *(int *)(((uint)&local_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_20 & 0xffffe000) + 4) + 0x200;
  piVar9 = *(int **)(iVar1 + 0x214);
  iVar3 = rtw_end_of_queue_search(iVar1 + 0x214,piVar9);
  if (iVar3 == 0) {
    iVar4 = *piVar9;
    piVar6 = (int *)piVar9[1];
    *(int **)(iVar4 + 4) = piVar6;
    *piVar6 = iVar4;
    *piVar9 = (int)piVar9;
    piVar9[1] = (int)piVar9;
    iVar4 = *(int *)(iVar1 + 0x21c) + -1;
    *(int *)(iVar1 + 0x21c) = iVar4;
    *(bool *)((int)piVar9 + 0x6e) = iVar4 != 0;
    *(undefined1 *)(piVar9 + 0x1c) = 1;
    rtw_hal_mgmt_xmitframe_enqueue(param_1,piVar9);
  }
  piVar9 = *(int **)(iVar1 + 0x208);
  iVar4 = rtw_end_of_queue_search(iVar1 + 0x208,piVar9);
  if (iVar4 == 0) {
    iVar3 = *piVar9;
    piVar6 = (int *)piVar9[1];
    *(int **)(iVar3 + 4) = piVar6;
    *piVar6 = iVar3;
    *piVar9 = (int)piVar9;
    piVar9[1] = (int)piVar9;
    iVar3 = *(int *)(iVar1 + 0x210) + -1;
    *(int *)(iVar1 + 0x210) = iVar3;
    *(bool *)((int)piVar9 + 0x6e) = iVar3 != 0;
    *(undefined1 *)(piVar9 + 0x1c) = 1;
    rtw_hal_xmitframe_enqueue(param_1,piVar9);
    __local_bh_enable_ip(0x4af2e,0x200);
LAB_0004aeae:
    if (*(int *)(iVar1 + 0x210) != 0) {
      return 0;
    }
    iVar3 = *(int *)(iVar1 + 0x21c);
  }
  else {
    __local_bh_enable_ip(0x4af2e,0x200);
    if ((iVar3 == 0) ||
       (iVar3 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),
                                   *(undefined1 *)(iVar1 + 0x28)), iVar3 == 0)) goto LAB_0004aeae;
    if (*(int *)(iVar1 + 0x210) == 0) {
      if (*(int *)(iVar1 + 0x21c) == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: No buffered packets to xmit\n",&_LC0,&_LC0);
        }
        local_20 = 0;
        issue_nulldata(param_1,iVar1 + 0x21,0,0);
        goto LAB_0004aeae;
      }
      iVar3 = *(int *)(iVar1 + 0x21c);
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: error!psta->sleepq_len=%d\n",&_LC0,&_LC0);
      }
      *(undefined4 *)(iVar1 + 0x210) = 0;
      iVar3 = *(int *)(iVar1 + 0x21c);
      if (iVar3 == 0) goto LAB_0004aec2;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: error!psta->mgmt_sleepq_len=%d\n",&_LC0,&_LC0,iVar3);
    }
    *(undefined4 *)(iVar1 + 0x21c) = 0;
    iVar3 = *(int *)(iVar1 + 0x210);
  }
  if (iVar3 != 0) {
    return 0;
  }
LAB_0004aec2:
  rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14c0),*(undefined1 *)(iVar1 + 0x28));
  local_1c = "validate_recv_ctrl_frame";
  local_20 = 0;
  _update_beacon(param_1,5,0,1);
  return 0;
}
