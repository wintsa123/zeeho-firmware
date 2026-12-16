// 功能：实现 hal_mpt_SetAntenna：设置、写入或发送数据；调用 tx_path_nss_set_full_tx、printk、rtl8733b_mp_config_rfpath、mpt_SetRFPath_819X，使用字符串 "%s%sRTW: %s ,ant idx %d, tx path_num_nss = %d…"，按多分支选择处理路径，读写参数对象字段。
// 名称：hal_mpt_SetAntenna
// 地址：0xab486
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetAntenna(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x44f0);
  uVar3 = *(undefined4 *)(iVar2 + 0x3e6c);
  uVar1 = (undefined1)uVar3;
  switch(uVar3) {
  case 1:
    uVar1 = 8;
    break;
  case 2:
    uVar1 = 4;
    break;
  case 3:
    uVar1 = 0xc;
    break;
  case 4:
    uVar1 = 2;
    break;
  case 5:
    uVar1 = 10;
    break;
  case 6:
    break;
  case 7:
    uVar1 = 0xe;
    break;
  default:
    uVar1 = 1;
    break;
  case 9:
    break;
  case 10:
    uVar1 = 5;
    break;
  case 0xb:
    uVar1 = 0xd;
    break;
  case 0xc:
    uVar1 = 3;
    break;
  case 0xd:
    uVar1 = 0xb;
    break;
  case 0xe:
    uVar1 = 7;
    break;
  case 0xf:
  }
  tx_path_nss_set_full_tx(iVar2 + 0x74,iVar2 + 0x84,uVar1);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s ,ant idx %d, tx path_num_nss = %d\n",&_LC0,&_LC0,"hal_mpt_SetAntenna",uVar3,
           *(undefined1 *)(iVar2 + 0x84));
  }
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x30U) < 2) {
    rtl8733b_mp_config_rfpath(param_1);
  }
  else {
    mpt_SetRFPath_819X(param_1);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: mpt_SetRFPath_819X Do %s\n",&_LC0,&_LC0,"hal_mpt_SetAntenna");
    }
  }
  return;
}
