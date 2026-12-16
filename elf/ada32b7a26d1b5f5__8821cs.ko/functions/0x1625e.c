// 功能：实现 rtw_gcmp_decrypt：处理相关业务逻辑；调用 rtw_get_stainfo、_rtw_get_current_time、_rtw_get_passing_time_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no_gkey_bc_cnt:%u, no_gkey_mc…"，并访问全局量 DAT_001c2ca4，根据条件分支处理。
// 名称：rtw_gcmp_decrypt
// 地址：0x1625e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_gcmp_decrypt(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;

  if ((*(byte *)(param_2 + 0x2f) & 0xef) != 7) {
    return 1;
  }
  uVar5 = *(undefined4 *)(param_2 + 0xac);
  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x40);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
    iVar1 = iVar1 + 600;
  }
  else {
    if (((*(uint *)(param_1 + 0x18) & 0x200) == 0) && (*(char *)(param_1 + 0x1e50) == '\0')) {
      if (DAT_001c2ca4 == 0) {
        DAT_001c2ca4 = _rtw_get_current_time();
      }
      if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
        DAT_001c2ca8 = DAT_001c2ca8 + 1;
      }
      else {
        DAT_001c2cac = DAT_001c2cac + 1;
      }
      iVar1 = _rtw_get_passing_time_ms(DAT_001c2ca4);
      if (iVar1 < 0x3e9) {
        return 0;
      }
      if ((DAT_001c2ca8 != 0 || DAT_001c2cac != 0) && (rtw_drv_log_level != 0)) {
        printk("%s%sRTW: %s(%s) no_gkey_bc_cnt:%u, no_gkey_mc_cnt:%u\n",&_LC2,&_LC2,
               "rtw_gcmp_decrypt",*(undefined4 *)(param_1 + 0x46a4),DAT_001c2ca8,DAT_001c2cac);
      }
      DAT_001c2ca4 = _rtw_get_current_time();
      DAT_001c2ca8 = 0;
      DAT_001c2cac = 0;
      return 0;
    }
    if ((DAT_001c2ca8 != 0 || DAT_001c2cac != 0) && (rtw_drv_log_level != 0)) {
      printk("%s%sRTW: %s(%s) gkey installed. no_gkey_bc_cnt:%u, no_gkey_mc_cnt:%u\n",&_LC2,&_LC2,
             "rtw_gcmp_decrypt",*(undefined4 *)(param_1 + 0x46a4),DAT_001c2ca8,DAT_001c2cac);
    }
    DAT_001c2ca4 = 0;
    DAT_001c2ca8 = 0;
    DAT_001c2cac = 0;
    uVar4 = (uint)*(byte *)(param_2 + 0x53);
    if (*(uint *)(param_1 + 0x1840) != uVar4) {
      if (rtw_drv_log_level < 5) {
        DAT_001c2ca4 = 0;
        DAT_001c2ca8 = 0;
        DAT_001c2cac = 0;
        return 0;
      }
      printk("%s%sRTW: not match packet_index=%d, install_index=%d\n",&_LC2,&_LC2,uVar4,
             *(uint *)(param_1 + 0x1840));
      return 0;
    }
    iVar1 = param_1 + uVar4 * 0x20 + 0x1844;
  }
  if (*(char *)(param_2 + 0x2f) == '\x17') {
    uVar2 = 0x20;
  }
  else {
    uVar2 = 0x10;
  }
  uVar5 = _rtw_gcmp_decrypt(param_1,iVar1,uVar2,*(undefined1 *)(param_2 + 0x21),uVar5,
                            *(undefined4 *)(param_2 + 0xa4));
  if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
    uVar4 = *(uint *)(param_1 + 0x2a98);
    *(uint *)(param_1 + 0x2a98) = uVar4 + 1;
    *(uint *)(param_1 + 0x2a9c) = *(int *)(param_1 + 0x2a9c) + (uint)(0xfffffffe < uVar4);
  }
  else {
    if (*(byte *)(param_2 + 0x46) == 0xff) {
      bVar3 = 0;
    }
    else {
      bVar3 = *(byte *)(param_2 + 0x46) & 1;
    }
    if (bVar3 == 0) {
      uVar4 = *(uint *)(param_1 + 0x2aa8);
      *(uint *)(param_1 + 0x2aa8) = uVar4 + 1;
      *(uint *)(param_1 + 0x2aac) = *(int *)(param_1 + 0x2aac) + (uint)(0xfffffffe < uVar4);
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x2aa0);
      *(uint *)(param_1 + 0x2aa0) = uVar4 + 1;
      *(uint *)(param_1 + 0x2aa4) = *(int *)(param_1 + 0x2aa4) + (uint)(0xfffffffe < uVar4);
    }
  }
  return uVar5;
}
