// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0029804c
// 地址：0x29804c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0029804c(uint *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;

  uVar8 = *param_1;
  uVar5 = (param_1[1] - uVar8) + 1;
  uVar9 = LZCOUNT(param_2 | 1) - LZCOUNT(uVar5 | 1);
  iVar3 = param_2 << (uVar9 & 0xff);
  if ((int)uVar5 < iVar3) {
    uVar9 = uVar9 - 1;
    iVar3 = param_2 << (uVar9 & 0xff);
  }
  uVar4 = param_1[2];
  iVar6 = iVar3 * 2 - uVar5;
  iVar3 = uVar4 - uVar8;
  if (iVar6 < iVar3) {
    iVar3 = iVar6 + (iVar3 - iVar6 >> 1);
  }
  iVar3 = iVar3 >> (uVar9 & 0xff);
  iVar12 = iVar3 << (uVar9 & 0xff);
  iVar3 = iVar3 + 1 << (uVar9 & 0xff);
  iVar10 = uVar8 - 1;
  if (iVar6 < iVar3) {
    iVar3 = iVar3 * 2 - iVar6;
  }
  if (iVar6 < iVar12) {
    iVar2 = iVar12 - iVar6;
  }
  else {
    uVar8 = uVar8 + iVar12;
    iVar2 = iVar12;
  }
  uVar9 = iVar3 + iVar10;
  param_1[1] = uVar9;
  if (iVar6 < iVar12) {
    uVar8 = uVar8 + iVar6 + iVar2 * 2;
  }
  *param_1 = uVar8;
  if (((int)uVar9 >> 0xf) - ((int)uVar8 >> 0xf) < 2) {
    puVar13 = (undefined4 *)param_1[3];
    iVar6 = puVar13[1];
    iVar3 = iVar6 - (int)*puVar13;
    pbVar7 = (byte *)*puVar13;
    do {
      while( true ) {
        pbVar11 = pbVar7 + 1;
        uVar5 = uVar9;
        if (((uVar9 ^ uVar8) & 0x10000) != 0) {
          uVar5 = uVar9 ^ 0x8000;
          uVar4 = uVar4 ^ 0x8000;
          uVar8 = uVar8 ^ 0x8000;
          param_1[2] = uVar4;
          *param_1 = uVar8;
        }
        uVar9 = (uVar5 & 0xffff) << 8 | 0xff;
        uVar4 = (uVar4 & 0xffff) << 8;
        param_1[1] = uVar9;
        if (0 < iVar3) break;
        param_1[2] = uVar4;
        uVar8 = (uVar8 & 0xffff) << 8;
        *param_1 = uVar8;
        if (1 < ((int)uVar9 >> 0xf) - ((int)uVar8 >> 0xf)) {
          return;
        }
      }
      uVar8 = (uVar8 & 0xffff) << 8;
      *puVar13 = pbVar11;
      bVar1 = *pbVar7;
      *param_1 = uVar8;
      uVar4 = bVar1 | uVar4;
      iVar3 = iVar6 - (int)pbVar11;
      param_1[2] = uVar4;
      pbVar7 = pbVar11;
    } while ((int)(((uVar5 & 0xffff) >> 7) - ((int)uVar8 >> 0xf)) < 2);
  }
  return;
}
