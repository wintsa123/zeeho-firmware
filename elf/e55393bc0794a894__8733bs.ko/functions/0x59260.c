// 功能：实现 wakeup_sta_to_xmit：处理相关业务逻辑；调用 rtw_end_of_queue_search、rtw_hal_mgmt_xmitframe_enqueue、rtw_hal_xmitframe_enqueue、rtw_tim_map_is_set、rtw_tim_map_clear，使用字符串 "%s%sRTW: %s alive check "，并访问全局量 LAB_000592fc，根据条件分支处理。
// 名称：wakeup_sta_to_xmit
// 地址：0x59260
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void wakeup_sta_to_xmit(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 local_30;
  char *local_2c;

  *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
  if ((byte)(param_3 - 1) < 2) {
    piVar5 = *(int **)(param_2 + 0x214);
    while (iVar1 = rtw_end_of_queue_search(param_2 + 0x214,piVar5), iVar1 == 0) {
      piVar6 = (int *)*piVar5;
      piVar4 = (int *)piVar5[1];
      piVar6[1] = (int)piVar4;
      *piVar4 = (int)piVar6;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      iVar1 = *(int *)(param_2 + 0x21c) + -1;
      *(int *)(param_2 + 0x21c) = iVar1;
      *(bool *)((int)piVar5 + 0x6e) = iVar1 != 0;
      *(undefined1 *)(piVar5 + 0x1c) = 1;
      rtw_hal_mgmt_xmitframe_enqueue(param_1,piVar5);
      piVar5 = piVar6;
    }
  }
  if ((param_3 & 0xfd) == 0) {
    piVar5 = *(int **)(param_2 + 0x208);
    while (iVar1 = rtw_end_of_queue_search(param_2 + 0x208,piVar5), iVar1 == 0) {
      piVar6 = (int *)*piVar5;
      piVar4 = (int *)piVar5[1];
      piVar6[1] = (int)piVar4;
      *piVar4 = (int)piVar6;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      bVar3 = *(byte *)((int)piVar5 + 0x47);
      if (bVar3 < 6) {
        if (bVar3 < 4) {
          if (1 < (byte)(bVar3 - 1)) goto LAB_000592fc;
          bVar3 = *(byte *)(param_2 + 0xc95) & 2;
        }
        else {
          bVar3 = *(byte *)(param_2 + 0xc97) & 2;
        }
      }
      else if ((byte)(bVar3 - 6) < 2) {
        bVar3 = *(byte *)(param_2 + 0xc98) & 2;
      }
      else {
LAB_000592fc:
        bVar3 = *(byte *)(param_2 + 0xc96) & 2;
      }
      iVar1 = *(int *)(param_2 + 0x210) + -1;
      *(int *)(param_2 + 0x210) = iVar1;
      *(bool *)((int)piVar5 + 0x6e) = iVar1 != 0;
      if (bVar3 != 0) {
        iVar1 = *(int *)(param_2 + 0xc9c) + -1;
        *(int *)(param_2 + 0xc9c) = iVar1;
        if (iVar1 == 0) {
          *(undefined1 *)((int)piVar5 + 0x6e) = 0;
          *(undefined1 *)((int)piVar5 + 0x73) = 1;
        }
        else {
          *(undefined1 *)((int)piVar5 + 0x6e) = 1;
          *(undefined1 *)((int)piVar5 + 0x73) = 0;
        }
      }
      *(undefined1 *)(piVar5 + 0x1c) = 1;
      rtw_hal_xmitframe_enqueue(param_1,piVar5);
      piVar5 = piVar6;
    }
    uVar7 = 0;
    if ((*(int *)(param_2 + 0x210) == 0) && (*(int *)(param_2 + 0x21c) == 0)) goto LAB_000594c6;
  }
  else {
    if (*(int *)(param_2 + 0x210) != 0) {
      uVar7 = 0;
      goto LAB_0005947c;
    }
    if (*(int *)(param_2 + 0x21c) != 0) {
      uVar7 = 0;
      goto LAB_0005947c;
    }
LAB_000594c6:
    uVar7 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),
                               *(undefined1 *)(param_2 + 0x28));
    rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14c0),*(undefined1 *)(param_2 + 0x28));
    if ((*(uint *)(param_2 + 0x220) & 4) != 0) {
      *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) ^ 4;
    }
    if ((*(uint *)(param_2 + 0x220) & 0x400) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s alive check\n",&_LC1,&_LC1,"wakeup_sta_to_xmit");
      }
      *(undefined4 *)(param_2 + 0xba8) = *(undefined4 *)(param_1 + 0x14ac);
      *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) ^ 0x400;
    }
    rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14bc),*(undefined1 *)(param_2 + 0x28));
    if ((param_3 & 0xfd) != 0) goto LAB_0005947c;
  }
  iVar1 = rtw_get_bcmc_stainfo(param_1);
  if ((iVar1 != 0) &&
     (iVar2 = rtw_tim_map_anyone_be_set_exclude_aid0(param_1,*(undefined4 *)(param_1 + 0x14bc)),
     iVar2 == 0)) {
    piVar5 = *(int **)(iVar1 + 0x208);
    while (iVar2 = rtw_end_of_queue_search(iVar1 + 0x208,piVar5), iVar2 == 0) {
      piVar6 = (int *)*piVar5;
      piVar4 = (int *)piVar5[1];
      piVar6[1] = (int)piVar4;
      *piVar4 = (int)piVar6;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      iVar2 = *(int *)(iVar1 + 0x210) + -1;
      *(int *)(iVar1 + 0x210) = iVar2;
      *(bool *)((int)piVar5 + 0x6e) = iVar2 != 0;
      *(undefined1 *)(piVar5 + 0x1c) = 1;
      rtw_hal_xmitframe_enqueue(param_1,piVar5);
      piVar5 = piVar6;
    }
    if (*(int *)(iVar1 + 0x210) == 0) {
      iVar1 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),0);
      if (iVar1 != 0) {
        uVar7 = uVar7 & 0xff | 2;
      }
      rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14c0),0);
      rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14bc),0);
    }
  }
LAB_0005947c:
  __local_bh_enable_ip(0x5947c,0x200);
  if (uVar7 != 0) {
    if (uVar7 == 3) {
      local_2c = "clear UC&BMC";
      local_30 = 0;
      _update_beacon(param_1,5,0,1);
    }
    else {
      if ((uVar7 & 2) == 0) {
        local_2c = "clear UC";
      }
      else {
        local_2c = "clear BMC";
      }
      local_30 = 0;
      _update_beacon(param_1,5,0,1);
    }
  }
  return;
}
