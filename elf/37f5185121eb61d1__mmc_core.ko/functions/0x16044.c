// 功能：实现 mmc_sd_get_csd：查询、读取或获取所需数据；调用 mmc_send_csd、printk，操作全局量 DAT_0001a990、DAT_0001a9a0，根据条件分支处理，读写参数对象字段。
// 名称：mmc_sd_get_csd
// 地址：0x16044
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sd_get_csd(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  iVar2 = mmc_send_csd(param_2,param_2 + 0x5e,param_3,param_4,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar3 = param_2[0x5e];
  uVar4 = uVar3 >> 0x1e;
  if (uVar4 == 0) {
    uVar4 = param_2[0x5f];
    uVar5 = param_2[0x61];
    bVar1 = (&DAT_0001a990)[(uVar3 & 0x7f) >> 3];
    iVar2 = *(int *)(&DAT_0001a9a0 + (uVar3 & 7) * 4);
    uVar6 = param_2[0x60];
    param_2[0x7d] =
         (*(int *)(&DAT_0001a950 + ((uVar3 & 0x7fffff) >> 0x13) * 4) *
          *(int *)(&_LANCHOR0 + ((uVar3 & 0x7ffff) >> 0x10) * 4) + 9U) / 10;
    param_2[0x80] = iVar2 * (uint)bVar1;
    *(byte *)(param_2 + 0x85) =
         (byte)((uVar4 & 0xffff) >> 0xf) | (byte)(((uVar4 & 0x3fff) >> 0xd) << 1) |
         (byte)(((uVar5 & 0x3fffff) >> 0x15) << 2) | (byte)(((uVar4 & 0x7fff) >> 0xe) << 3) |
         (byte)(((uVar4 & 0x1fff) >> 0xc) << 4) | *(byte *)(param_2 + 0x85) & 0xe0;
    param_2[0x82] = (uVar4 & 0xfffff) >> 0x10;
    bVar7 = (int)(uVar6 << 0x11) < 0;
    param_2[0x84] = ((uVar4 & 0x3ff) << 2 | uVar6 >> 0x1e) + 1 << ((uVar6 & 0x3ffff) >> 0xf) + 2;
    *(ushort *)((int)param_2 + 0x1ee) = (ushort)(uVar4 >> 0x14);
    uVar4 = (uVar5 & 0x3ffffff) >> 0x16;
    *(ushort *)(param_2 + 0x7c) = ((ushort)(uVar3 >> 8) & 0xff) * 100;
    uVar3 = (uVar6 & 0x7fff) >> 0xe;
    param_2[0x83] = uVar4;
    if (bVar7) {
      uVar4 = 1;
    }
    param_2[0x7f] = (uVar5 & 0x1fffffff) >> 0x1a;
    if (bVar7) {
      param_2[0x81] = uVar4;
    }
    else if (uVar4 < 9) {
      uVar3 = param_2[0x81];
    }
    else {
      uVar3 = ((uVar6 & 0x3fff) >> 7) + 1 << (uVar4 - 9 & 0xff);
      param_2[0x81] = uVar3;
    }
    param_2[0x55] = uVar3;
  }
  else {
    if (uVar4 != 1) {
      iVar2 = *(int *)(*param_2 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)(*param_2 + 0x10);
      }
      printk(&_LC14,iVar2,uVar4);
      return -0x16;
    }
    bVar1 = (&DAT_0001a990)[(uVar3 & 0x7f) >> 3];
    iVar2 = *(int *)(&DAT_0001a9a0 + (uVar3 & 7) * 4);
    uVar4 = param_2[0x53];
    param_2[0x7d] = 0;
    *(undefined2 *)(param_2 + 0x7c) = 0;
    uVar3 = (uint)*(ushort *)((int)param_2 + 0x182) | (param_2[0x5f] & 0x3fU) << 0x10;
    *(ushort *)((int)param_2 + 0x1ee) = (ushort)((uint)param_2[0x5f] >> 0x14);
    param_2[0x7e] = uVar3;
    param_2[0x53] = uVar4 | 4;
    if (0xfffe < uVar3) {
      uVar4 = uVar4 | 0xc;
    }
    param_2[0x80] = iVar2 * (uint)bVar1;
    if (0xfffe < uVar3) {
      param_2[0x53] = uVar4;
    }
    param_2[0x84] = (uVar3 + 1) * 0x400;
    param_2[0x82] = 9;
    *(byte *)(param_2 + 0x85) = *(byte *)(param_2 + 0x85) & 0xf0;
    param_2[0x83] = 9;
    param_2[0x7f] = 4;
    param_2[0x81] = 1;
    param_2[0x55] = 1;
  }
  return 0;
}
