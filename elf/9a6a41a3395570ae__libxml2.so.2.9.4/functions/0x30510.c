// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000305cc、LAB_000305d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030510
// 地址：0x30510
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00030510(undefined1 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;

  if (param_1 == (undefined1 *)0x0 || (param_2 == (int *)0x0 || param_4 == (int *)0x0)) {
    iVar1 = -1;
  }
  else {
    if (param_3 == (byte *)0x0) {
      *param_2 = 0;
      *param_4 = 0;
      return 0;
    }
    iVar1 = *param_2;
    pbVar9 = param_3 + *param_4;
    if (param_3 < pbVar9) {
      uVar4 = (uint)*param_3;
      pbVar3 = param_3 + 1;
      pbVar5 = param_3;
      puVar8 = param_1;
      if (uVar4 < 0x80) goto LAB_000305cc;
      while (pbVar2 = pbVar3, 0xbf < uVar4) {
        if (uVar4 < 0xe0) {
          uVar4 = uVar4 & 0x1f;
          iVar6 = 1;
        }
        else if (uVar4 < 0xf0) {
          uVar4 = uVar4 & 0xf;
          iVar6 = 2;
        }
        else {
          if (0xf7 < uVar4) break;
          uVar4 = uVar4 & 7;
          iVar6 = 3;
        }
        if ((int)pbVar9 - (int)pbVar2 < iVar6) {
LAB_000305d4:
          iVar6 = (int)pbVar5 - (int)param_3;
          iVar1 = (int)puVar8 - (int)param_1;
          goto LAB_000305de;
        }
        pbVar3 = pbVar2;
        puVar7 = puVar8;
        if (pbVar2 < pbVar9) {
          do {
            pbVar2 = pbVar3 + 1;
            if ((*pbVar3 & 0xc0) != 0x80) break;
            bVar11 = pbVar5 + (1 - (int)pbVar2) <= (byte *)-iVar6;
            bVar10 = -(int)(pbVar5 + (1 - (int)pbVar2)) != iVar6;
            if (bVar10) {
              bVar11 = pbVar2 <= pbVar9;
            }
            uVar4 = *pbVar3 & 0x3f | uVar4 << 6;
            pbVar3 = pbVar2;
          } while (bVar11 && (bVar10 && pbVar9 != pbVar2));
          if (0x7f < uVar4) break;
        }
        while( true ) {
          puVar8 = puVar7;
          if (param_1 + iVar1 <= puVar7) goto LAB_000305d4;
          puVar8 = puVar7 + 1;
          *puVar7 = (char)uVar4;
          if (pbVar9 <= pbVar2) {
            iVar6 = (int)pbVar2 - (int)param_3;
            iVar1 = (int)puVar8 - (int)param_1;
            goto LAB_000305de;
          }
          uVar4 = (uint)*pbVar2;
          pbVar3 = pbVar2 + 1;
          pbVar5 = pbVar2;
          if (0x7f < uVar4) break;
LAB_000305cc:
          pbVar2 = pbVar3;
          puVar7 = puVar8;
          if ((int)pbVar9 - (int)pbVar2 < 0) goto LAB_000305d4;
        }
      }
      *param_2 = (int)puVar8 - (int)param_1;
      *param_4 = (int)pbVar5 - (int)param_3;
      return -2;
    }
    iVar1 = 0;
    iVar6 = 0;
LAB_000305de:
    *param_2 = iVar1;
    *param_4 = iVar6;
    iVar1 = *param_2;
  }
  return iVar1;
}
