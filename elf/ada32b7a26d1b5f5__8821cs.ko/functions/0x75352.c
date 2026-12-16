// 功能：实现 rtw_wx_read32：查询、读取或获取所需数据；调用 dbg_rtw_malloc、CARRY4、arm_copy_from_user、sscanf、_rtw_read8，使用字符串 "rtw_wx_read32"，并访问全局量 LAB_00075408，按多分支选择处理路径。
// 名称：rtw_wx_read32
// 地址：0x75352
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wx_read32(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  char *param0;
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint local_28;
  char *local_24;
  int local_20;
  uint local_1c;

  uVar7 = *(undefined4 *)(param_1 + 0x480);
  uVar6 = (uint)(ushort)param_3[1];
  if (uVar6 == 0) {
    return 0xffffffea;
  }
  param0 = (char *)dbg_rtw_malloc(uVar6,1,"rtw_wx_read32",0xcc2);
  if (param0 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = *param_3;
  uVar3 = *(uint *)(((uint)&local_28 & 0xffffe000) + 8);
  uVar4 = uVar2 + uVar6;
  uVar5 = uVar4;
  if (!CARRY4(uVar2,uVar6)) {
    uVar5 = (uVar4 - uVar3) - 1;
  }
  if (!CARRY4(uVar2,uVar6) && uVar4 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    uVar5 = arm_copy_from_user(param0,uVar2,uVar6,uVar5);
    if (uVar5 == 0) {
      local_20 = 0;
      local_1c = 0;
      sscanf(param0,"%d,%x",&local_20,&local_1c);
      switch(local_20) {
      case 1:
        uVar5 = _rtw_read8(uVar7,local_1c);
        sprintf(param_4,"0x%02X",uVar5);
        break;
      case 2:
        uVar5 = _rtw_read16(uVar7,local_1c);
        sprintf(param_4,"0x%04X",uVar5);
        break;
      default:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: usage> read [bytes],[address(hex)]\n",&_LC2,&_LC2,"rtw_wx_read32");
        }
        goto LAB_00075408;
      case 4:
        uVar5 = _rtw_read32(uVar7,local_1c);
        sprintf(param_4,"0x%08X",uVar5);
        break;
      case 0xb:
        uVar5 = _rtw_sd_iread8(uVar7,local_1c);
        sprintf(param_4,"0x%02X",uVar5);
        break;
      case 0xc:
        uVar5 = _rtw_sd_iread16(uVar7,local_1c);
        sprintf(param_4,"0x%04X",uVar5);
        break;
      case 0xe:
        uVar5 = _rtw_sd_iread32(uVar7,local_1c);
        sprintf(param_4,"0x%08X",uVar5);
      }
      if (3 < rtw_drv_log_level) {
        local_28 = local_1c;
        local_24 = param_4;
        printk("%s%sRTW: %s: addr=0x%08X data=%s\n",&_LC2,&_LC2,"rtw_wx_read32");
      }
      goto LAB_00075408;
    }
    pcVar1 = param0 + (uVar6 - uVar5);
  }
  else {
    pcVar1 = param0;
    uVar5 = uVar6;
  }
  __memzero(pcVar1,uVar5);
LAB_00075408:
  local_28 = 0xcf3;
  dbg_rtw_mfree(param0,uVar6,1,"rtw_wx_read32");
  return 0;
}
