// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lrintf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014770
// 地址：0x14770
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00014770(ushort *param_1,float *param_2,int param_3,int param_4,ushort *param_5)

{
  uint uVar1;
  long lVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  float *pfVar6;
  bool bVar7;
  float fVar8;

  puVar3 = (ushort *)((int)param_5 + param_4 * -3);
  if (param_1 < puVar3) {
    puVar5 = param_1 + param_4;
    pfVar6 = (float *)((int)param_2 + param_3 * 2);
    do {
      while( true ) {
        uVar1 = lrintf(*param_2 * 32768.0);
        uVar4 = uVar1 + 0x8000;
        bVar7 = (uVar4 & 0xffff0000) == 0;
        if (bVar7) {
          uVar1 = (uint)(short)uVar1;
        }
        else {
          uVar4 = 0x7fff;
        }
        if (!bVar7) {
          uVar1 = uVar4 ^ (int)uVar1 >> 0x1f;
        }
        *param_1 = (ushort)uVar1;
        uVar1 = lrintf(*(float *)((int)param_2 + param_3) * 32768.0);
        fVar8 = *pfVar6;
        uVar4 = uVar1 + 0x8000;
        bVar7 = (uVar4 & 0xffff0000) == 0;
        if (bVar7) {
          uVar1 = (uint)(short)uVar1;
        }
        else {
          uVar4 = 0x7fff;
        }
        if (!bVar7) {
          uVar1 = uVar4 ^ (int)uVar1 >> 0x1f;
        }
        *(short *)((int)param_1 + param_4) = (short)uVar1;
        param_1 = param_1 + param_4 * 2;
        uVar1 = lrintf(fVar8 * 32768.0);
        uVar4 = uVar1 + 0x8000;
        bVar7 = (uVar4 & 0xffff0000) == 0;
        if (bVar7) {
          uVar1 = (uint)(short)uVar1;
        }
        else {
          uVar4 = 0x7fff;
        }
        if (!bVar7) {
          uVar1 = uVar4 ^ (int)uVar1 >> 0x1f;
        }
        *puVar5 = (ushort)uVar1;
        lVar2 = lrintf(*(float *)((int)pfVar6 + param_3) * 32768.0);
        if ((lVar2 + 0x8000U & 0xffff0000) == 0) break;
        *(ushort *)((int)puVar5 + param_4) = (ushort)(lVar2 >> 0x1f) ^ 0x7fff;
        puVar5 = puVar5 + param_4 * 2;
        param_2 = param_2 + param_3;
        pfVar6 = pfVar6 + param_3;
        if (puVar3 <= param_1) goto joined_r0x00014846;
      }
      *(short *)((int)puVar5 + param_4) = (short)lVar2;
      puVar5 = puVar5 + param_4 * 2;
      param_2 = param_2 + param_3;
      pfVar6 = pfVar6 + param_3;
    } while (param_1 < puVar3);
  }
joined_r0x00014846:
  do {
    if (param_5 <= param_1) {
      return;
    }
    while( true ) {
      lVar2 = lrintf(*param_2 * 32768.0);
      if ((lVar2 + 0x8000U & 0xffff0000) != 0) break;
      *param_1 = (ushort)lVar2;
      param_1 = (ushort *)((int)param_1 + param_4);
      param_2 = (float *)((int)param_2 + param_3);
      if (param_5 <= param_1) {
        return;
      }
    }
    *param_1 = (ushort)(lVar2 >> 0x1f) ^ 0x7fff;
    param_1 = (ushort *)((int)param_1 + param_4);
    param_2 = (float *)((int)param_2 + param_3);
  } while( true );
}
