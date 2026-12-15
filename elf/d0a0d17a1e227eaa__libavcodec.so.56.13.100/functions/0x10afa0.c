// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_003e7d00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010afa0
// 地址：0x10afa0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0010afa0(uint param_1,uint param_2,ushort *param_3,int param_4,short param_5)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  uVar8 = (uint)param_5;
  if (param_2 == 0 && param_1 != 0) {
    return 0;
  }
  iVar7 = 0;
  if (param_1 != 0) {
    iVar4 = LZCOUNT(param_1 | 1);
    iVar7 = LZCOUNT(param_2 | 1);
    if ((int)(iVar4 - 0x11U) < 0) {
      iVar5 = (int)param_1 >> (0x11U - iVar4 & 0xff);
    }
    else {
      iVar5 = param_1 << (iVar4 - 0x11U & 0xff);
    }
    if ((int)(iVar7 - 0x11U) < 0) {
      iVar1 = (int)param_2 >> (0x11U - iVar7 & 0xff);
    }
    else {
      iVar1 = param_2 << (iVar7 - 0x11U & 0xff);
    }
    if (iVar5 < iVar1) {
      iVar5 = FUN_003e7d00(iVar5 << 0xf);
      uVar6 = (iVar7 - iVar4) - 1;
      if ((int)uVar6 < 0) {
        iVar5 = iVar5 >> (1U - (iVar7 - iVar4) & 0xff);
      }
      else {
        iVar5 = iVar5 << (uVar6 & 0xff);
      }
    }
    else {
      iVar5 = FUN_003e7d00((iVar5 - iVar1) * 0x4000);
      if (iVar7 - iVar4 < 0) {
        iVar5 = iVar5 + 0x4000 >> (iVar4 - iVar7 & 0xffU);
      }
      else {
        iVar5 = iVar5 + 0x4000 << (iVar7 - iVar4 & 0xffU);
      }
    }
    iVar7 = iVar5 * 0x19a + 0x4000 >> 0xf;
  }
  if (0 < param_4) {
    puVar2 = param_3;
    do {
      while( true ) {
        iVar4 = iVar7 + ((short)uVar8 * 0x7e66 + 0x4000 >> 0xf);
        uVar8 = (uint)(short)iVar4;
        if ((iVar4 + 0x8000U & 0xffff0000) != 0) {
          uVar8 = iVar4 >> 0x1f ^ 0x7fff;
        }
        iVar5 = (int)(short)*puVar2 * (int)(short)uVar8 + 0x2000;
        iVar4 = iVar5 >> 0xe;
        if ((iVar4 + 0x8000U & 0xffff0000) != 0) break;
        puVar3 = puVar2 + 1;
        *puVar2 = (ushort)iVar4;
        puVar2 = puVar3;
        if (param_3 + param_4 == puVar3) {
          return uVar8;
        }
      }
      puVar3 = puVar2 + 1;
      *puVar2 = (ushort)(iVar5 >> 0x1f) ^ 0x7fff;
      puVar2 = puVar3;
    } while (puVar3 != param_3 + param_4);
  }
  return uVar8;
}
