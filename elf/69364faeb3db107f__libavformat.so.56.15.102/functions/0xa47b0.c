// 功能：实现 av_guess_frame_rate：处理相关业务逻辑；调用 VectorSignedToFloat、NAN、SBORROW4、av_div_q、ABS，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_guess_frame_rate
// 地址：0xa47b0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int * av_guess_frame_rate(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint in_fpscr;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 local_28;
  undefined4 local_24;

  iVar6 = *(int *)(param_3 + 0x5c);
  iVar10 = *(int *)(param_3 + 0x60);
  iVar4 = *(int *)(param_3 + 0x1a4);
  iVar3 = iVar10;
  if (0 < iVar10) {
    iVar3 = iVar6;
  }
  iVar5 = *(int *)(param_3 + 0x1a8);
  iVar9 = *(int *)(param_3 + 8);
  iVar7 = *(int *)(iVar9 + 0x380);
  iVar8 = *(int *)(iVar9 + 900);
  if (0 < iVar5 && (0 < iVar4 && 0 < iVar3)) {
    dVar14 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar13 / dVar14 < 70.0) {
      dVar13 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      dVar13 = dVar13 / dVar14;
      uVar1 = in_fpscr | (uint)(dVar13 < 210.0) << 0x1f | (uint)(dVar13 == 210.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(dVar13) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar5 = iVar10;
        iVar4 = iVar6;
      }
    }
  }
  iVar9 = *(int *)(iVar9 + 0x70);
  bVar11 = iVar9 == 1;
  iVar3 = iVar9 + -1;
  if (iVar9 >= 2) {
    bVar11 = iVar7 == 0;
    iVar3 = iVar7;
  }
  if (0 < iVar8 && (!bVar11 && iVar3 < 0 == (iVar9 < 2 && SBORROW4(iVar9,1)))) {
    dVar15 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    dVar16 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    dVar14 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    dVar14 = dVar14 / dVar16;
    dVar13 = (dVar13 / dVar15) * 0.7;
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar13 < dVar14) << 0x1f |
            (uint)(dVar13 == dVar14) << 0x1e;
    uVar12 = uVar1 | (uint)(NAN(dVar13) || NAN(dVar14)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
      av_div_q(&local_28,iVar6,iVar10,iVar4,iVar5);
      dVar14 = (double)VectorSignedToFloat(local_28,(byte)(uVar12 >> 0x16) & 3);
      dVar13 = (double)VectorSignedToFloat(local_24,(byte)(uVar12 >> 0x16) & 3);
      if (0.1 < ABS(1.0 - dVar14 / dVar13)) {
        iVar5 = iVar8;
        iVar4 = iVar7;
      }
    }
  }
  *param_1 = iVar4;
  param_1[1] = iVar5;
  return param_1;
}
