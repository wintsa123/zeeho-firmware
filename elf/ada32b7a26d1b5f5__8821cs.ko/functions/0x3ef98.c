// 功能：实现 WMMOnAssocRsp：处理相关业务逻辑；调用 rtw_hal_set_hwreg、printk、WMM、wmm_para_seq，使用字符串 "%s%sRTW: WMM(%x): %x, %x "，按多分支选择处理路径，包含循环遍历。
// 名称：WMMOnAssocRsp
// 地址：0x3ef98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void WMMOnAssocRsp(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint local_50 [9];
  byte local_29 [5];

  local_29[0] = 0;
  bVar1 = *(byte *)(param_1 + 0x713);
  if ((bVar1 & 0x5c) == 0) {
    iVar8 = 10;
  }
  else {
    iVar8 = 0x10;
  }
  if (*(char *)(param_1 + 0xb11) == '\0') {
    *(undefined1 *)(param_1 + 0x624) = 0;
    uVar9 = iVar8 + (uint)*(byte *)(param_1 + 0xb0f) * 2 & 0xff;
    if ((bVar1 & 6) == 0) {
      iVar8 = (bVar1 & 1) + 4;
    }
    else {
      iVar8 = 4;
    }
    local_50[8] = uVar9 | iVar8 << 8 | 0xa000;
    rtw_hal_set_hwreg(param_1,0x1c,local_50 + 8);
    rtw_hal_set_hwreg(param_1,0x1d,local_50 + 8);
    rtw_hal_set_hwreg(param_1,0x1b,local_50 + 8);
    local_50[8] = uVar9 | 0x2f3200;
    rtw_hal_set_hwreg(param_1,0x1a,local_50 + 8);
  }
  else {
    local_50[7] = 0;
    local_50[6] = 0;
    local_50[5] = 0;
    local_50[4] = 0;
    iVar5 = param_1;
    do {
      uVar9 = (uint)*(byte *)(iVar5 + 0xb40);
      uVar6 = (uVar9 & 0x7f) >> 5;
      uVar10 = (uVar9 & 0x1f) >> 4;
      local_50[8] = (uint)(*(byte *)(iVar5 + 0xb41) >> 4) << 0xc |
                    (*(byte *)(iVar5 + 0xb41) & 0xf) << 8 | (uint)*(ushort *)(iVar5 + 0xb42) << 0x10
                    | (uVar9 & 0xf) * (uint)*(byte *)(param_1 + 0xb0f) + iVar8 & 0xff;
      switch(uVar6) {
      case 0:
        rtw_hal_set_hwreg(param_1,0x1c,local_50 + 8);
        local_29[0] = local_29[0] | (byte)(uVar10 << 1);
        local_50[6] = local_50[8];
        break;
      case 1:
        rtw_hal_set_hwreg(param_1,0x1d,local_50 + 8);
        local_50[7] = local_50[8];
        break;
      case 2:
        rtw_hal_set_hwreg(param_1,0x1b,local_50 + 8);
        local_29[0] = local_29[0] | (byte)(uVar10 << 2);
        local_50[5] = local_50[8];
        break;
      case 3:
        rtw_hal_set_hwreg(param_1,0x1a,local_50 + 8);
        local_29[0] = local_29[0] | (byte)(uVar10 << 3);
        local_50[4] = local_50[8];
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: WMM(%x): %x, %x\n",&_LC2,&_LC2,uVar6,uVar10,local_50[8]);
      }
      iVar5 = iVar5 + 4;
    } while (iVar5 != param_1 + 0x10);
    if (*(char *)(param_1 + 0x2af9) == '\x01') {
      rtw_hal_set_hwreg(param_1,0x1e,local_29);
    }
    else {
      *(byte *)(param_1 + 0x624) = local_29[0];
    }
    local_50[0] = 0;
    local_50[1] = 1;
    local_50[2] = 2;
    local_50[3] = 3;
    if (*(char *)(param_1 + 0x2edb) == '\x01') {
      uVar10 = 1;
      uVar9 = 0;
      uVar6 = 1;
      while( true ) {
        do {
          uVar2 = local_50[uVar10 + 4];
          uVar3 = local_50[uVar9 + 4];
          if (((uVar2 & 0xffff) < (uVar3 & 0xffff)) ||
             ((((uVar2 ^ uVar3) & 0xffff) == 0 && (uVar3 >> 0x10 < uVar2 >> 0x10)))) {
            local_50[uVar9 + 4] = uVar2;
            local_50[uVar10 + 4] = uVar3;
            uVar2 = local_50[uVar9];
            local_50[uVar9] = local_50[uVar10];
            local_50[uVar10] = uVar2;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 4);
        uVar10 = uVar6 + 1;
        if (3 < uVar10) break;
        uVar9 = uVar6;
        uVar6 = uVar10;
      }
    }
    iVar8 = 0;
    puVar4 = (undefined1 *)(param_1 + 0x1125);
    puVar7 = local_50;
    do {
      uVar9 = *puVar7;
      *puVar4 = (char)uVar9;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: wmm_para_seq(%d): %d\n",&_LC2,&_LC2,iVar8,uVar9 & 0xff);
      }
      iVar8 = iVar8 + 1;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar8 != 4);
  }
  return;
}
