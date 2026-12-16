// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、swr_get_delay、SBORROW4、FUN_00034720、av_frame_copy_props，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b558
// 地址：0x2b558
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b558(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  undefined4 uVar13;
  double dVar14;
  undefined8 uVar15;
  int local_3c [2];
  int local_34 [2];

  uVar13 = *(undefined4 *)(param_2 + 0x4c);
  iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar9 = **(int **)(*(int *)(param_1 + 8) + 0x20);
  dVar14 = (double)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = (uint)(longlong)(dVar14 * *(double *)(iVar10 + 8) + 32.0);
  local_3c[0] = param_2;
  uVar15 = swr_get_delay(*(undefined4 *)(iVar10 + 0x10),param_2,*(int *)(iVar9 + 0x30),
                         *(int *)(iVar9 + 0x30) >> 0x1f);
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  uVar2 = (uint)uVar15;
  if ((int)(uint)(uVar2 == 0) <= iVar4) {
    uVar3 = uVar8;
    if ((int)uVar8 < 0x1000) {
      uVar3 = 0x1000;
    }
    iVar6 = (int)uVar3 >> 0x1f;
    if ((int)((iVar4 - iVar6) - (uint)(uVar2 < uVar3)) < 0 !=
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar2 < uVar3)))) {
      uVar3 = uVar2;
    }
    uVar8 = uVar8 + uVar3;
  }
  local_34[0] = FUN_00034720(iVar9,uVar8);
  if (local_34[0] == 0) {
    uVar13 = 0xfffffff4;
  }
  else {
    av_frame_copy_props(local_34[0],local_3c[0]);
    uVar5 = *(undefined4 *)(iVar9 + 0x94);
    *(undefined4 *)(local_34[0] + 0x50) = *(undefined4 *)(iVar9 + 0x34);
    av_frame_set_channels(local_34[0],uVar5);
    iVar4 = *(int *)(local_3c[0] + 0x88);
    iVar6 = *(int *)(local_3c[0] + 0x8c);
    iVar7 = *(int *)(iVar9 + 0x30);
    *(undefined8 *)(local_34[0] + 0x160) = *(undefined8 *)(iVar9 + 0x28);
    if (iVar6 == -0x80000000 && iVar4 == 0) {
      *(int *)(local_34[0] + 0x88) = iVar4;
      *(int *)(local_34[0] + 0x8c) = iVar6;
    }
    *(int *)(local_34[0] + 0x158) = iVar7;
    iVar11 = local_34[0];
    if (iVar6 != -0x80000000 || iVar4 != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x30);
      uVar15 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
      lVar1 = (longlong)iVar7 * (longlong)*(int *)(param_1 + 0x38) *
              CONCAT44((int)((ulonglong)uVar15 >> 0x20),uVar5);
      uVar15 = av_rescale(iVar4,iVar6,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                          *(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x3c) >> 0x1f,uVar15);
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar15 = swr_next_pts(*(undefined4 *)(iVar10 + 0x10),uVar5,(int)uVar15,uVar5);
      iVar11 = local_34[0];
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      uVar3 = (uint)uVar15;
      iVar7 = *(int *)(param_1 + 0x30);
      uVar2 = iVar7 >> 1;
      iVar4 = iVar7 >> 0x1f;
      if (iVar6 < (int)(uint)(uVar3 == 0)) {
        bVar12 = uVar3 < uVar2;
        uVar2 = -uVar2;
        iVar6 = (iVar6 - iVar4) - (uint)bVar12;
      }
      else {
        iVar6 = iVar6 + iVar4 + (uint)CARRY4(uVar3,uVar2);
      }
      uVar15 = FUN_0007d824(uVar3 + uVar2,iVar6,iVar7,iVar4);
      *(undefined8 *)(iVar11 + 0x88) = uVar15;
      *(undefined8 *)(iVar10 + 0x18) = uVar15;
    }
    iVar4 = swr_convert(*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar11 + 0x40),uVar8,
                        *(undefined4 *)(local_3c[0] + 0x40),uVar13);
    if (iVar4 < 1) {
      av_frame_free(local_34);
      av_frame_free(local_3c);
      return 0;
    }
    *(uint *)(iVar10 + 0x24) = (uint)(*(int *)(local_34[0] + 0x4c) == iVar4);
    *(int *)(local_34[0] + 0x4c) = iVar4;
    uVar13 = FUN_000399b0(iVar9);
    *(undefined4 *)(iVar10 + 0x20) = 1;
    av_frame_free(local_3c);
  }
  return uVar13;
}
