// 功能：实现 rtl8733b_handle_sw_chnl_and_set_bw：解析输入并执行相应处理流程；调用 printk、HAL_IsLegalChannel、ATOMIC_READ、rtl8733b_switch_chnl_and_set_bw，使用字符串 "%s%sRTW: %s: not switch channel and not set b…"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_handle_sw_chnl_and_set_bw
// 地址：0xaea6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_handle_sw_chnl_and_set_bw
               (int param_1,int param_2,int param_3,uint param_4,int param_5,char param_6,
               char param_7,char param_8)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_2 == 0 && param_3 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: not switch channel and not set bandwidth\n",&_LC1,&_LC1,
             "rtl8733b_handle_sw_chnl_and_set_bw");
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x44f0);
    bVar1 = *(byte *)(iVar7 + 0x48);
    uVar6 = *(undefined4 *)(iVar7 + 0x40);
    uVar2 = *(undefined1 *)(iVar7 + 0x4d);
    uVar3 = *(undefined1 *)(iVar7 + 0x4e);
    uVar4 = *(undefined1 *)(iVar7 + 0x4c);
    if (bVar1 != param_4 && param_2 != 0) {
      iVar5 = HAL_IsLegalChannel(param_1,param_4);
      if (iVar5 == 0) {
        return;
      }
      *(undefined1 *)(iVar7 + 0x59) = 1;
    }
    if (param_3 != 0) {
      if (*(char *)(iVar7 + 0x5d) == '\0') {
        *(undefined1 *)(iVar7 + 0x5d) = 1;
        *(undefined1 *)(iVar7 + 0x5a) = 1;
      }
      else if ((((*(int *)(iVar7 + 0x40) != param_5) || (*(char *)(iVar7 + 0x4d) != param_6)) ||
               (*(char *)(iVar7 + 0x4e) != param_7)) || (*(char *)(iVar7 + 0x4c) != param_8)) {
        *(undefined1 *)(iVar7 + 0x5a) = 1;
      }
    }
    if (((*(uint *)(iVar7 + 0x58) & 0xffff00) != 0) || (*(char *)(iVar7 + 0xa2d1) == '\x01')) {
      if (*(char *)(iVar7 + 0x59) != '\0') {
        *(char *)(iVar7 + 0x48) = (char)param_4;
        *(char *)(iVar7 + 0x4c) = (char)param_4;
      }
      if (*(char *)(iVar7 + 0x5a) != '\0') {
        *(int *)(iVar7 + 0x40) = param_5;
        *(char *)(iVar7 + 0x4d) = param_6;
        *(char *)(iVar7 + 0x4e) = param_7;
        *(char *)(iVar7 + 0x4c) = param_8;
      }
      iVar5 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar5 == 1) || (iVar5 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar5 == 1)) {
        if (*(char *)(iVar7 + 0x59) != '\0') {
          *(byte *)(iVar7 + 0x48) = bVar1;
          *(byte *)(iVar7 + 0x4c) = bVar1;
        }
        if (*(char *)(iVar7 + 0x5a) != '\0') {
          *(undefined4 *)(iVar7 + 0x40) = uVar6;
          *(undefined1 *)(iVar7 + 0x4d) = uVar2;
          *(undefined1 *)(iVar7 + 0x4e) = uVar3;
          *(undefined1 *)(iVar7 + 0x4c) = uVar4;
        }
      }
      else {
        rtl8733b_switch_chnl_and_set_bw(param_1);
      }
    }
  }
  return;
}
