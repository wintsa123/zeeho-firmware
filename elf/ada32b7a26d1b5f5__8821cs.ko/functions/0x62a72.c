// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 printk、FUN_0006168c、rtw_efuse_bt_access、s、Efuse_CalculateWordCnts，使用字符串 "%s%sRTW: %s: start from bank=%d addr=0x%X "，并访问全局量 LAB_00062b4e，根据条件分支处理。
// 名称：FUN_00062a72
// 地址：0x62a72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_00062a72(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte local_29 [5];

  uVar5 = fakeBTEfuseUsedBytes & 0x7f;
  uVar4 = (fakeBTEfuseUsedBytes >> 7 & 0x1ff) + 1 & 0xff;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: start from bank=%d addr=0x%X\n",&_LC0,&_LC0,"hal_EfuseGetCurrentSize_BT",
           uVar4,uVar5);
  }
  if (uVar4 < 3) {
    uVar9 = uVar4;
    while( true ) {
      uVar8 = uVar9 & 0xff;
      iVar2 = FUN_0006168c(param_1,uVar8,param_2);
      if (iVar2 == 0) break;
      if (uVar4 == uVar8) goto joined_r0x00062c90;
      uVar5 = 0;
      do {
        iVar2 = rtw_efuse_bt_access(param_1,0,uVar5,1,local_29);
        if (iVar2 == 0) {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s: efuse_OneByteRead Fail! addr=0x%X !!\n",&_LC0,&_LC0,
                   "hal_EfuseGetCurrentSize_BT",uVar5);
          }
LAB_00062b4e:
          if (uVar5 < 0x70) goto LAB_00062afe;
          break;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: efuse_OneByteRead ! addr=0x%X !efuse_data=0x%X! bank =%d\n",&_LC0,
                 &_LC0,"hal_EfuseGetCurrentSize_BT",uVar5,local_29[0],uVar9);
        }
        uVar3 = (uint)local_29[0];
        if (uVar3 == 0xff) goto LAB_00062b4e;
        if ((uVar3 & 0x1f) == 0xf) {
          bVar1 = local_29[0] >> 5;
          uVar7 = uVar5 + 1 & 0xffff;
          rtw_efuse_bt_access(param_1,0,uVar7,1,local_29);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s: efuse_OneByteRead EXT_HEADER ! addr=0x%X !efuse_data=0x%X! bank =%d\n"
                   ,&_LC0,&_LC0,"hal_EfuseGetCurrentSize_BT",uVar7,local_29[0],uVar9);
          }
          uVar3 = local_29[0] & 0xf;
          if (uVar3 != 0xf) {
            uVar6 = (uint)bVar1 | (int)(uint)local_29[0] >> 1 & 0x78U;
            goto LAB_00062bdc;
          }
          uVar5 = uVar5 + 2;
        }
        else {
          uVar6 = (uint)(local_29[0] >> 4);
          uVar3 = uVar3 & 0xf;
          uVar7 = uVar5;
LAB_00062bdc:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s): Offset=%d Worden=%#X\n",&_LC0,&_LC0,
                   "hal_EfuseGetCurrentSize_BT",*(undefined4 *)(param_1 + 0x46a4),uVar6,uVar3);
          }
          iVar2 = Efuse_CalculateWordCnts(uVar3);
          uVar5 = uVar7 + 1 + iVar2 * 2;
        }
        uVar5 = uVar5 & 0xffff;
joined_r0x00062c90:
      } while (uVar5 < 0x70);
      uVar9 = uVar9 + 1;
      uVar8 = uVar8 + 1 & 0xff;
      if (2 < (uVar9 & 0xff)) goto LAB_00062afe;
    }
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: switch bank(%d) Fail!!\n",&_LC0,&_LC0,"hal_EfuseGetCurrentSize_BT",
             uVar8);
    }
  }
  else {
    uVar8 = uVar4;
  }
LAB_00062afe:
  uVar5 = uVar5 + (uVar8 - 1) * 0x80 & 0xffff;
  fakeBTEfuseUsedBytes = uVar5;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: CurrentSize=%d\n",&_LC0,&_LC0,"hal_EfuseGetCurrentSize_BT",uVar5);
  }
  return uVar5;
}
