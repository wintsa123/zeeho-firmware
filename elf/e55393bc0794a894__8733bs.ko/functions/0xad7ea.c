// 功能：实现 _rtl8733b_set_FwPwrMode_cmd：设置、写入或发送数据；调用 rtw_hal_get_port、printk、s、rtw_is_wmmps_mode、rtw_btcoex_IsBtControlLps，使用字符串 "%s%sRTW: %s(%s): HW port id=%d "，根据条件分支处理，读写参数对象字段。
// 名称：_rtl8733b_set_FwPwrMode_cmd
// 地址：0xad7ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtl8733b_set_FwPwrMode_cmd(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_38;
  undefined4 local_30;
  uint local_2c;

  iVar7 = *(int *)(param_1 + 0x14);
  local_30 = 0;
  local_2c = 0;
  uVar2 = rtw_hal_get_port();
  if (*(byte *)(iVar7 + 0xb91) != param_2) {
    if (*(char *)(iVar7 + 0xb94) == '\0') {
      if (3 < rtw_drv_log_level) {
        if (param_2 == 0) {
          uVar6 = (uint)*(byte *)(iVar7 + 0xc82);
        }
        else {
          uVar6 = uVar2;
        }
        printk("%s%sRTW: %s(%s): HW port id=%d\n",&_LC0,&_LC0,"_rtl8733b_set_FwPwrMode_cmd",
               *(undefined4 *)(param_1 + 0x463c),uVar6);
      }
    }
    else if (3 < rtw_drv_log_level) {
      if (param_2 == 0) {
        uVar6 = (uint)*(byte *)(iVar7 + 0xc82);
      }
      else {
        uVar6 = uVar2;
      }
      printk("%s%sRTW: %s(%s): dtim=%d, HW port id=%d\n",&_LC0,&_LC0,"_rtl8733b_set_FwPwrMode_cmd",
             *(undefined4 *)(param_1 + 0x463c),*(char *)(iVar7 + 0xb94),uVar6);
    }
  }
  if ((param_2 - 1 & 0xff) < 2) {
    iVar8 = rtw_is_wmmps_mode(param_1);
    if (iVar8 == 0) {
      if (*(char *)(param_1 + 0x56a) == '\0') {
        uVar6 = (uint)*(byte *)(iVar7 + 0xb92);
        iVar8 = 1;
        local_38 = 0;
      }
      else {
        local_38 = 0;
        iVar8 = 1;
        uVar6 = 0;
      }
    }
    else {
      uVar6 = (uint)*(byte *)(iVar7 + 0xb95);
      local_38 = (uint)(*(char *)(param_1 + 0x56a) == -1);
      iVar8 = 2;
    }
    uVar5 = (uint)(param_2 != 1);
    bVar3 = 1;
  }
  else if (param_2 == 3) {
    if ((byte)(*(char *)(iVar7 + 0xb94) - 1U) < 0xf) {
      bVar3 = *(char *)(iVar7 + 0xb94) + 1;
    }
    else {
      bVar3 = 4;
    }
    uVar6 = (uint)*(byte *)(iVar7 + 0xb92);
    local_38 = 0;
    uVar5 = 2;
    iVar8 = 1;
  }
  else if (param_2 == 0) {
    bVar3 = 1;
    uVar5 = 0;
    uVar6 = 0;
    iVar8 = 0;
    local_38 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(iVar7 + 0xb92);
    local_38 = 0;
    uVar5 = 2;
    bVar3 = 4;
    iVar8 = 0;
  }
  if (*(int *)(param_1 + 0x437c) != 0) {
    uVar5 = 1;
    bVar3 = 2;
  }
  if (*(char *)(param_1 + 0x2e82) == '\x01') {
    bVar3 = 2;
    uVar5 = 1;
  }
  if (param_2 == 0) {
    iVar9 = 0xc;
  }
  else {
    iVar9 = rtw_btcoex_IsBtControlLps(param_1);
    if (iVar9 == 1) {
      iVar9 = rtw_btcoex_RpwmVal(param_1);
    }
    else if (param_3 == 0) {
      iVar9 = 4;
    }
    else {
      iVar9 = 0;
    }
  }
  if (*(byte *)(iVar7 + 0xb91) != param_2) {
    pcVar4 = "ACTIVE";
    if ((iVar8 != 0) && (pcVar4 = "LPS", iVar8 != 1)) {
      pcVar4 = "WMMPS";
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): fw ps mode = %s, drv ps mode = %d, rlbm = %d ,smart_ps = %d, allQueueUAPSD = %d, PowerState = %d\n"
             ,&_LC0,&_LC0,"_rtl8733b_set_FwPwrMode_cmd",*(undefined4 *)(param_1 + 0x463c),pcVar4,
             param_2,uVar5,uVar6,local_38,iVar9);
    }
  }
  local_30 = local_30 & 0x8000 | iVar8 << 8 | (uVar6 & 0xf) << 0x14 | 0x20 | uVar5 << 0x10 |
             (uint)bVar3 << 0x18;
  if (param_2 == 0) {
    local_2c = (uint)(byte)(*(char *)(iVar7 + 0xc82) << 5) |
               local_2c & 0xffff001e | local_38 | iVar9 << 8;
  }
  else {
    local_2c = (uVar2 & 7) << 5 | local_2c & 0xffff001e | local_38 | iVar9 << 8;
    *(char *)(iVar7 + 0xc82) = (char)uVar2;
  }
  uVar1 = *(ushort *)(param_1 + 0xf3a);
  if (uVar1 != 0) {
    bVar3 = (byte)(uVar1 >> 7);
    if ((uVar1 & 0x7f) != 0) {
      bVar3 = bVar3 + 1;
    }
    if (0x1e < bVar3) {
      bVar3 = 0x1f;
    }
    local_2c = local_2c & 0xe0ffffff | (uint)bVar3 << 0x18 | 0x80000000;
  }
  rtw_btcoex_RecordPwrMode(param_1,(int)&local_30 + 1,7);
  RTW_BUF_DUMP_SEL(5,0,"H2C-PwrMode Parm:",0,&local_30,8);
  rtw_halmac_send_h2c(*(undefined4 *)(param_1 + 0x14),&local_30);
  return;
}
