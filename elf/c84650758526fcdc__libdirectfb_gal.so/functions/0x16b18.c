// 功能：实现 scanConvertEdges：转换、编码或序列化数据；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：scanConvertEdges
// 地址：0x16b18
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void scanConvertEdges(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                     int param_7,int param_8,int param_9,int *param_10,int param_11)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  dVar11 = (double)VectorSignedToFloat(param_3 - param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar13 = (double)VectorSignedToFloat(param_2 - param_4,(byte)(in_fpscr >> 0x16) & 3);
  dVar9 = (double)VectorSignedToFloat(param_7 - param_5,(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = (double)VectorSignedToFloat(param_6 - param_8,(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = *param_10;
  if ((int)param_2 < 0x10000) {
    dVar10 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar12 = (double)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    dVar10 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    dVar12 = (double)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)VectorSignedToFloat(param_2 - 0xffff,(byte)(in_fpscr >> 0x16) & 3);
    dVar10 = dVar10 + dVar8 * (dVar11 / dVar13);
    dVar12 = dVar12 + dVar8 * (dVar9 / dVar7);
  }
  param_4 = param_4 & ~((int)param_4 >> 0x1f);
  if ((int)param_4 <= (int)param_2) {
    iVar5 = 0;
    puVar1 = (uint *)(param_9 + iVar4 * 0x10);
    do {
      puVar2 = puVar1;
      if (-1 < (int)(longlong)(dVar12 - dVar10)) {
        puVar1[1] = param_2;
        iVar5 = iVar5 + 1;
        puVar2 = puVar1 + 4;
        uVar3 = (uint)(longlong)(dVar12 + 1.0);
        if (0xfffe < (int)uVar3) {
          uVar3 = 0xffff;
        }
        uVar6 = param_2;
        if (param_11 == 1) {
          uVar6 = param_2 + 1;
        }
        puVar1[2] = uVar3;
        puVar1[3] = uVar6;
        *puVar1 = (uint)(longlong)dVar10 & ~((int)(uint)(longlong)dVar10 >> 0x1f);
      }
      param_2 = param_2 - 1;
      dVar10 = dVar10 + dVar11 / dVar13;
      dVar12 = dVar12 + dVar9 / dVar7;
      puVar1 = puVar2;
    } while (param_4 - 1 != param_2);
    iVar4 = iVar5 + *param_10;
  }
  *param_10 = iVar4;
  return;
}
