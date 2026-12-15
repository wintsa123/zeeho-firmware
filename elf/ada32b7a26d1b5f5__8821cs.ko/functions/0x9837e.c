// 功能：实现 GetHwReg：查询、读取或获取所需数据；调用 rtw_halmac_get_network_type、_rtw_memset、rtw_halmac_get_mac_address、printk、port，使用字符串 "%s%sRTW: %s %s- hw port(%d) mac_addr =%02x:%0…"，按多分支选择处理路径，读写参数对象字段。
// 名称：GetHwReg
// 地址：0x9837e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void GetHwReg(int param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_14;

  iVar4 = *(int *)(param_1 + 0x4558);
  if (param_2 < 0x46) {
    switch(param_2) {
    case 0:
      rtw_halmac_get_network_type
                (*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x47db),param_3);
      break;
    case 2:
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = *(undefined1 *)(param_1 + 0x47db);
        _rtw_memset(param_3,0,6);
        rtw_halmac_get_mac_address(*(undefined4 *)(param_1 + 0x14),uVar1,param_3);
        if (4 < rtw_drv_log_level) {
          printk("%s%sRTW: %s %s- hw port(%d) mac_addr =%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2
                 ,"rtw_hal_get_macaddr_port",*(undefined4 *)(param_1 + 0x46a4),uVar1,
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
      bVar2 = *(byte *)(param_1 + 0x47db);
      if (bVar2 < *(byte *)(iVar4 + 0x10415)) {
        uVar3 = 0x550;
        if ((bVar2 != 0) && (uVar3 = 0x551, bVar2 != 1)) {
          uVar3 = 0;
        }
      }
      else {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC2,&_LC2,"hw_bcn_ctrl_addr",
                 *(undefined4 *)(param_1 + 0x46a4),bVar2);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x89c);
        uVar3 = 0;
      }
      *param_3 = uVar3;
      break;
    case 10:
      uVar3 = _rtw_read32(param_1,0x608);
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = uVar3;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x4558) + 0x54) = uVar3;
      break;
    case 0x29:
      iVar4 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar4 == 1) || (*(int *)(*(int *)(param_1 + 0x14) + 0xc30) == 2)) {
        *(undefined1 *)param_3 = 1;
      }
      else {
        local_14 = 0;
        rtw_hal_get_hwreg(param_1,10,&local_14);
        *(bool *)param_3 = (local_14 & 0x70000) == 0;
      }
      break;
    case 0x37:
      *(undefined1 *)param_3 = *(undefined1 *)(iVar4 + 0x82f2);
      break;
    case 0x38:
      *(undefined1 *)param_3 = *(undefined1 *)(iVar4 + 0x82f3);
      break;
    case 0x45:
      *(undefined1 *)param_3 = *(undefined1 *)(iVar4 + 0x82e9);
    }
  }
  else if (param_2 == 0x5b) {
    *(bool *)param_3 = (*(byte *)(iVar4 + 0x10413) & 2) != 0;
  }
  return;
}
