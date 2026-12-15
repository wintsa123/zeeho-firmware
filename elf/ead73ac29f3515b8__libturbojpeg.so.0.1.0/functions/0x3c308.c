// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e488、FUN_0003be28、FUN_0003c108、VectorAdd，操作全局量 LAB_0003c3f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c308
// 地址：0x3c308
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c308(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_r3;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int *piVar19;

  iVar14 = param_1[1];
  piVar19 = param_1;
  if (1000000000 < param_3) {
    puVar7 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar7 + 5) = 0x900000036;
    (*(code *)*puVar7)();
  }
  uVar13 = param_3 + 0x1f & 0xffffffe0;
  uVar2 = FUN_0004e488(0x3b9ac9f4,uVar13);
  uVar8 = 0x3b9ac9f4;
  if (0x3b9ac9f4 < uVar13) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x46;
    (*(code *)*puVar7)(param_1);
    uVar8 = extraout_r3;
  }
  if ((int)param_4 <= (int)uVar2) {
    uVar2 = param_4;
  }
  *(uint *)(iVar14 + 0x50) = uVar2;
  iVar14 = FUN_0003be28(param_1,param_2,param_4 << 2,uVar8,piVar19);
  if (param_4 != 0) {
    uVar15 = 0;
    uVar1 = CONCAT44(uVar13 << 2,uVar13 << 2);
    auVar16._8_8_ = uVar1;
    auVar16._0_8_ = uVar1;
    do {
      if (param_4 - uVar15 <= uVar2) {
        uVar2 = param_4 - uVar15;
      }
      iVar3 = FUN_0003c108(param_1,param_2,uVar13 * uVar2);
      if (uVar2 != 0) {
        if (uVar2 - 1 < 6) {
          uVar4 = uVar2;
          uVar11 = uVar15;
LAB_0003c3f4:
          *(int *)(iVar14 + uVar11 * 4) = iVar3;
          if (uVar4 != 1) {
            iVar12 = uVar11 * 4 + iVar14;
            iVar9 = iVar3 + uVar13 + uVar13;
            *(uint *)(iVar12 + 4) = iVar3 + uVar13;
            if (uVar4 != 2) {
              *(int *)(iVar12 + 8) = iVar9;
              iVar9 = iVar9 + uVar13;
              if (uVar4 != 3) {
                *(int *)(iVar12 + 0xc) = iVar9;
                iVar9 = iVar9 + uVar13;
                if (uVar4 != 4) {
                  *(int *)(iVar12 + 0x10) = iVar9;
                  if (uVar4 != 5) {
                    *(uint *)(iVar12 + 0x14) = iVar9 + uVar13;
                  }
                }
              }
            }
          }
        }
        else {
          iVar9 = uVar13 + uVar13 + iVar3;
          puVar5 = (undefined8 *)(iVar14 + uVar15 * 4);
          auVar17._4_4_ = uVar13 + iVar3;
          auVar17._0_4_ = iVar3;
          auVar17._8_4_ = iVar9;
          auVar17._12_4_ = uVar13 + iVar9;
          puVar10 = puVar5 + (uVar2 >> 2) * 2;
          do {
            auVar18 = VectorAdd(auVar17,auVar16,4);
            *puVar5 = auVar17._0_8_;
            puVar5[1] = auVar17._8_8_;
            puVar5 = puVar5 + 2;
            auVar17 = auVar18;
          } while (puVar5 != puVar10);
          uVar6 = uVar2 & 0xfffffffc;
          iVar3 = uVar6 * uVar13 + iVar3;
          uVar4 = uVar2 - uVar6;
          uVar11 = uVar15 + uVar6;
          if (uVar2 != uVar6) goto LAB_0003c3f4;
        }
        uVar15 = uVar15 + uVar2;
      }
    } while (uVar15 < param_4);
  }
  return iVar14;
}
