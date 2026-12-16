// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007cfe0、memcpy，操作全局量 LAB_00052238，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00052170
// 地址：0x52170
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00052170(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  size_t sVar16;
  void *pvVar17;
  size_t sVar18;
  int iVar19;
  int iVar20;
  void *pvVar21;
  int *piVar22;
  int *local_5c;
  size_t *local_58;
  size_t local_38;
  undefined4 *local_34;

  iVar4 = *param_2;
  local_58 = (size_t *)(*(int *)(param_1 + 0x2c) + -4);
  piVar22 = (int *)(param_2[1] + -4);
  local_5c = (int *)(iVar4 + -4);
  do {
    piVar1 = local_5c + 1;
    iVar14 = *piVar1;
    if (iVar14 == 0) {
      return 0;
    }
    iVar20 = local_5c[9];
    if (iVar20 == 0) {
      return 0;
    }
    sVar16 = local_58[9];
    sVar18 = local_58[5];
    iVar19 = param_3 * sVar16;
    iVar5 = FUN_0007cfe0(iVar19,param_4);
    iVar6 = FUN_0007cfe0(iVar19 + sVar16,param_4);
    iVar19 = piVar22[9];
    local_58 = local_58 + 1;
    sVar16 = *local_58;
    pvVar17 = (void *)(iVar5 * iVar19 + piVar22[1]);
    puVar15 = (undefined4 *)(iVar14 + sVar16 * (sVar18 - 1) + iVar5 * iVar20);
    if (iVar5 < iVar6) {
      do {
        switch(sVar16) {
        case 1:
          if (0 < (int)sVar18) {
            puVar13 = (undefined1 *)((int)puVar15 + 1);
            puVar10 = (undefined1 *)((int)pvVar17 + -1);
            do {
              puVar13 = puVar13 + -1;
              puVar10 = puVar10 + 1;
              *puVar10 = *puVar13;
            } while ((undefined1 *)((1 - sVar18) + (int)puVar15) != puVar13);
            iVar20 = local_5c[9];
            iVar19 = piVar22[9];
          }
          break;
        case 2:
          if (0 < (int)sVar18) {
            puVar9 = (undefined2 *)((int)pvVar17 + -2);
            puVar7 = puVar15;
            do {
              puVar12 = (undefined4 *)((int)puVar7 + -2);
              puVar9 = puVar9 + 1;
              *puVar9 = *(undefined2 *)puVar7;
              puVar7 = puVar12;
            } while ((undefined4 *)((int)puVar15 + sVar18 * -2) != puVar12);
          }
          break;
        case 3:
          if (0 < (int)sVar18) {
            pvVar21 = (void *)((int)pvVar17 + 3);
            puVar7 = puVar15;
            do {
              uVar2 = *(undefined1 *)((int)puVar7 + 1);
              pvVar8 = (void *)((int)pvVar21 + 3);
              uVar3 = *(undefined1 *)puVar7;
              *(undefined1 *)((int)pvVar21 + -1) = *(undefined1 *)((int)puVar7 + 2);
              *(undefined1 *)((int)pvVar21 + -2) = uVar2;
              *(undefined1 *)((int)pvVar21 + -3) = uVar3;
              pvVar21 = pvVar8;
              puVar7 = (undefined4 *)((int)puVar7 + -3);
            } while ((void *)((int)pvVar17 + (sVar18 + 1) * 3) != pvVar8);
            iVar20 = local_5c[9];
            iVar19 = piVar22[9];
          }
          break;
        case 4:
          if (0 < (int)sVar18) {
            puVar7 = (undefined4 *)((int)pvVar17 + -4);
            puVar12 = puVar15;
            do {
              puVar11 = puVar12 + -1;
              puVar7 = puVar7 + 1;
              *puVar7 = *puVar12;
              puVar12 = puVar11;
            } while (puVar15 + -sVar18 != puVar11);
LAB_00052238:
            iVar20 = local_5c[9];
            iVar19 = piVar22[9];
          }
          break;
        default:
          if (0 < (int)sVar18) {
            local_38 = 0;
            pvVar21 = pvVar17;
            local_34 = puVar15;
            do {
              local_38 = local_38 + 1;
              memcpy(pvVar21,local_34,sVar16);
              pvVar21 = (void *)((int)pvVar21 + sVar16);
              local_34 = (undefined4 *)((int)local_34 - sVar16);
            } while (sVar18 != local_38);
            goto LAB_00052238;
          }
        }
        pvVar17 = (void *)((int)pvVar17 + iVar19);
        puVar15 = (undefined4 *)((int)puVar15 + iVar20);
        iVar5 = iVar5 + 1;
      } while (iVar6 != iVar5);
    }
    piVar22 = piVar22 + 1;
    local_5c = piVar1;
    if (piVar1 == (int *)(iVar4 + 0xc)) {
      return 0;
    }
  } while( true );
}
