// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorUnsignedToFloat、ceil、VectorSignedToFloat、FUN_00081888、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c088
// 地址：0x7c088
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007c088(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint in_fpscr;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;

  bVar4 = param_2 != 0;
  if (*(byte *)(param_1 + 0x18) < bVar4) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 8))
              (*(int **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x3c));
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  dVar7 = *(double *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x2c);
  do {
    if (!bVar4) {
      return;
    }
    dVar8 = *(double *)(param_1 + 0x10);
    dVar9 = (double)VectorUnsignedToFloat
                              (*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = ceil((dVar9 - dVar8) / dVar7);
    if (0 < (int)(longlong)dVar6) {
      iVar2 = param_2 - (int)(longlong)dVar6;
      do {
        dVar6 = (double)VectorSignedToFloat((int)(longlong)dVar8,(byte)(in_fpscr >> 0x16) & 3);
        dVar9 = (dVar8 - dVar6) * 32.0;
        iVar1 = (int)(longlong)dVar9;
        dVar6 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        iVar1 = iVar3 + iVar1 * 0x80;
        uVar5 = FUN_00081888(SUB84(dVar9 - dVar6,0),
                             *(int *)(param_1 + 0x40) + (int)(longlong)dVar8 * 4,iVar1,iVar1 + 0x80)
        ;
        dVar8 = *(double *)(param_1 + 0x10);
        param_2 = param_2 + -1;
        *param_3 = uVar5;
        param_3 = param_3 + 1;
        dVar8 = dVar7 + dVar8;
        *(double *)(param_1 + 0x10) = dVar8;
        if (param_2 == 0) {
          return;
        }
      } while (param_2 != iVar2);
      dVar9 = (double)VectorUnsignedToFloat
                                (*(undefined4 *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
    }
    *(double *)(param_1 + 0x10) = dVar8 - dVar9;
    memcpy(*(void **)(param_1 + 0x40),*(void **)(param_1 + 0x48),0x80);
    iVar2 = *(int *)(param_1 + 0x3c);
    if (iVar2 == *(int *)(param_1 + 0x44)) {
      FUN_0007bdb8(param_1,1);
      iVar2 = *(int *)(param_1 + 0x3c);
    }
    (**(code **)(**(int **)(param_1 + 0x1c) + 8))
              (*(int **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),iVar2);
    bVar4 = param_2 != 0;
  } while( true );
}
