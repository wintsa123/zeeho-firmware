// 功能：实现 av_bmg_get：查询、读取或获取所需数据；调用 VectorUnsignedToFloat、NAN、log、SQRT，包含循环遍历，读写参数对象字段。
// 名称：av_bmg_get
// 地址：0x22508
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bmg_get(int param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;

  uVar3 = *(uint *)(param_1 + 0x100);
  do {
    iVar2 = *(int *)(param_1 + (uVar3 - 0x18 & 0x3f) * 4) +
            *(int *)(param_1 + (uVar3 - 0x37 & 0x3f) * 4);
    *(int *)(param_1 + (uVar3 & 0x3f) * 4) = iVar2;
    uVar4 = uVar3 + 1;
    iVar1 = *(int *)(param_1 + (uVar3 - 0x36 & 0x3f) * 4) +
            *(int *)(param_1 + (uVar3 - 0x17 & 0x3f) * 4);
    uVar3 = uVar3 + 2;
    *(int *)(param_1 + (uVar4 & 0x3f) * 4) = iVar1;
    dVar7 = (double)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = dVar8 * 4.656612874161595e-10 - 1.0;
    dVar6 = dVar7 * 4.656612874161595e-10 - 1.0;
    dVar7 = dVar8 * dVar8 + dVar6 * dVar6;
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar7 < 1.0) << 0x1f;
    in_fpscr = uVar4 | (uint)NAN(dVar7) << 0x1c;
  } while ((byte)(uVar4 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
  *(uint *)(param_1 + 0x100) = uVar3;
  dVar5 = log(dVar7);
  dVar7 = SQRT((dVar5 * -2.0) / dVar7);
  *param_2 = dVar6 * dVar7;
  param_2[1] = dVar8 * dVar7;
  return;
}
