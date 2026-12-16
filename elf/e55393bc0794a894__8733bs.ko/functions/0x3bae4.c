// 功能：实现 rtw_update_mlme：设置、写入或发送数据；调用 HT_info_handler、ERP_IE_handler、HT_caps_handler、_rtw_memcmp、rtw_process_wfd_ie，使用字符串 "rtw_update_mlme"，根据条件分支处理，包含循环遍历。
// 名称：rtw_update_mlme
// 地址：0x3bae4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_update_mlme(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_3 == 0) {
    return;
  }
  uVar3 = 0;
  do {
    iVar4 = param_2 + uVar3;
    bVar1 = *(byte *)(param_2 + uVar3);
    if (bVar1 == 0x3d) {
      HT_info_handler(param_1,iVar4);
    }
    else if (bVar1 < 0x3e) {
      if (bVar1 == 0x2a) {
        ERP_IE_handler(param_1,iVar4);
      }
      else if (bVar1 == 0x2d) {
        HT_caps_handler(param_1,iVar4);
      }
    }
    else if (bVar1 == 0xdd) {
      iVar2 = _rtw_memcmp(iVar4 + 2,&WMM_PARA_OUI,6);
      if (iVar2 == 0) {
        iVar2 = _rtw_memcmp(iVar4 + 2,&WFD_OUI,4);
        if (iVar2 != 0) {
          rtw_process_wfd_ie(param_1,iVar4,*(undefined1 *)(iVar4 + 1),"rtw_update_mlme");
        }
      }
      else {
        WMM_param_handler(param_1,iVar4);
      }
    }
    uVar3 = uVar3 + *(byte *)(iVar4 + 1) + 2;
  } while (uVar3 < param_3);
  return;
}
