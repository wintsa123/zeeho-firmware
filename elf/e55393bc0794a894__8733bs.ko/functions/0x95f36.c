// 功能：实现 GetHwReg：查询、读取或获取所需数据；调用 rtw_halmac_get_network_type、_rtw_memset、rtw_halmac_get_mac_address、printk、port，使用字符串 "%s%sRTW: %s %s- hw port(%d) mac_addr =%02x:%0…"，按多分支选择处理路径，读写参数对象字段。
// 名称：GetHwReg
// 地址：0x95f36
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void GetHwReg(int param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  code cVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_14;

  iVar4 = *(int *)(param_1 + 0x44f0);
  if (param_2 < 0x47) {
    switch(param_2) {
    case 0:
      rtw_halmac_get_network_type
                (*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x4773),param_3);
      break;
    case 2:
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = *(undefined1 *)(param_1 + 0x4773);
        _rtw_memset(param_3,0,6);
        rtw_halmac_get_mac_address(*(undefined4 *)(param_1 + 0x14),uVar1,param_3);
        if (4 < rtw_drv_log_level) {
          printk("%s%sRTW: %s %s- hw port(%d) mac_addr =%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2
                 ,"rtw_hal_get_macaddr_port",*(undefined4 *)(param_1 + 0x463c),uVar1,
                 *(undefined1 *)param_3,*(undefined1 *)((int)param_3 + 1),
                 *(undefined1 *)((int)param_3 + 2),*(undefined1 *)((int)param_3 + 3),
                 *(undefined1 *)(param_3 + 1),*(undefined1 *)((int)param_3 + 5));
        }
      }
      break;
    case 5:
      *(undefined2 *)param_3 = *(undefined2 *)(iVar4 + 0x50);
      break;
    case 8:
      cVar2 = *(code *)(param_1 + 0x4773);
      if ((byte)cVar2 < (byte)rtw_dm_ra_mask_wk_cmd[iVar4 + 5]) {
        uVar3 = 0x550;
        if ((cVar2 != (code)0x0) && (uVar3 = 0x551, cVar2 != (code)0x1)) {
          uVar3 = 0;
        }
      }
      else {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC2,&_LC2,"hw_bcn_ctrl_addr",
                 *(undefined4 *)(param_1 + 0x463c),cVar2);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com.c",0x88c);
        uVar3 = 0;
      }
      *param_3 = uVar3;
      break;
    case 10:
      uVar3 = _rtw_read32(param_1,0x608);
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = uVar3;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x44f0) + 0x54) = uVar3;
      break;
    case 0x2a:
      iVar4 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar4 == 1) || (*(int *)(*(int *)(param_1 + 0x14) + 0xc64) == 2)) {
        *(undefined1 *)param_3 = 1;
      }
      else {
        local_14 = 0;
        rtw_hal_get_hwreg(param_1,10,&local_14);
        *(bool *)param_3 = (local_14 & 0x70000) == 0;
      }
      break;
    case 0x38:
      *(undefined1 *)param_3 = *(undefined1 *)(iVar4 + 0xa2da);
      break;
    case 0x39:
      *(undefined1 *)param_3 = *(undefined1 *)(iVar4 + 0xa2db);
      break;
    case 0x46:
      *(undefined1 *)param_3 = *(undefined1 *)(iVar4 + 0xa2d1);
    }
  }
  else if (param_2 == 0x5c) {
    *(bool *)param_3 = ((byte)rtw_dm_ra_mask_wk_cmd[iVar4 + 3] & 2) != 0;
  }
  return;
}
