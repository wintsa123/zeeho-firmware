// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008c886、LAB_0008c88a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008c818
// 地址：0x8c818
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008c818(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  iVar9 = *(int *)(param_1 + 0x80);
  iVar12 = *(int *)(param_1 + 0xe4);
  puVar2 = *(undefined1 **)(param_1 + 0xd8);
  iVar10 = iVar9 + 6;
  if (-1 < iVar9 + 3) {
    iVar10 = iVar9 + 3;
  }
  if (0 < iVar9) {
    puVar3 = puVar2;
    pbVar8 = (byte *)(iVar12 + -1);
    do {
      puVar6 = puVar2 + (iVar9 - (int)puVar3);
      bVar1 = pbVar8[1];
      uVar4 = (uint)bVar1;
      if (puVar6 == (undefined1 *)0x2) {
LAB_0008c886:
        iVar13 = *(int *)(param_1 + 0x17c);
LAB_0008c88a:
        uVar4 = (uVar4 & 0x3f) >> 4;
        if (((int)uVar4 < iVar13) &&
           (iVar7 = *(int *)(*(int *)(param_1 + 0x178) + uVar4 * 4), -1 < iVar7)) {
          puVar3[1] = (char)iVar7;
          goto LAB_0008c8a0;
        }
      }
      else {
        if (puVar6 == (undefined1 *)0x3) {
LAB_0008c86c:
          iVar13 = *(int *)(param_1 + 0x17c);
LAB_0008c870:
          uVar11 = (uVar4 & 0xf) >> 2;
          if (((int)uVar11 < iVar13) &&
             (iVar7 = *(int *)(*(int *)(param_1 + 0x178) + uVar11 * 4), -1 < iVar7)) {
            puVar3[2] = (char)iVar7;
            goto LAB_0008c886;
          }
          goto LAB_0008c88a;
        }
        if (puVar6 != (undefined1 *)0x1) {
          iVar13 = *(int *)(param_1 + 0x17c);
          if (((int)(uVar4 & 3) < iVar13) &&
             (iVar7 = *(int *)(*(int *)(param_1 + 0x178) + (uVar4 & 3) * 4), -1 < iVar7)) {
            puVar3[3] = (char)iVar7;
            goto LAB_0008c86c;
          }
          goto LAB_0008c870;
        }
LAB_0008c8a0:
        iVar13 = *(int *)(param_1 + 0x17c);
      }
      if (((int)(uint)(bVar1 >> 6) < iVar13) &&
         (iVar13 = *(int *)(*(int *)(param_1 + 0x178) + (uint)(bVar1 >> 6) * 4), -1 < iVar13)) {
        *puVar3 = (char)iVar13;
      }
      puVar3 = puVar3 + 4;
      pbVar5 = pbVar8 + (2 - iVar12);
      pbVar8 = pbVar8 + 1;
    } while ((int)pbVar5 < iVar10 >> 2);
  }
  return;
}
