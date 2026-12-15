// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、ABS、NAN、VectorSignedToFloat，操作全局量 LAB_002f3d2e、LAB_002f3cf8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002f3ccc
// 地址：0x2f3ccc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002f3dcc) */

undefined4 FUN_002f3ccc(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  double in_d0;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  iVar4 = *(int *)(param_1 + 0x254);
  iVar5 = *(int *)(param_1 + 0x1534);
  if (param_2 == 1) {
    uVar6 = in_fpscr & 0xfffffff;
    if ((0.0 < *(float *)(iVar4 + 0xb8)) || (iVar5 == 2)) {
      in_d0 = (double)*(float *)(iVar4 + 0xbc) +
              (double)ABS(*(float *)(iVar4 + 0xb8)) * *(double *)(param_1 + 0x1458);
    }
    if (in_d0 < 1.0) {
      in_d0 = 1.0;
    }
    if (iVar5 != 1) {
      *(double *)(param_1 + 0x1450) = in_d0;
      goto LAB_002f3d2e;
    }
  }
  else {
    if (param_2 == 3) {
      fVar7 = *(float *)(iVar4 + 0xa0);
      uVar6 = in_fpscr & 0xfffffff;
      uVar1 = uVar6 | (uint)(fVar7 < 0.0) << 0x1f | (uint)(fVar7 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar7) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        in_d0 = (double)*(float *)(iVar4 + 0xac) +
                (double)fVar7 * *(double *)(param_1 + iVar5 * 8 + 0x1448);
        if (in_d0 < 1.0) {
          in_d0 = 1.0;
        }
        goto LAB_002f3cf8;
      }
    }
    uVar6 = in_fpscr & 0xfffffff;
    if (in_d0 < 1.0) {
      in_d0 = 1.0;
    }
  }
LAB_002f3cf8:
  iVar5 = param_1 + param_2 * 8;
  dVar10 = *(double *)(iVar5 + 0x1448);
  pdVar3 = (double *)(iVar5 + 0x1448);
  dVar9 = (double)VectorSignedToFloat(*(int *)(iVar4 + 0x1fc) * 0x76,(byte)(uVar6 >> 0x16) & 3);
  dVar8 = dVar10 + dVar9;
  if (in_d0 <= dVar8) {
    dVar10 = dVar10 - dVar9;
    if (dVar10 <= in_d0) {
      dVar10 = in_d0;
    }
    *pdVar3 = dVar10;
    in_d0 = dVar10;
  }
  else {
    *pdVar3 = dVar8;
    in_d0 = dVar8;
  }
  if (param_2 == 3) {
    return SUB84(in_d0,0);
  }
LAB_002f3d2e:
  *(int *)(param_1 + 0x1534) = param_2;
  return SUB84(in_d0,0);
}
