// 功能：实现 rtw_regsty_chk_target_tx_power_valid：处理相关业务逻辑；调用 hal_is_band_support、rtw_regsty_get_target_tx_power、printk，使用字符串 "%s%sRTW: %s return _FALSE for band:%d, path:%…"，并访问全局量 LAB_0009dffa，根据条件分支处理。
// 名称：rtw_regsty_chk_target_tx_power_valid
// 地址：0x9dfc8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_regsty_chk_target_tx_power_valid(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0x4558);
  uVar7 = 0;
  while( true ) {
    iVar3 = hal_is_band_support(param_1,uVar7 & 0xff);
    if (iVar3 != 0) break;
LAB_0009dffa:
    uVar7 = uVar7 + 1;
    if (uVar7 == 2) {
      return 1;
    }
  }
  uVar8 = 0;
LAB_0009e0de:
  if (uVar7 == 0) {
    bVar1 = (int)(*(byte *)(iVar6 + 0x1040d) & 0xf) <= (int)uVar8;
  }
  else if (uVar7 == 1) {
    bVar1 = (int)(uint)(*(byte *)(iVar6 + 0x1040d) >> 4) <= (int)uVar8;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar3 = 0;
    do {
      if ((uint)*(byte *)(*(int *)(param_1 + 0x4558) + 0x33d) <
          (byte)rates_by_sections[iVar3 * 8] + 1) goto LAB_0009e056;
      if (uVar7 != 1 || iVar3 != 0) {
        if (iVar3 - 6U < 4) {
          cVar2 = *(char *)(*(int *)(param_1 + 0x14) + 1);
          uVar5 = (uint)(byte)(cVar2 - 6);
          if (uVar5 < 0x20) {
            if ((0xe003fe3fU >> uVar5 & 1) != 0) goto LAB_0009e088;
          }
          else if ((byte)(cVar2 - 0x2aU) < 6) goto LAB_0009e088;
        }
        else {
LAB_0009e088:
          iVar4 = rtw_regsty_get_target_tx_power(param_1,uVar7 & 0xff,uVar8 & 0xff,iVar3);
          if (iVar4 == -1) {
            if (rtw_drv_log_level == 0) {
              return 0;
            }
            printk("%s%sRTW: %s return _FALSE for band:%d, path:%d, rs:%d, t:%d\n",&_LC0,&_LC0,
                   "rtw_regsty_chk_target_tx_power_valid",uVar7,uVar8,iVar3,0xffffffff);
            return 0;
          }
        }
LAB_0009e056:
        if (9 < iVar3 + 1) goto LAB_0009e0d4;
      }
      iVar3 = iVar3 + 1;
    } while( true );
  }
  goto LAB_0009dffa;
LAB_0009e0d4:
  uVar8 = uVar8 + 1;
  if (uVar8 == 4) goto LAB_0009dffa;
  goto LAB_0009e0de;
}
