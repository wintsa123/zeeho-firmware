// 功能：实现 rtw_camid_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw_get_camid、printk、s、_rtw_sec_camid_is_used、warn_slowpath_null，使用字符串 "%s%sRTW: %s(%s) group key with %02x:%02x:%02x…"，并访问全局量 LAB_0003e6e0，根据条件分支处理。
// 名称：rtw_camid_alloc
// 地址：0x3e694
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_camid_alloc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5,
                    undefined1 *param_6)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  uVar4 = (uint)param_5;
  iVar5 = *(int *)(param_1 + 0x14);
  *param_6 = 0;
  *(int *)(((uint)&local_38 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_38 & 0xffffe000) + 4) + 0x200;
  if (param_2 == 0) {
    uVar2 = *(uint *)(param_1 + 0xa14) & 1;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (param_2 == 0) {
      if ((*(uint *)(param_1 + 0xa14) & 0x4000) == 0) {
        uVar2 = 0xffffffff;
        goto LAB_0003e6e0;
      }
      param_2 = param_1 + 0x109;
    }
    else {
      param_2 = param_2 + 0x21;
    }
    local_38 = uVar4;
    uVar2 = rtw_get_camid(param_1,param_2);
  }
  else {
    local_38 = uVar4;
    uVar2 = rtw_get_camid(param_1,param_1 + 0x4760);
    if (rtw_drv_log_level != 0) {
      local_20 = (uint)*(byte *)(param_1 + 0x4765);
      local_24 = (uint)*(byte *)(param_1 + 0x4764);
      local_28 = (uint)*(byte *)(param_1 + 0x4763);
      local_2c = (uint)*(byte *)(param_1 + 0x4762);
      local_30 = (uint)*(byte *)(param_1 + 0x4761);
      local_34 = (uint)*(byte *)(param_1 + 0x4760);
      local_38 = *(uint *)(param_1 + 0x463c);
      local_1c = uVar2;
      printk("%s%sRTW: %s(%s) group key with %02x:%02x:%02x:%02x:%02x:%02x assigned cam_id:%u\n",
             &_LC2,&_LC2,"rtw_camid_alloc");
    }
  }
  if (-1 < (int)uVar2) {
    uVar3 = uVar2 & 0xff;
    uVar1 = _rtw_sec_camid_is_used(iVar5 + 0x344,uVar3);
    *param_6 = uVar1;
    if (uVar3 < 0x20) {
      *(uint *)(iVar5 + 0x350) = *(uint *)(iVar5 + 0x350) | 1 << uVar3;
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x363);
    }
    if (uVar4 != 0) {
      uVar4 = uVar2 + 1 & 0xff;
      if (uVar4 < 0x20) {
        *(uint *)(iVar5 + 0x350) = *(uint *)(iVar5 + 0x350) | 1 << uVar4;
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x363);
      }
    }
  }
LAB_0003e6e0:
  __local_bh_enable_ip(0x3e6e0,0x200);
  return uVar2;
}
