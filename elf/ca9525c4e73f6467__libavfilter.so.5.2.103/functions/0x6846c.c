// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_pix_fmt_count_planes、FUN_0003fe9c、FUN_00040048，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006846c
// 地址：0x6846c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006846c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 local_24 [2];

  iVar3 = *(int *)(param_1 + 0x2c);
  local_24[0] = 0;
  uVar4 = 0;
  iVar5 = 0;
  uVar1 = av_pix_fmt_desc_get(*(undefined4 *)(iVar3 + 0x10));
  *(undefined4 *)(iVar3 + 0x5c) = uVar1;
  while (uVar7 = av_pix_fmt_desc_get(uVar4), uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20),
        (int)uVar7 != 0) {
    iVar2 = av_pix_fmt_desc_get(uVar4);
    if ((((*(byte *)(*(int *)(iVar3 + 0x5c) + 9) ^ *(byte *)(iVar2 + 9)) & 0x78) == 0) &&
       (uVar7 = av_pix_fmt_count_planes(uVar4), (uint)uVar7 == (uint)*(byte *)(iVar2 + 4))) {
      FUN_0003fe9c(local_24,(int)((ulonglong)uVar7 >> 0x20),uVar4,iVar5);
    }
    bVar6 = 0xfffffffe < uVar4;
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + (uint)bVar6;
  }
  iVar5 = 0;
  if (0 < *(int *)(iVar3 + 0x14)) {
    do {
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      FUN_00040048(local_24[0],*(int *)(*(int *)(param_1 + 0x10) + iVar2) + 0x44);
      uVar1 = extraout_r1;
    } while (iVar5 < *(int *)(iVar3 + 0x14));
  }
  local_24[0] = 0;
  FUN_0003fe9c(local_24,uVar1,*(int *)(iVar3 + 0x10),*(int *)(iVar3 + 0x10) >> 0x1f);
  FUN_00040048(local_24[0],**(int **)(param_1 + 0x20) + 0x40);
  return 0;
}
