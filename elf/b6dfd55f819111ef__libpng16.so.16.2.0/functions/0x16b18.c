// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_calloc、png_malloc、FUN_0001672c、FUN_00027150、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016b18
// 地址：0x16b18
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00016b18(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;

  uVar7 = 8 - param_3;
  iVar1 = png_calloc(param_1,4 << (uVar7 & 0xff));
  iVar6 = (1 << (0x10U - param_3 & 0xff)) + -1;
  *param_2 = iVar1;
  for (iVar5 = 0; iVar5 != 1 << (uVar7 & 0xff); iVar5 = iVar5 + 1) {
    iVar2 = png_malloc(param_1,0x200);
    *(int *)(iVar1 + iVar5 * 4) = iVar2;
    iVar3 = FUN_0001672c(param_4);
    iVar4 = 0;
    if (iVar3 == 0) {
      do {
        iVar3 = (iVar4 << (uVar7 & 0xff)) + iVar5;
        if (param_3 != 0) {
          iVar3 = FUN_00027150(iVar3 * 0xffff + (1 << (0xfU - param_3 & 0xff)),iVar6);
        }
        *(short *)(iVar2 + iVar4 * 2) = (short)iVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x100);
    }
    else {
      iVar4 = 0;
      dVar9 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
      dVar10 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      do {
        dVar8 = (double)VectorUnsignedToFloat
                                  ((iVar4 << (uVar7 & 0xff)) + iVar5,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = pow(dVar8 / dVar10,dVar9 * 1e-05);
        dVar8 = floor(dVar8 * 65535.0 + 0.5);
        *(ushort *)(iVar2 + iVar4 * 2) = (ushort)(0.0 < dVar8) * (short)(longlong)dVar8;
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x100);
    }
  }
  return;
}
