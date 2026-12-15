// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_41549306、FUN_4153f852、FUN_415492c2、FUN_415492fe，操作全局量 LAB_41540244、LAB_415401da，根据条件分支处理，包含循环遍历。
// 名称：FUN_41540150
// 地址：0x41540150
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41540346) */
/* WARNING: Removing unreachable block (ram,0x41540312) */
/* WARNING: Removing unreachable block (ram,0x41540318) */
/* WARNING: Removing unreachable block (ram,0x4154031e) */
/* WARNING: Removing unreachable block (ram,0x41540326) */
/* WARNING: Removing unreachable block (ram,0x4154032a) */
/* WARNING: Removing unreachable block (ram,0x41540360) */
/* WARNING: Removing unreachable block (ram,0x415402ce) */
/* WARNING: Removing unreachable block (ram,0x415402d4) */

int FUN_41540150(int *param_1,int param_2,int param_3,ushort *param_4,ushort *param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 *puVar7;
  ushort uVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  int *piVar12;
  ushort *puVar13;
  uint uVar14;
  ushort *puVar15;
  int local_2c;

  if (((param_1 == (int *)0x0) || (param_4 == (ushort *)0x0)) || (param_5 == (ushort *)0x0)) {
    local_2c = FUN_41549306(0x1a66);
  }
  else {
    *(undefined1 *)(param_1 + 6) = 2;
    uVar11 = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    piVar12 = param_1 + 4;
    param_1[4] = 0;
    uVar8 = *param_5;
    if (uVar8 < 5) {
      uVar5 = *param_4;
      uVar14 = param_3 - 1U & 0xffff;
      uVar10 = uVar5;
      do {
        uVar6 = uVar11 & 0xffff;
        if ((param_4[uVar6] != uVar10) || (param_5[uVar6] != uVar8)) {
          local_2c = FUN_4153f852(piVar12,uVar5,uVar10 - 1);
          if (local_2c == 0) {
            uVar1 = param_4[uVar6];
            if ((uVar10 <= uVar1) && (uVar8 = param_5[uVar6], uVar8 < 5)) {
              uVar5 = uVar1;
              if (uVar14 == uVar6) {
                local_2c = FUN_4153f852(piVar12,uVar1,uVar1);
                if (local_2c == 0) {
                  uVar10 = uVar1;
                  goto LAB_41540244;
                }
                goto LAB_415401da;
              }
              if (uVar1 != 0xffff) goto LAB_41540200;
            }
LAB_415401f2:
            local_2c = FUN_41549306(0x1a66);
          }
          goto LAB_415401da;
        }
        if (uVar14 == uVar6) {
          local_2c = FUN_4153f852(piVar12,uVar5,uVar10);
          if (local_2c != 0) goto LAB_415401da;
        }
        else {
          if (uVar10 == 0xffff) goto LAB_415401f2;
          uVar1 = uVar10;
LAB_41540200:
          uVar10 = uVar1 + 1;
        }
LAB_41540244:
        uVar11 = uVar11 + 1;
      } while ((uVar11 & 0xffff) <= uVar14);
      puVar2 = (undefined4 *)FUN_415492c2((*(ushort *)(param_1 + 5) + 1) * 4);
      *param_1 = (int)puVar2;
      if (local_2c == 0) {
        uVar11 = (uint)*(ushort *)(param_1 + 5);
        if (uVar11 == 0) {
          if (param_2 != 0) {
            uVar4 = FUN_415492c2((param_2 + 3 >> 2) << 1);
            *puVar2 = uVar4;
          }
        }
        else {
          puVar15 = (ushort *)param_1[4];
          if (*puVar15 != 0) {
            uVar4 = FUN_415492c2(((int)(*puVar15 + 3) >> 2) << 1);
            *puVar2 = uVar4;
          }
          puVar13 = puVar15;
          puVar7 = puVar2;
          for (uVar14 = 1; puVar7 = puVar7 + 1, uVar14 != uVar11; uVar14 = uVar14 + 1 & 0xffff) {
            if (1 < (int)((uint)puVar13[3] - (uint)puVar13[1])) {
              uVar4 = FUN_415492c2(((int)(((uint)puVar13[3] - (uint)puVar13[1]) + 2) >> 2) << 1);
              *puVar7 = uVar4;
            }
            puVar13 = puVar13 + 3;
          }
          if ((uint)puVar15[uVar11 * 3 + -2] != param_2 - 1U) {
            iVar9 = param_2 - (uint)puVar15[uVar11 * 3 + -2];
            iVar3 = iVar9 + 2;
            if (iVar3 < 0) {
              iVar3 = iVar9 + 5;
            }
            uVar4 = FUN_415492c2((iVar3 >> 2) << 1);
            puVar2[uVar11] = uVar4;
          }
        }
        param_1[2] = 0;
        *(undefined1 *)((int)param_1 + 0x4d) = 0;
        *(short *)(param_1 + 0x14) = (short)param_2 + -1;
        *(undefined1 *)((int)param_1 + 0x19) = 1;
        return 0;
      }
LAB_415401da:
      if (param_1[4] != 0) {
        FUN_415492fe();
        param_1[4] = 0;
      }
    }
    else {
      local_2c = FUN_41549306(0x1a66);
    }
  }
  return local_2c;
}
