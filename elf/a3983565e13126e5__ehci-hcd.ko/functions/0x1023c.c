// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001033a、DAT_000181b1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001023c
// 地址：0x1023c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001023c(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  bool bVar12;
  ushort auStack_38 [8];
  ushort auStack_28 [2];

  uVar9 = (uint)*(byte *)(param_2 + 0x1d);
  if (uVar9 == 0 || 6 < param_5) {
LAB_0001033a:
    uVar3 = 0;
  }
  else {
    param_4 = uVar9 - 1 & param_4;
    if (param_4 < 8) {
      uVar1 = *(ushort *)(param_2 + 0x10);
      uVar11 = (uint)uVar1;
      uVar8 = param_5 + uVar11 / 0x7d;
      do {
        if (900 < *(ushort *)(param_3 + param_4 * 2) + uVar11) goto LAB_0001033a;
        pbVar4 = (byte *)(param_1 + 0x20d + param_4 * 8);
        puVar5 = auStack_38;
        do {
          pbVar4 = pbVar4 + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = (ushort)*pbVar4;
          puVar5 = puVar6;
        } while (puVar6 != auStack_28);
        uVar2 = auStack_38[param_5];
        if ((byte)(&_LANCHOR0)[param_5] <= uVar2) goto LAB_0001033a;
        if ((0x7d < uVar11) && (param_5 < uVar8)) {
          uVar7 = param_5;
          puVar5 = auStack_38 + param_5;
          uVar10 = uVar2;
          while( true ) {
            uVar7 = uVar7 + 1;
            if (uVar10 != 0) goto LAB_0001033a;
            bVar12 = 6 < uVar7;
            if (uVar7 < 8) {
              bVar12 = uVar8 <= uVar7;
            }
            if (bVar12) break;
            puVar5 = puVar5 + 1;
            uVar10 = *puVar5;
          }
        }
        uVar10 = 0x7d;
        auStack_38[param_5] = uVar2 + uVar1;
        pbVar4 = &DAT_000181b1;
        puVar5 = auStack_38;
        while( true ) {
          puVar6 = puVar5 + 1;
          uVar2 = *puVar5;
          if (uVar10 < uVar2) {
            *puVar5 = uVar10;
            *puVar6 = (uVar2 - uVar10) + *puVar6;
          }
          if (puVar6 == auStack_38 + 7) break;
          uVar10 = (ushort)*pbVar4;
          pbVar4 = pbVar4 + 1;
          puVar5 = puVar6;
        }
        if (auStack_38[7] != 0) goto LAB_0001033a;
        param_4 = param_4 + uVar9;
      } while (param_4 < 8);
    }
    uVar3 = 1;
  }
  return uVar3;
}
