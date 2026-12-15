// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c598、VectorSignedToFloat、FUN_0007d5ac、FUN_000399b0、av_expr_eval，操作全局量 LAB_0002c8fe、LAB_0002c9ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c894
// 地址：0x2c894
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c894(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint in_fpscr;
  undefined4 uVar12;
  undefined4 extraout_s1;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;

  iVar8 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(iVar8 + 0x2c);
  uVar1 = (uint)(*(int *)(*(int *)(iVar8 + 0x10) + 4) == param_1);
  uVar11 = *(uint *)(iVar4 + 0xd8);
  uVar5 = *(uint *)(iVar4 + 0xdc);
  iVar2 = uVar1 * 0x48 + iVar4;
  iVar6 = *(int *)(iVar2 + 0x84);
  *(int *)(iVar2 + 0x84) = iVar6 + 1;
  *(undefined4 *)(iVar4 + (uVar1 * 0x12 + (*(int *)(iVar2 + 0x80) + iVar6 & 0xfU) + 0x10) * 4) =
       param_2;
  *(uint *)(iVar4 + 0xdc) = uVar5 & ~(1 << uVar1);
  do {
    while( true ) {
      if (*(int *)(iVar4 + uVar11 * 0x48 + 0x84) == 0) {
        if (*(int *)(iVar4 + 0x84) == 0x10) {
          FUN_0002c598(iVar8);
          iVar2 = *(int *)(iVar4 + 0xcc);
        }
        else {
          iVar2 = *(int *)(iVar4 + 0xcc);
        }
        if (iVar2 == 0x10) {
          FUN_0002c598(iVar8,1);
          return 0;
        }
        return 0;
      }
      iVar7 = *(int *)(iVar8 + 0x2c);
      iVar10 = iVar7 + uVar11 * 8;
      iVar2 = iVar7 + (uVar11 * 0x12 + *(int *)(uVar11 * 0x48 + iVar7 + 0x80)) * 4;
      iVar9 = *(int *)(iVar2 + 0x40);
      *(undefined4 *)(iVar2 + 0x40) = 0;
      iVar2 = *(int *)(iVar9 + 0x88);
      iVar6 = *(int *)(iVar9 + 0x8c);
      iVar3 = *(int *)(iVar8 + 0x20);
      dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x4c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      *(double *)(iVar10 + 0x10) = *(double *)(iVar10 + 0x10) + 1.0;
      *(double *)(iVar10 + 0x20) = *(double *)(iVar10 + 0x20) + dVar13;
      if (iVar6 == -0x80000000 && iVar2 == 0) {
        dVar15 = *(double *)(iVar10 + 0x30);
        iVar3 = *(int *)(iVar3 + uVar11 * 4);
      }
      else {
        iVar3 = *(int *)(iVar3 + uVar11 * 4);
        dVar16 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x38),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x3c),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar15 = (double)FUN_0007d5ac(iVar2,iVar6);
        dVar15 = (dVar16 / dVar14) * dVar15;
        *(double *)(iVar10 + 0x30) = dVar15;
      }
      dVar14 = (double)VectorSignedToFloat(*(undefined4 *)
                                            (*(int *)(*(int *)(iVar8 + 0x10) + uVar11 * 4) + 0x30),
                                           (byte)(in_fpscr >> 0x16) & 3);
      *(double *)(iVar7 + (uVar11 + 4) * 8 + 0x10) = dVar13 / dVar14 + dVar15;
      FUN_000399b0(iVar3,iVar9);
      iVar2 = uVar11 * 0x48 + iVar7;
      iVar7 = iVar7 + uVar11 * 4;
      *(uint *)(iVar2 + 0x80) = *(int *)(iVar2 + 0x80) + 1U & 0xf;
      *(int *)(iVar2 + 0x84) = *(int *)(iVar2 + 0x84) + -1;
      iVar2 = *(int *)(iVar7 + 0xd0);
      if (iVar2 == 0) break;
      *(int *)(iVar7 + 0xd0) = iVar2 + -1;
      if (*(int *)(iVar4 + 0xdc) != 0) goto LAB_0002c8fe;
LAB_0002c9ec:
      uVar12 = av_expr_eval(*(undefined4 *)(iVar4 + 4),iVar4 + 0x10,0);
      uVar1 = in_fpscr & 0xfffffff | (uint)((double)CONCAT44(extraout_s1,uVar12) < 0.0) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN((double)CONCAT44(extraout_s1,uVar12)) << 0x1c;
      uVar11 = (uint)((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
      *(uint *)(iVar4 + 0xd8) = uVar11;
    }
    if (*(int *)(iVar4 + 0xdc) == 0) goto LAB_0002c9ec;
LAB_0002c8fe:
    uVar11 = *(uint *)(iVar4 + 0xd8);
  } while( true );
}
