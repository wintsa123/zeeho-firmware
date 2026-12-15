// 功能：实现 wakeup_sta_to_xmit：处理相关业务逻辑；调用 rtw_end_of_queue_search、rtw_hal_mgmt_xmitframe_enqueue、rtw_hal_xmitframe_enqueue、rtw_tim_map_is_set、rtw_tim_map_clear，使用字符串 "%s%sRTW: %s alive check "，并访问全局量 LAB_000598b4，根据条件分支处理。
// 名称：wakeup_sta_to_xmit
// 地址：0x59818
// 组件：8821cs.ko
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
    piVar5 = *(int **)(param_2 + 500);
    while (iVar1 = rtw_end_of_queue_search(param_2 + 500,piVar5), iVar1 == 0) {
      piVar6 = (int *)*piVar5;
      piVar4 = (int *)piVar5[1];
      piVar6[1] = (int)piVar4;
      *piVar4 = (int)piVar6;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      iVar1 = *(int *)(param_2 + 0x1fc) + -1;
      *(int *)(param_2 + 0x1fc) = iVar1;
      *(bool *)((int)piVar5 + 0x6e) = iVar1 != 0;
      *(undefined1 *)(piVar5 + 0x1c) = 1;
      rtw_hal_mgmt_xmitframe_enqueue(param_1,piVar5);
      piVar5 = piVar6;
    }
  }
  if ((param_3 & 0xfd) == 0) {
    piVar5 = *(int **)(param_2 + 0x1e8);
    while (iVar1 = rtw_end_of_queue_search(param_2 + 0x1e8,piVar5), iVar1 == 0) {
      piVar6 = (int *)*piVar5;
      piVar4 = (int *)piVar5[1];
      piVar6[1] = (int)piVar4;
      *piVar4 = (int)piVar6;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      bVar3 = *(byte *)((int)piVar5 + 0x47);
      if (bVar3 < 6) {
        if (bVar3 < 4) {
          if (1 < (byte)(bVar3 - 1)) goto LAB_000598b4;
          bVar3 = *(byte *)(param_2 + 0xcc5) & 2;
        }
        else {
          bVar3 = *(byte *)(param_2 + 0xcc7) & 2;
        }
      }
      else if ((byte)(bVar3 - 6) < 2) {
        bVar3 = *(byte *)(param_2 + 0xcc8) & 2;
      }
      else {
LAB_000598b4:
        bVar3 = *(byte *)(param_2 + 0xcc6) & 2;
      }
      iVar1 = *(int *)(param_2 + 0x1f0) + -1;
      *(int *)(param_2 + 0x1f0) = iVar1;
      *(bool *)((int)piVar5 + 0x6e) = iVar1 != 0;
      if (bVar3 != 0) {
        iVar1 = *(int *)(param_2 + 0xccc) + -1;
        *(int *)(param_2 + 0xccc) = iVar1;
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
    if ((*(int *)(param_2 + 0x1f0) == 0) && (*(int *)(param_2 + 0x1fc) == 0)) goto LAB_00059a7e;
  }
  else {
    if (*(int *)(param_2 + 0x1f0) != 0) {
      uVar7 = 0;
      goto LAB_00059a34;
    }
    if (*(int *)(param_2 + 0x1fc) != 0) {
      uVar7 = 0;
      goto LAB_00059a34;
    }
LAB_00059a7e:
    uVar7 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x1518),
                               *(undefined1 *)(param_2 + 0x28));
    rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x1518),*(undefined1 *)(param_2 + 0x28));
    if ((*(uint *)(param_2 + 0x200) & 4) != 0) {
      *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) ^ 4;
    }
    if ((*(uint *)(param_2 + 0x200) & 0x400) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s alive check\n",&_LC1,&_LC1,"wakeup_sta_to_xmit");
      }
      *(undefined4 *)(param_2 + 0xbd8) = *(undefined4 *)(param_1 + 0x1504);
      *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) ^ 0x400;
    }
    rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x1514),*(undefined1 *)(param_2 + 0x28));
    if ((param_3 & 0xfd) != 0) goto LAB_00059a34;
  }
  iVar1 = rtw_get_bcmc_stainfo(param_1);
  if ((iVar1 != 0) &&
     (iVar2 = rtw_tim_map_anyone_be_set_exclude_aid0(param_1,*(undefined4 *)(param_1 + 0x1514)),
     iVar2 == 0)) {
    piVar5 = *(int **)(iVar1 + 0x1e8);
    while (iVar2 = rtw_end_of_queue_search(iVar1 + 0x1e8,piVar5), iVar2 == 0) {
      piVar6 = (int *)*piVar5;
      piVar4 = (int *)piVar5[1];
      piVar6[1] = (int)piVar4;
      *piVar4 = (int)piVar6;
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      iVar2 = *(int *)(iVar1 + 0x1f0) + -1;
      *(int *)(iVar1 + 0x1f0) = iVar2;
      *(bool *)((int)piVar5 + 0x6e) = iVar2 != 0;
      *(undefined1 *)(piVar5 + 0x1c) = 1;
      rtw_hal_xmitframe_enqueue(param_1,piVar5);
      piVar5 = piVar6;
    }
    if (*(int *)(iVar1 + 0x1f0) == 0) {
      iVar1 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x1518),0);
      if (iVar1 != 0) {
        uVar7 = uVar7 & 0xff | 2;
      }
      rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x1518),0);
      rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x1514),0);
    }
  }
LAB_00059a34:
  __local_bh_enable_ip(0x59a34,0x200);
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
