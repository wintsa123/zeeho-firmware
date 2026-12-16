// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e488、FUN_0003be28、FUN_0003c108、VectorAdd，操作全局量 LAB_0003c2bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c1f8
// 地址：0x3c1f8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c1f8(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];

  uVar12 = param_3 * 0x80;
  uVar2 = FUN_0004e488(0x3b9ac9f4,uVar12);
  iVar14 = param_1[1];
  if (0x3b9ac9f4 < uVar12) {
    puVar7 = (undefined4 *)*param_1;
    puVar7[5] = 0x46;
    (*(code *)*puVar7)(param_1);
  }
  if ((int)param_4 <= (int)uVar2) {
    uVar2 = param_4;
  }
  *(uint *)(iVar14 + 0x50) = uVar2;
  iVar14 = FUN_0003be28(param_1,param_2,param_4 << 2);
  if (param_4 != 0) {
    uVar13 = 0;
    uVar1 = CONCAT44(param_3 << 9,param_3 << 9);
    auVar15._8_8_ = uVar1;
    auVar15._0_8_ = uVar1;
    do {
      if (param_4 - uVar13 <= uVar2) {
        uVar2 = param_4 - uVar13;
      }
      iVar3 = FUN_0003c108(param_1,param_2,uVar2 * uVar12);
      if (uVar2 != 0) {
        if (uVar2 - 1 < 6) {
          uVar4 = uVar2;
          uVar10 = uVar13;
LAB_0003c2bc:
          *(int *)(iVar14 + uVar10 * 4) = iVar3;
          if (uVar4 != 1) {
            iVar11 = uVar10 * 4 + iVar14;
            iVar8 = iVar3 + uVar12 + uVar12;
            *(uint *)(iVar11 + 4) = iVar3 + uVar12;
            if (uVar4 != 2) {
              *(int *)(iVar11 + 8) = iVar8;
              iVar8 = iVar8 + uVar12;
              if (uVar4 != 3) {
                *(int *)(iVar11 + 0xc) = iVar8;
                iVar8 = iVar8 + uVar12;
                if (uVar4 != 4) {
                  *(int *)(iVar11 + 0x10) = iVar8;
                  if (uVar4 != 5) {
                    *(uint *)(iVar11 + 0x14) = iVar8 + uVar12;
                  }
                }
              }
            }
          }
        }
        else {
          iVar8 = uVar12 + uVar12 + iVar3;
          puVar5 = (undefined8 *)(iVar14 + uVar13 * 4);
          auVar16._4_4_ = uVar12 + iVar3;
          auVar16._0_4_ = iVar3;
          auVar16._8_4_ = iVar8;
          auVar16._12_4_ = uVar12 + iVar8;
          puVar9 = puVar5 + (uVar2 >> 2) * 2;
          do {
            auVar17 = VectorAdd(auVar16,auVar15,4);
            *puVar5 = auVar16._0_8_;
            puVar5[1] = auVar16._8_8_;
            puVar5 = puVar5 + 2;
            auVar16 = auVar17;
          } while (puVar5 != puVar9);
          uVar6 = uVar2 & 0xfffffffc;
          iVar3 = uVar6 * uVar12 + iVar3;
          uVar4 = uVar2 - uVar6;
          uVar10 = uVar13 + uVar6;
          if (uVar2 != uVar6) goto LAB_0003c2bc;
        }
        uVar13 = uVar13 + uVar2;
      }
    } while (uVar13 < param_4);
  }
  return iVar14;
}
