// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lrint，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014380
// 地址：0x14380
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00014380(ushort *param_1,double *param_2,int param_3,int param_4,ushort *param_5)

{
  ushort uVar1;
  long lVar2;
  ushort *puVar3;
  ushort *puVar4;
  double dVar5;

  puVar3 = (ushort *)((int)param_5 + param_4 * -3);
  if (param_1 < puVar3) {
    puVar4 = param_1 + param_4;
    do {
      while( true ) {
        lVar2 = lrint(*param_2 * 32768.0);
        uVar1 = (ushort)lVar2;
        if ((lVar2 + 0x8000U & 0xffff0000) != 0) {
          uVar1 = (ushort)(lVar2 >> 0x1f) ^ 0x7fff;
        }
        dVar5 = *(double *)((int)param_2 + param_3);
        *param_1 = uVar1;
        lVar2 = lrint(dVar5 * 32768.0);
        uVar1 = (ushort)lVar2;
        if ((lVar2 + 0x8000U & 0xffff0000) != 0) {
          uVar1 = (ushort)(lVar2 >> 0x1f) ^ 0x7fff;
        }
        *(ushort *)((int)param_1 + param_4) = uVar1;
        param_1 = param_1 + param_4 * 2;
        lVar2 = lrint(*(double *)(param_3 * 2 + (int)param_2) * 32768.0);
        uVar1 = (ushort)lVar2;
        if ((lVar2 + 0x8000U & 0xffff0000) != 0) {
          uVar1 = (ushort)(lVar2 >> 0x1f) ^ 0x7fff;
        }
        *puVar4 = uVar1;
        lVar2 = lrint(*(double *)(param_3 * 3 + (int)param_2) * 32768.0);
        if ((lVar2 + 0x8000U & 0xffff0000) == 0) break;
        *(ushort *)((int)puVar4 + param_4) = (ushort)(lVar2 >> 0x1f) ^ 0x7fff;
        puVar4 = puVar4 + param_4 * 2;
        param_2 = (double *)((int)param_2 + param_3 * 4);
        if (puVar3 <= param_1) goto joined_r0x00014450;
      }
      *(short *)((int)puVar4 + param_4) = (short)lVar2;
      puVar4 = puVar4 + param_4 * 2;
      param_2 = (double *)((int)param_2 + param_3 * 4);
    } while (param_1 < puVar3);
  }
joined_r0x00014450:
  do {
    if (param_5 <= param_1) {
      return;
    }
    while( true ) {
      lVar2 = lrint(*param_2 * 32768.0);
      if ((lVar2 + 0x8000U & 0xffff0000) != 0) break;
      *param_1 = (ushort)lVar2;
      param_1 = (ushort *)((int)param_1 + param_4);
      param_2 = (double *)((int)param_2 + param_3);
      if (param_5 <= param_1) {
        return;
      }
    }
    *param_1 = (ushort)(lVar2 >> 0x1f) ^ 0x7fff;
    param_1 = (ushort *)((int)param_1 + param_4);
    param_2 = (double *)((int)param_2 + param_3);
  } while( true );
}
