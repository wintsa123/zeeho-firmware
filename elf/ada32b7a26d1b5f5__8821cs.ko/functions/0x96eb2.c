// 功能：实现 rtw_hal_update_tx_aclt：设置、写入或发送数据；调用 _rtw_read8、_rtw_read32、_rtw_write8、_rtw_write32，操作全局量 LAB_00096f3c，根据条件分支处理，包含循环遍历。
// 名称：rtw_hal_update_tx_aclt
// 地址：0x96eb2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_tx_aclt(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  iVar8 = *(int *)(param_1 + 0x14);
  uVar9 = 0;
  iVar6 = param_4;
  if (*(char *)(iVar8 + 0x108) != '\0') {
    iVar6 = *(int *)(iVar8 + 0x104);
    uVar9 = 0;
    if (iVar6 != 0) {
      param_3 = *(uint *)(iVar6 + 0x18);
      uVar9 = 0;
      if ((param_3 & 0x10) != 0) {
        param_3 = (uint)*(byte *)(iVar6 + 0x4861);
        bVar12 = (*(byte *)(iVar6 + 0x4861) & 8) != 0;
        if (bVar12) {
          bVar1 = 1;
        }
        else {
          param_3 = 0x4862;
          bVar1 = *(byte *)(iVar6 + 0x4862);
        }
        uVar9 = (uint)bVar1;
        if (!bVar12) {
          uVar9 = (uVar9 & 0xf) >> 3;
        }
      }
    }
  }
  uVar2 = _rtw_read8(param_1,0x426,param_3,iVar6,param_4);
  uVar3 = _rtw_read32(param_1,0x4c0);
  uVar7 = 0;
  uVar11 = 0xffff;
  uVar10 = 0xffff;
  uVar5 = 0;
  do {
    if ((*(byte *)(iVar8 + 0xb1c) >> (uVar7 & 0xff) & 1) == 0) {
LAB_00096f3c:
      if (2 < (int)(uVar7 + 1)) {
        if (*(byte *)(iVar8 + 0xb10) != 0xff) {
          uVar5 = (uint)*(byte *)(iVar8 + 0xb10);
        }
        if (*(uint *)(iVar8 + 0xb14) != 0) {
          uVar10 = *(uint *)(iVar8 + 0xb14) & 0xffff;
        }
        if (*(uint *)(iVar8 + 0xb18) != 0) {
          uVar11 = *(uint *)(iVar8 + 0xb18) & 0xffff;
        }
        uVar10 = uVar10 | uVar11 << 0x10;
        if (uVar2 != (uVar2 & 0xf0 | uVar5 & 0xf)) {
          _rtw_write8(param_1,0x426);
        }
        if (uVar3 != uVar10) {
          _rtw_write32(param_1,0x4c0,uVar10);
        }
        return;
      }
    }
    else if (uVar7 == 0) {
      uVar5 = (uint)*(byte *)(iVar8 + 0xb20);
      if (*(uint *)(iVar8 + 0xb24) != 0) {
        uVar10 = *(uint *)(iVar8 + 0xb24) & 0xffff;
      }
      if (*(uint *)(iVar8 + 0xb28) != 0) {
        uVar11 = *(uint *)(iVar8 + 0xb28) & 0xffff;
      }
    }
    else {
      if (uVar9 == 0 || uVar7 != 1) goto LAB_00096f3c;
      if (*(char *)(iVar8 + 0x2bd) != '\0') {
        uVar5 = uVar5 | *(byte *)(iVar8 + 0xb2c);
        uVar4 = *(uint *)(iVar8 + 0xb30);
        if ((uVar4 != 0) && (uVar4 < uVar10)) {
          uVar10 = uVar4 & 0xffff;
        }
        uVar4 = *(uint *)(iVar8 + 0xb34);
        if ((uVar4 != 0) && (uVar4 < uVar11)) {
          uVar11 = uVar4 & 0xffff;
        }
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}
