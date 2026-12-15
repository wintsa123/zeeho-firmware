// 功能：实现 rtw_set_802_11_connect：初始化、分配或创建对象并建立所需关联；调用 rtw_validate_bssid、printk、s、rtw_handle_tkip_countermeasure、_rtw_memcpy，使用字符串 "%s%sRTW: %s(%s) fw_state=0x%08x "，并访问全局量 LAB_00022ea6，根据条件分支处理。
// 名称：rtw_set_802_11_connect
// 地址：0x22d4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_802_11_connect(int param_1,int param_2,uint *param_3,undefined2 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  uint *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;

  if (param_3 == (uint *)0x0) {
    bVar1 = false;
    if (param_2 == 0) goto LAB_00022ea6;
LAB_00022d6e:
    iVar3 = rtw_validate_bssid(param_2);
    bVar2 = false;
    if (iVar3 != 0) {
      bVar2 = true;
    }
  }
  else {
    bVar1 = *param_3 < 0x21;
    bVar2 = false;
    if (param_2 != 0) goto LAB_00022d6e;
  }
  if (bVar2 || bVar1) {
    if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x24) != '\x01') {
      return 0;
    }
    *(int *)(((uint)&local_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_38 & 0xffffe000) + 4) + 0x200;
    if (rtw_drv_log_level != 0) {
      local_34 = *(uint **)(param_1 + 0x18);
      local_38 = *(undefined4 *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s)  fw_state=0x%08x\n",&_LC2,&_LC2,"rtw_set_802_11_connect");
    }
    uVar4 = 1;
    if (((*(uint *)(param_1 + 0x18) & 0x800) != 0) || ((*(uint *)(param_1 + 0x18) & 0x80) == 0)) {
      iVar3 = rtw_handle_tkip_countermeasure(param_1,"rtw_set_802_11_connect");
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        if (param_3 == (uint *)0x0) {
          bVar1 = false;
        }
        if (bVar1) {
          _rtw_memcpy(param_1 + 0x70,param_3,0x24);
        }
        else {
          _rtw_memset(param_1 + 0x70,0,0x24);
        }
        if (param_2 == 0) {
          bVar2 = false;
        }
        if (bVar2) {
          _rtw_memcpy(param_1 + 0x94,param_2,6);
          *(undefined4 *)(param_1 + 0x510) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x510) = 0;
        }
        *(undefined2 *)(param_1 + 0x9a) = param_4;
        if ((*(uint *)(param_1 + 0x18) & 0x800) == 0) {
          uVar4 = rtw_do_join(param_1);
        }
        else {
          *(undefined1 *)(param_1 + 0x1c) = 1;
        }
      }
    }
    __local_bh_enable_ip(0x22e10,0x200);
    return uVar4;
  }
LAB_00022ea6:
  if (3 < rtw_drv_log_level) {
    local_28 = 0;
    local_30 = 0;
    local_38 = *(undefined4 *)(param_1 + 0x463c);
    local_34 = param_3;
    local_2c = param_2;
    printk("%s%sRTW: %s(%s) ssid:%p, ssid_valid:%d, bssid:%p, bssid_valid:%d\n",&_LC2,&_LC2,
           "rtw_set_802_11_connect");
  }
  return 0;
}
