// 功能：实现 rtl8733b_set_p2p_ps_offload_cmd：设置、写入或发送数据；调用 printk、_rtw_memset、_rtw_write8、_rtw_write32、rtl8733b_fillh2ccmd，使用字符串 "%s%sRTW: P2P_PS_DISABLE "，按多分支选择处理路径，包含循环遍历。
// 名称：rtl8733b_set_p2p_ps_offload_cmd
// 地址：0xadb2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_set_p2p_ps_offload_cmd
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x44f0);
  switch(param_2) {
  case 0:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: P2P_PS_DISABLE\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
    _rtw_memset(iVar3 + 0xa2d8,0,1);
    break;
  case 1:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: P2P_PS_ENABLE\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
    if (*(char *)(param_1 + 0x44ad) != '\0') {
      *(byte *)(iVar3 + 0xa2d8) = *(byte *)(iVar3 + 0xa2d8) | 4;
      _rtw_write8(param_1,0x572,*(undefined1 *)(param_1 + 0x44ad));
    }
    bVar1 = 0;
    if (*(char *)(param_1 + 0x44af) != '\0') {
      bVar2 = 0;
      pbVar4 = (byte *)(iVar3 + 0xa2d8);
      do {
        _rtw_write8(param_1,0x5cf,(bVar2 & 0xf) << 4);
        if (bVar2 == 0) {
          *pbVar4 = *pbVar4 | 8;
        }
        else {
          *pbVar4 = *pbVar4 | 0x10;
        }
        iVar5 = param_1 + (uint)bVar2 * 4;
        _rtw_write32(param_1,0x5e0,*(undefined4 *)(iVar5 + 0x44b4));
        _rtw_write32(param_1,0x5e4,*(undefined4 *)(iVar5 + 0x44bc));
        _rtw_write32(param_1,0x5e8,*(undefined4 *)(iVar5 + 0x44c4));
        _rtw_write8(param_1,0x5ec,*(undefined1 *)((uint)bVar2 + param_1 + 0x44b0));
        bVar1 = *(byte *)(param_1 + 0x44af);
        bVar2 = bVar2 + 1;
      } while (bVar2 < bVar1);
    }
    if (*(char *)(param_1 + 0x44ae) == '\x01' || bVar1 != 0) {
      _rtw_write8(param_1,0x553,0x10);
      *(byte *)(iVar3 + 0xa2d8) = *(byte *)(iVar3 + 0xa2d8) | 1;
      if (*(int *)(param_1 + 0x4374) == 3) {
        *(byte *)(iVar3 + 0xa2d8) = *(byte *)(iVar3 + 0xa2d8) & 0xdf | 2;
      }
      else {
        *(byte *)(iVar3 + 0xa2d8) = *(byte *)(iVar3 + 0xa2d8) & 0xfd;
      }
      *(byte *)(iVar3 + 0xa2d8) = *(byte *)(iVar3 + 0xa2d8) & 0xbf;
    }
    break;
  case 2:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: P2P_PS_SCAN\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
    *(byte *)(iVar3 + 0xa2d8) = *(byte *)(iVar3 + 0xa2d8) | 0x40;
    break;
  case 3:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: P2P_PS_SCAN_DONE\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
    }
    *(byte *)(iVar3 + 0xa2d8) = *(byte *)(iVar3 + 0xa2d8) & 0xbf;
    *(undefined4 *)(param_1 + 0x44a8) = 1;
  }
  rtl8733b_fillh2ccmd(param_1,0x24,4,iVar3 + 0xa2d8);
  return;
}
