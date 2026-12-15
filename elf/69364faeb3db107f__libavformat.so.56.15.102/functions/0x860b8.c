// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_gettime_relative、SBORROW4、avio_open_dyn_buf、avio_w8、avio_wb16，操作全局量 LAB_00086126、LAB_00086122，根据条件分支处理，包含循环遍历。
// 名称：FUN_000860b8
// 地址：0x860b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000860b8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  longlong lVar15;
  int local_30;
  int local_2c [2];

  if (param_2 == 0 && param_3 == 0) {
    return 0xffffffff;
  }
  if (((*(int *)(param_1 + 600) == 0) ||
      (pcVar8 = *(code **)(*(int *)(param_1 + 600) + 0x54), pcVar8 == (code *)0x0)) ||
     (iVar4 = (*pcVar8)(*(undefined4 *)(param_1 + 0x25c)), iVar4 == 0)) {
    puVar6 = *(ushort **)(param_1 + 0x208);
    uVar10 = (uint)(ushort)(*(short *)(param_1 + 0x10) + 1);
    if (puVar6 == (ushort *)0x0) {
      return 0;
    }
    uVar12 = (uint)*puVar6;
    if (uVar12 == uVar10) {
      return 0;
    }
    bVar2 = false;
  }
  else {
    puVar6 = *(ushort **)(param_1 + 0x208);
    uVar10 = (uint)(ushort)(*(short *)(param_1 + 0x10) + 1);
    if (puVar6 == (ushort *)0x0) {
      bVar2 = true;
      uVar10 = 0;
      uVar11 = 0;
      bVar13 = false;
      goto LAB_00086126;
    }
    uVar12 = (uint)*puVar6;
    if (uVar12 == uVar10) {
      uVar11 = 0;
      uVar10 = 0;
      bVar13 = false;
      bVar2 = true;
      goto LAB_00086126;
    }
    bVar2 = true;
  }
  uVar7 = 0;
  uVar11 = 0;
  uVar9 = uVar10 + 1 & 0xffff;
  do {
    while( true ) {
      while ((int)((uVar12 - uVar9) * 0x10000) < 0) {
        puVar6 = *(ushort **)(puVar6 + 0xc);
        if (puVar6 == (ushort *)0x0) goto LAB_00086122;
        uVar12 = (uint)*puVar6;
      }
      bVar13 = uVar12 == uVar9;
      uVar1 = uVar7 & 0xff;
      uVar9 = uVar9 + 1 & 0xffff;
      if (bVar13) break;
      uVar7 = uVar7 + 1;
      uVar11 = 1 << uVar1 & 0xffffU | uVar11;
      if (uVar7 == 0x10) goto LAB_00086122;
    }
    uVar7 = uVar7 + 1;
    uVar9 = uVar12 + 1 & 0xffff;
  } while (uVar7 != 0x10);
LAB_00086122:
  bVar13 = true;
LAB_00086126:
  lVar15 = av_gettime_relative();
  if (*(int *)(param_1 + 0x250) == 0 && *(int *)(param_1 + 0x254) == 0) {
    *(longlong *)(param_1 + 0x250) = lVar15;
  }
  else {
    lVar3 = lVar15 - *(longlong *)(param_1 + 0x250);
    iVar4 = (int)((ulonglong)lVar3 >> 0x20);
    bVar14 = &UNK_00030d3f < (undefined *)lVar3;
    if ((int)(-(uint)bVar14 - iVar4) < 0 == (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar14))) {
      return 0;
    }
    *(longlong *)(param_1 + 0x250) = lVar15;
  }
  iVar4 = param_3;
  if ((param_2 != 0) && (iVar5 = avio_open_dyn_buf(&local_30), iVar4 = local_30, iVar5 < 0)) {
    return 0xffffffff;
  }
  local_30 = iVar4;
  if (bVar2) {
    avio_w8(local_30,0x81);
    avio_w8(local_30,0xce);
    avio_wb16(local_30,2);
    avio_wb32(local_30,*(int *)(param_1 + 0xc) + 1);
    avio_wb32(local_30,*(undefined4 *)(param_1 + 0xc));
  }
  if (bVar13) {
    avio_w8(local_30,0x81);
    avio_w8(local_30,0xcd);
    avio_wb16(local_30,3);
    avio_wb32(local_30,*(int *)(param_1 + 0xc) + 1);
    avio_wb32(local_30,*(undefined4 *)(param_1 + 0xc));
    avio_wb16(local_30,uVar10);
    avio_wb16(local_30,uVar11);
  }
  avio_flush(local_30);
  if (((param_2 != 0) && (iVar4 = avio_close_dyn_buf(local_30,local_2c), 0 < iVar4)) &&
     (local_2c[0] != 0)) {
    ffurl_write(param_2);
    av_free(local_2c[0]);
  }
  return 0;
}
