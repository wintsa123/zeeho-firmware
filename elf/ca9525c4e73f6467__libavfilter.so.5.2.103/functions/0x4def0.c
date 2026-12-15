// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_image_fill_linesizes、av_get_padded_bits_per_pixel、FUN_0003ce48、av_log，使用字符串 "Requested planes not available. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004def0
// 地址：0x4def0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0004def0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte abStack_1c [8];

  iVar7 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(iVar7 + 0x2c);
  iVar4 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  if ((int)((uint)*(byte *)(iVar4 + 7) << 0x1a) < 0) {
    uVar5 = 7;
  }
  else if (*(byte *)(iVar4 + 4) < 3) {
    uVar5 = 0x10;
  }
  else {
    uVar5 = 0x70;
  }
  if ((*(uint *)(iVar6 + 4) & ~((int)((uint)*(byte *)(iVar4 + 7) << 0x18) >> 0x1c & 8U | uVar5)) ==
      0) {
    iVar7 = av_image_fill_linesizes
                      (iVar6 + 0x18,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x14))
    ;
    if (-1 < iVar7) {
      *(int *)(iVar6 + 0x2c) = (int)(((*(byte *)(iVar4 + 9) & 0x7f) >> 3) + 1) >> 3;
      iVar7 = av_get_padded_bits_per_pixel(iVar4);
      *(int *)(iVar6 + 0x30) = iVar7 >> 3;
      bVar1 = *(byte *)(iVar4 + 7);
      *(uint *)(iVar6 + 0x28) = ((bVar1 ^ 0x10) & 0x1f) >> 4;
      if ((int)((uint)bVar1 << 0x1a) < 0) {
        FUN_0003ce48(abStack_1c,*(undefined4 *)(param_1 + 0x34));
        bVar1 = abStack_1c[*(int *)(iVar6 + 0xc)];
        bVar2 = abStack_1c[*(int *)(iVar6 + 0x10)];
        bVar3 = abStack_1c[*(int *)(iVar6 + 0x14)];
        *(uint *)(iVar6 + 8) = (uint)abStack_1c[*(int *)(iVar6 + 8)];
        *(uint *)(iVar6 + 0xc) = (uint)bVar1;
        *(uint *)(iVar6 + 0x10) = (uint)bVar2;
        *(uint *)(iVar6 + 0x14) = (uint)bVar3;
      }
      iVar7 = 0;
    }
  }
  else {
    av_log(iVar7,0x10,"Requested planes not available.\n");
    iVar7 = -0x16;
  }
  return iVar7;
}
