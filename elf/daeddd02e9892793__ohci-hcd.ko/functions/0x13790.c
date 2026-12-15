// 功能：实现 ohci_hub_status_data：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、dev_warn、FUN_000126a8、FUN_00013538，使用字符串 "bogus NDP, rereads as NDP=%d "，并访问全局量 LAB_00013930，根据条件分支处理。
// 名称：ohci_hub_status_data
// 地址：0x13790
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
ohci_hub_status_data(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  disableIRQinterrupts();
  uVar3 = param_1[0x2a];
  if ((uVar3 & 1) == 0) {
    return 0;
  }
  if ((int)(param_1[0xf7] << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1[0x62] + 0x48);
    DataSynchronizationBarrier(0xf);
    if (uVar6 == 0xffffffff) {
      param_1[0xd1] = 0;
LAB_00013930:
      DataSynchronizationBarrier(0xf);
      dev_warn(*param_1,"bogus NDP, rereads as NDP=%d\n",*(uint *)(param_1[0x62] + 0x48) & 0xff,
               param_1[0x62],param_4);
      return 0;
    }
    if ((int)(param_1[0xf7] << 0x1f) < 0) {
      while ((uVar6 & 0xfc0fe000) != 0) {
        uVar6 = *(uint *)(param_1[0x62] + 0x48);
        DataSynchronizationBarrier(0xf);
      }
    }
    if ((uVar6 & 0xf0) != 0) goto LAB_00013930;
  }
  DataSynchronizationBarrier(0xf);
  bVar9 = (*(uint *)(param_1[0x62] + 0x50) & 0x30000) != 0;
  *param_2 = bVar9;
  if ((int)param_1[0xd2] < 8) {
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
    param_2[1] = 0;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(param_1[0x62] + 0xc) = 0x40;
  uVar6 = *(uint *)(param_1[0x62] + 0xc);
  DataSynchronizationBarrier(0xf);
  uVar8 = 0;
  if (0 < (int)param_1[0xd2]) {
    iVar4 = 0x54;
    uVar3 = uVar3 & 1;
    do {
      while( true ) {
        uVar7 = *(uint *)(param_1[0x62] + iVar4);
        DataSynchronizationBarrier(0xf);
        if (uVar7 == 0xffffffff) break;
        if ((int)(param_1[0xf7] << 0x1f) < 0) {
          while ((uVar7 & 0xffe0fce0) != 0) {
            uVar7 = *(uint *)(param_1[0x62] + iVar4);
            DataSynchronizationBarrier(0xf);
          }
        }
        uVar8 = uVar7 & 1 | uVar8;
        if ((uVar7 & 0x1f0000) != 0) goto LAB_00013872;
LAB_00013824:
        iVar4 = iVar4 + 4;
        bVar1 = (int)param_1[0xd2] <= (int)uVar3;
        uVar3 = uVar3 + 1;
        if (bVar1) goto LAB_00013892;
      }
      param_1[0xd1] = 0;
      uVar8 = 1;
LAB_00013872:
      if (6 < (int)(uVar3 - 1)) {
        bVar9 = true;
        param_2[1] = (byte)(1 << (uVar3 - 8 & 0xff)) | param_2[1];
        goto LAB_00013824;
      }
      iVar4 = iVar4 + 4;
      *param_2 = (byte)(1 << (uVar3 & 0xff)) | *param_2;
      bVar9 = true;
      bVar1 = (int)uVar3 < (int)param_1[0xd2];
      uVar3 = uVar3 + 1;
    } while (bVar1);
  }
LAB_00013892:
  uVar3 = *(uint *)(param_1[0x62] + 0x10);
  DataSynchronizationBarrier(0xf);
  uVar7 = uVar3 & 0x40;
  if ((param_1[0xf3] & 0xc0) == 0x80) {
    if (((uVar6 | uVar3) & 0x40) == 0 && !bVar9) {
      DataSynchronizationBarrier(0xe);
      uVar7 = 0x40;
      *(undefined4 *)(param_1[0x62] + 0x10) = 0x40;
    }
    bVar2 = *(byte *)(param_1 + 0xf6);
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      if (bVar9 || uVar8 != 0) {
        *(byte *)(param_1 + 0xf6) = bVar2 & 0xfe;
        param_1[0xf4] = jiffies + 0x1e;
      }
      else if (((-1 < jiffies - param_1[0xf4]) && (param_1[0x65] == 0)) &&
              ((param_1[0xf3] & 0x3c) == 0)) {
        FUN_000126a8(param_1 + 0x62,1);
        goto joined_r0x000139e4;
      }
    }
    else if ((uVar8 == 0) && ((~*(ushort *)(param_1[0xd] + 0xc4) & 0x101) == 0)) {
      *(byte *)(param_1 + 0xf6) = bVar2 | 1;
      param_1[0xf4] = jiffies + 100;
    }
    else {
joined_r0x000139e4:
      if (uVar7 != 0) goto LAB_00013982;
    }
  }
  else if ((int)(param_1[0xf3] << 0x19) < 0) {
    if (!bVar9) {
      if (((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1f) < 0) ||
         ((int)((uint)*(byte *)(param_1[0xd] + 0x280) << 0x1f) < 0)) {
        if ((int)((uVar6 | uVar3) << 0x19) < 0) goto joined_r0x000139e4;
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(param_1[0x62] + 0x10) = 0x40;
      }
LAB_00013982:
      disableIRQinterrupts();
      param_1[0x2a] = param_1[0x2a] & 0xfffffffb;
      goto LAB_000138ca;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1f) < 0) {
      FUN_00013538();
    }
    else {
      usb_hcd_resume_root_hub(param_1);
    }
  }
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] | 4;
LAB_000138ca:
  if (!bVar9) {
    uVar5 = 0;
  }
  return uVar5;
}
