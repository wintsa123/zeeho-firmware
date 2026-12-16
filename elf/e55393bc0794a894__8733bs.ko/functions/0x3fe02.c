// 功能：实现 parsing_eapol_packet：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s eapol start packet "，根据条件分支处理，读写参数对象字段。
// 名称：parsing_eapol_packet
// 地址：0x3fe02
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 parsing_eapol_packet(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = &_LC63;
  if (param_4 != 0) {
    puVar3 = &_LC62;
  }
  if (*(char *)(param_2 + 1) == '\x01') {
    if (*(short *)(param_2 + 2) == 0) {
      if (rtw_drv_log_level < 4) {
        return 2;
      }
      printk("%s%sRTW: %s eapol start packet\n",&_LC2,&_LC2,puVar3,param_4);
      return 2;
    }
  }
  else if (*(char *)(param_2 + 1) == '\0') {
    if (rtw_drv_log_level < 4) {
      return 6;
    }
    printk("%s%sRTW: %s eapol packet\n",&_LC2,&_LC2,puVar3,param_4);
    return 6;
  }
  uVar1 = *(ushort *)(param_2 + 5) >> 8;
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 0x80) == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s eapol packet - WPA Group Key 2/2\n",&_LC2,&_LC2,puVar3,param_4);
      }
      if (*(int *)(param_1 + 0x1e0c) == 4) {
        *(uint *)(param_3 + 0x220) = *(uint *)(param_3 + 0x220) & 0xfeffffff;
        uVar2 = 8;
      }
      else {
        uVar2 = 8;
      }
    }
    else {
      uVar2 = 7;
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s eapol packet - WPA Group Key 1/2\n",&_LC2,&_LC2,puVar3,param_4);
        uVar2 = 7;
      }
    }
  }
  else if ((*(ushort *)(param_2 + 5) & 1) == 0) {
    uVar2 = 9;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s eapol packet 1/4\n",&_LC2,&_LC2,puVar3,param_4);
      uVar2 = 9;
    }
  }
  else if (*(short *)(param_2 + 0x61) == 0) {
    uVar2 = 0xc;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s eapol packet 4/4\n",&_LC2,&_LC2,puVar3,param_4);
      uVar2 = 0xc;
    }
  }
  else if ((uVar1 & 0x80) == 0) {
    uVar2 = 10;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s eapol packet 2/4\n",&_LC2,&_LC2,puVar3,param_4);
      uVar2 = 10;
    }
  }
  else {
    uVar2 = 0xb;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s eapol packet 3/4\n",&_LC2,&_LC2,puVar3,param_4);
      uVar2 = 0xb;
    }
  }
  return uVar2;
}
