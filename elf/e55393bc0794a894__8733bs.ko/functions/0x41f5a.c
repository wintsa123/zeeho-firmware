// 功能：实现 rtw_desc_rate_to_bitrate：处理相关业务逻辑；调用 s、printk，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_STATION…"，并访问全局量 DAT_0011be4c，按多分支选择处理路径。
// 名称：rtw_desc_rate_to_bitrate
// 地址：0x41f5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_desc_rate_to_bitrate(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_2 < 0xc) {
    local_28 = (char *)((int)"%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_STATION_STATE\n" + 0x22);
    uStack_24 = 0x6e0037;
    uStack_20 = 0x5a003c;
    uStack_1c = 0xb40078;
    local_18 = 0x16800f0;
    uStack_14 = 0x21c01e0;
    uVar1 = (uint)*(ushort *)((int)&local_28 + param_2 * 2);
  }
  else {
    uVar1 = param_2 - 0xc & 0xff;
    if (uVar1 < 0x20) {
      if (param_1 < 2) {
        uVar3 = param_2 - 0xc & 7;
        if (param_1 == 1) {
          iVar2 = 13500000;
        }
        else {
          iVar2 = 6500000;
        }
        if (uVar3 < 4) {
          iVar2 = uVar3 * iVar2 + iVar2;
        }
        else if (uVar3 == 4) {
          iVar2 = iVar2 * 6;
        }
        else {
          iVar2 = (uVar3 + 3) * iVar2;
        }
        iVar2 = iVar2 * ((uVar1 >> 3) + 1);
        if (param_3 != 0) {
          iVar2 = (iVar2 / 9) * 10;
        }
        uVar1 = (iVar2 + 50000) / 100000;
      }
      else if (rtw_drv_log_level < 4) {
        uVar1 = 0;
      }
      else {
        printk("%s%sRTW: Now HT only support bw = 0(20Mhz), 1(40Mhz)\n",&_LC2,&_LC2);
        uVar1 = 0;
      }
    }
    else if ((param_2 - 0x2c & 0xff) < 0x28) {
      switch(param_1) {
      case 0:
        iVar2 = 0;
        break;
      case 1:
        iVar2 = 1;
        break;
      case 2:
        iVar2 = 2;
        break;
      case 3:
        iVar2 = 3;
        break;
      default:
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: bw = %d currently not supported\n",&_LC2,&_LC2,param_1);
        return 0;
      }
      uVar1 = *(int *)(&DAT_0011be4c + (iVar2 * 10 + (int)(param_2 - 0x2c) % 10) * 4) *
              ((int)(param_2 - 0x2c) / 10 + 1U & 0xff);
      if (param_3 != 0) {
        uVar1 = (uVar1 / 9) * 10;
      }
      uVar1 = (uVar1 + 50000) / 100000;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
