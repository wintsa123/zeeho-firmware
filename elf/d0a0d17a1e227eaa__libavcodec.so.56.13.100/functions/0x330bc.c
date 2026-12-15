// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、cos，操作全局量 DAT_005bd814，根据条件分支处理，包含循环遍历。
// 名称：FUN_000330bc
// 地址：0x330bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000330bc(uint param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;

  iVar1 = 1 << (param_1 & 0xff);
  if (iVar1 < 0) {
    iVar4 = iVar1 + 3;
  }
  else {
    iVar4 = iVar1;
  }
  dVar7 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  pfVar3 = *(float **)(&DAT_005bd814 + param_1 * 4);
  iVar5 = 0;
  pfVar2 = pfVar3;
  while (iVar5 <= iVar4 >> 2) {
    dVar6 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = cos(dVar6 * (6.283185307179586 / dVar7));
    *pfVar2 = (float)dVar6;
    pfVar2 = pfVar2 + 1;
    iVar5 = iVar5 + 1;
  }
  pfVar2 = pfVar3 + iVar1 / 2;
  iVar1 = 1;
  while( true ) {
    pfVar3 = pfVar3 + 1;
    if (iVar4 >> 2 <= iVar1) break;
    pfVar2 = pfVar2 + -1;
    *pfVar2 = *pfVar3;
    iVar1 = iVar1 + 1;
  }
  return;
}
