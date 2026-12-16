// 功能：实现 recvframe_chkmic：处理相关业务逻辑；调用 rtw_get_stainfo、printk、rtw_seccalctkipmic、rtw_handle_tkip_mic_err，使用字符串 "%s%sRTW: recvframe_chkmic:didn\'t install g…"，根据条件分支处理，包含循环遍历。
// 名称：recvframe_chkmic
// 地址：0x49fe4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 recvframe_chkmic(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  char local_20 [8];

  iVar2 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x40);
  if (*(char *)(param_2 + 0x2f) != '\x02') {
    return 1;
  }
  if (iVar2 == 0) {
    uVar4 = 1;
  }
  else {
    if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
      iVar3 = iVar2 + 0x238;
    }
    else {
      if (*(char *)(param_1 + 0x1e50) == '\0') {
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: \n recvframe_chkmic:didn\'t install group key!!!!!!!!!!\n",&_LC0,&_LC0);
        return 0;
      }
      iVar3 = param_1 + (uint)*(byte *)(param_2 + 0x53) * 0x20 + 0x19c4;
    }
    uVar6 = (uint)*(byte *)(param_2 + 0x21);
    if (*(uint *)(param_2 + 0xa4) <= uVar6) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s pkt_len <= hdrlen!!!\n",&_LC0,&_LC0,"recvframe_chkmic");
      return 0;
    }
    uVar8 = (((*(uint *)(param_2 + 0xa4) - 8) - uVar6) - (uint)*(byte *)(param_2 + 0x30)) -
            (uint)*(byte *)(param_2 + 0x31);
    iVar5 = *(int *)(param_2 + 0xac);
    if (((uint)(*(int *)(param_2 + 0xb0) - iVar5) < uVar8) ||
       ((uint)(*(int *)(param_2 + 0xb4) - iVar5) < uVar8)) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s datalen is abnormal, too big!!!\n",&_LC0,&_LC0,"recvframe_chkmic");
      return 0;
    }
    iVar10 = iVar5 + uVar6 + *(byte *)(param_2 + 0x30);
    rtw_seccalctkipmic(iVar3,iVar5,iVar10,uVar8,local_20,*(undefined1 *)(param_2 + 0x25));
    pcVar7 = local_20 + -1;
    bVar1 = false;
    pcVar9 = (char *)(uVar8 + iVar10);
    do {
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 != *pcVar9) {
        bVar1 = true;
      }
      pcVar9 = pcVar9 + 1;
    } while (pcVar7 != local_20 + 7);
    if (bVar1) {
      bVar1 = true;
      if ((*(byte *)(param_2 + 0x46) & 1) != 0) {
        if ((uint)*(byte *)(param_2 + 0x53) == *(uint *)(param_1 + 0xa80)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      if (bVar1 && *(char *)(param_2 + 0x2e) == '\x01') {
        rtw_handle_tkip_mic_err(param_1,iVar2);
        if (rtw_drv_log_level < 4) {
          uVar4 = 0;
        }
        else {
          printk("%s%sRTW:  mic error :prxattrib->bdecrypted=%d\n",&_LC0,&_LC0,
                 *(undefined1 *)(param_2 + 0x2e));
          uVar4 = 0;
        }
      }
      else if (rtw_drv_log_level < 4) {
        uVar4 = 0;
      }
      else {
        printk("%s%sRTW:  mic error :prxattrib->bdecrypted=%d\n",&_LC0,&_LC0);
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
      if ((*(char *)(param_1 + 0x1e53) == '\0') && (uVar4 = 1, (*(byte *)(param_2 + 0x46) & 1) != 0)
         ) {
        uVar4 = 1;
        *(undefined1 *)(param_1 + 0x1e53) = 1;
      }
    }
  }
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 0xb0);
    uVar6 = iVar2 - 8;
    *(uint *)(param_2 + 0xb0) = uVar6;
    if (uVar6 < *(uint *)(param_2 + 0xac)) {
      *(int *)(param_2 + 0xb0) = iVar2;
    }
    else {
      *(int *)(param_2 + 0xa4) = *(int *)(param_2 + 0xa4) + -8;
    }
  }
  return uVar4;
}
