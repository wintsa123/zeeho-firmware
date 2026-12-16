// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、png_calloc、png_malloc、FUN_42056c7c、VectorUnsignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420570c8
// 地址：0x420570c8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420570c8(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;

  iVar7 = (1 << (0x10U - param_3 & 0xff)) + -1;
  uVar6 = 8 - param_3;
  iVar5 = 4 << (uVar6 & 0xff);
  dVar12 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  piVar1 = (int *)png_calloc(param_1,iVar5);
  *param_2 = (int)piVar1;
  if (1 << (uVar6 & 0xff) != 0) {
    piVar3 = (int *)((int)piVar1 + iVar5);
    iVar5 = 0;
    do {
      while( true ) {
        iVar2 = png_malloc(param_1,0x200);
        piVar8 = piVar1 + 1;
        *piVar1 = iVar2;
        psVar9 = (short *)(iVar2 + -2);
        iVar2 = FUN_42056c7c(param_4);
        piVar1 = piVar8;
        if (iVar2 == 0) break;
        iVar2 = 0;
        dVar11 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
        do {
          iVar4 = iVar2 << (uVar6 & 0xff);
          iVar2 = iVar2 + 1;
          dVar10 = (double)VectorUnsignedToFloat(iVar4 + iVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar10 = pow(dVar10 * (1.0 / dVar12),dVar11 * 1e-05);
          dVar10 = floor(dVar10 * 65535.0 + 0.5);
          psVar9 = psVar9 + 1;
          *psVar9 = (ushort)(0.0 < dVar10) * (short)(longlong)dVar10;
        } while (iVar2 != 0x100);
        iVar5 = iVar5 + 1;
        if (piVar3 == piVar8) {
          return;
        }
      }
      iVar2 = 0;
      do {
        iVar4 = (iVar2 << (uVar6 & 0xff)) + iVar5;
        iVar2 = iVar2 + 1;
        if (param_3 != 0) {
          iVar4 = FUN_4206abc8(iVar4 * 0xffff + (1 << (0xfU - param_3 & 0xff)),iVar7);
        }
        psVar9 = psVar9 + 1;
        *psVar9 = (short)iVar4;
      } while (iVar2 != 0x100);
      iVar5 = iVar5 + 1;
    } while (piVar3 != piVar8);
  }
  return;
}
