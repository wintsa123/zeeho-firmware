// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_005ece59、DAT_005ece5a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072720
// 地址：0x72720
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00072720(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_428 [257];

  if (param_2 == 3) {
    param_2 = 4;
  }
  if (param_3 < 1) {
    return 0;
  }
  uVar13 = param_1[4];
  iVar12 = *param_1;
  uVar5 = param_1[2];
  puVar7 = local_428;
  do {
    uVar9 = uVar5 & 7;
    uVar6 = uVar5 + 7;
    uVar4 = *(uint *)(iVar12 + (uVar5 >> 3));
    uVar5 = uVar6;
    if (uVar13 <= uVar6) {
      uVar5 = uVar13;
    }
    param_1[2] = uVar5;
    iVar10 = (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18) << uVar9) >> 0x19) * 3;
    bVar1 = (&DAT_005ece59)[iVar10];
    bVar2 = (&DAT_005ece5a)[iVar10];
    *puVar7 = (uint)(byte)(&DAT_005ece58)[iVar10];
    puVar7[1] = (uint)bVar1;
    puVar8 = puVar7 + 3;
    puVar7[2] = (uint)bVar2;
    puVar7 = puVar8;
  } while (puVar8 != local_428 + param_3 * 3);
  uVar5 = (local_428[0] - 2) + param_4;
  if (uVar5 < 0x19) {
    puVar7 = local_428;
    iVar12 = 0;
    iVar10 = iVar12;
    do {
      puVar7 = puVar7 + 1;
      uVar3 = (undefined1)uVar5;
      if (param_2 == 2) {
LAB_000727d6:
        *(undefined1 *)(param_5 + iVar12) = uVar3;
        iVar12 = iVar12 + 1;
LAB_000727da:
        *(undefined1 *)(param_5 + iVar12) = uVar3;
        iVar12 = iVar12 + 1;
      }
      else {
        if (param_2 == 4) {
          iVar11 = iVar12 + 1;
          *(undefined1 *)(param_5 + iVar12) = uVar3;
          iVar12 = iVar12 + 2;
          *(undefined1 *)(param_5 + iVar11) = uVar3;
          goto LAB_000727d6;
        }
        if (param_2 == 1) goto LAB_000727da;
      }
      if (param_3 * 3 <= iVar10 + 1) {
        return 0;
      }
      iVar10 = iVar10 + 1;
      uVar5 = uVar5 + (*puVar7 - 2);
    } while (uVar5 < 0x19);
  }
  return 0xffffffff;
}
