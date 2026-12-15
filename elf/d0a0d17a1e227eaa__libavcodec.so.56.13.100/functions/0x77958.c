// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、ff_acelp_interpolate，使用字符串 "overflow that would need cliping in ff_acelp_…"，并访问全局量 LAB_00077a1c，根据条件分支处理。
// 名称：FUN_00077958
// 地址：0x77958
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00077958(short *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short *psVar1;
  short *psVar2;
  short *psVar4;
  short *psVar3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  short *psVar13;
  short sVar14;
  short *psVar15;
  bool bVar16;

  if (param_7 < 1) {
    return;
  }
  psVar13 = (short *)(param_3 + param_5 * 2);
  psVar10 = (short *)(param_2 + param_6 * 2);
  iVar12 = 0;
  psVar11 = param_1;
  do {
    while (param_6 < 1) {
      sVar14 = 0;
LAB_00077a1c:
      iVar12 = iVar12 + 1;
      psVar2 = psVar11 + 1;
      *psVar11 = sVar14;
      psVar10 = psVar10 + 1;
      psVar11 = psVar2;
      if (param_1 + param_7 == psVar2) {
        return;
      }
    }
    if (param_4 == 1) {
      psVar2 = (short *)(param_2 + iVar12 * 2);
      iVar8 = 0x4000;
      psVar3 = psVar2;
      psVar15 = psVar13;
      psVar1 = (short *)(param_3 + param_5 * -2);
      do {
        psVar4 = psVar3 + 1;
        psVar1 = psVar1 + 1;
        psVar2 = psVar2 + -1;
        iVar8 = (int)*psVar1 * (int)*psVar2 + (int)*psVar15 * (int)*psVar3 + iVar8;
        psVar3 = psVar4;
        psVar15 = psVar15 + 1;
      } while (psVar10 != psVar4);
    }
    else {
      psVar2 = (short *)(param_2 + iVar12 * 2);
      iVar7 = 0;
      iVar8 = 0x4000;
      psVar1 = psVar2;
      do {
        psVar3 = psVar13 + iVar7;
        iVar7 = iVar7 + param_4;
        psVar15 = psVar1 + 1;
        psVar2 = psVar2 + -1;
        iVar8 = (int)*psVar2 * (int)psVar13[param_5 * -2 + iVar7] +
                (int)*psVar1 * (int)*psVar3 + iVar8;
        psVar1 = psVar15;
      } while (psVar10 != psVar15);
    }
    uVar6 = iVar8 >> 0xf;
    uVar5 = uVar6 + 0x8000;
    bVar16 = (uVar5 & 0xffff0000) != 0;
    sVar14 = (short)uVar6;
    if (bVar16) {
      uVar5 = 0x7fff;
    }
    uVar9 = (uint)sVar14;
    if (bVar16) {
      uVar9 = uVar5 ^ iVar8 >> 0x1f;
    }
    if (uVar6 == uVar9) goto LAB_00077a1c;
    iVar12 = iVar12 + 1;
    av_log(0,0x18,"overflow that would need cliping in ff_acelp_interpolate()\n");
    psVar2 = psVar11 + 1;
    *psVar11 = sVar14;
    psVar10 = psVar10 + 1;
    psVar11 = psVar2;
    if (param_1 + param_7 == psVar2) {
      return;
    }
  } while( true );
}
