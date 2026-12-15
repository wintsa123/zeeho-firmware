// 功能：实现 rtw_acl_add_sta：设置、写入或发送数据；调用 rtw_end_of_queue_search、_rtw_memcmp、_rtw_init_listhead、_rtw_memcpy、rtw_list_insert_tail，使用字符串 "existed"，并访问全局量 LAB_00050858，根据条件分支处理。
// 名称：rtw_acl_add_sta
// 地址：0x50768
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_acl_add_sta(int param_1,uint param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  char *local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;

  local_30 = param_1;
  if (param_2 < 2) {
    *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
    iVar7 = param_2 * 0x110;
    param_1 = param_1 + 0x13b8;
    iVar6 = iVar7 + 0x270 + param_1;
    piVar3 = (int *)*(int *)(param_1 + iVar7 + 0x270);
    while (iVar2 = rtw_end_of_queue_search(iVar6,piVar3), iVar2 == 0) {
      piVar4 = (int *)*piVar3;
      iVar2 = _rtw_memcmp(piVar3 + 2,param_3,6);
      if (iVar2 == 0) {
        piVar3 = piVar4;
      }
      else {
        if (*(char *)((int)piVar3 + 0xe) == '\x01') {
          uVar5 = 0xffffffff;
          bVar1 = true;
          goto LAB_00050858;
        }
        piVar3 = piVar4;
      }
    }
    if (*(int *)(param_2 * 0x110 + local_30 + 0x1524) < 0x10) {
      uVar5 = 0;
      do {
        if (*(char *)(iVar7 + 0x1536 + local_30 + uVar5 * 0x10) == '\0') {
          local_2c = param_2 * 0x11;
          iVar2 = param_1 + (local_2c + 0x17 + uVar5) * 0x10;
          _rtw_init_listhead(iVar2);
          _rtw_memcpy(param_1 + (local_2c + 1 + uVar5) * 0x10 + 0x168,param_3,6);
          iVar7 = local_30 + 0x13b8;
          *(undefined1 *)(iVar7 + (param_2 * 0x11 + uVar5) * 0x10 + 0x17e) = 1;
          rtw_list_insert_tail(iVar2,iVar6);
          iVar7 = param_2 * 0x110 + iVar7;
          *(int *)(iVar7 + 0x16c) = *(int *)(iVar7 + 0x16c) + 1;
          bVar1 = false;
          goto LAB_00050858;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x10);
      bVar1 = false;
    }
    else {
      bVar1 = false;
      uVar5 = 0xffffffff;
    }
LAB_00050858:
    __local_bh_enable_ip(0x50858,0x200);
    uVar5 = (uint)(0xf < uVar5);
    if (bVar1) {
      uVar5 = 0;
    }
    iVar6 = -uVar5;
    if (3 < rtw_drv_log_level) {
      if (bVar1) {
        local_38 = "existed";
      }
      else if (uVar5 == 0) {
        local_38 = "added";
      }
      else {
        local_38 = "no room";
      }
      local_34 = *(undefined4 *)(param_2 * 0x110 + local_30 + 0x1524);
      local_3c = (uint)param_3[5];
      local_40 = (uint)param_3[4];
      local_44 = (uint)param_3[3];
      local_48 = (uint)param_3[2];
      local_4c = (uint)param_3[1];
      local_50 = (uint)*param_3;
      local_58 = *(undefined4 *)(local_30 + 0x46a4);
      local_54 = param_2;
      printk("%s%sRTW: %s(%s) p=%u %02x:%02x:%02x:%02x:%02x:%02x %s (acl_num=%d)\n",&_LC2,&_LC2,
             "rtw_acl_add_sta");
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0xa63);
    iVar6 = -1;
  }
  return iVar6;
}
