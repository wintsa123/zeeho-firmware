// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000361cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035ed0
// 地址：0x35ed0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00035ed0(int *param_1,uint *param_2,ushort *param_3,int param_4,int param_5,byte param_6,
                 int param_7,int param_8,int param_9)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  ushort *puVar18;
  ushort *puVar17;
  ushort *local_58;
  int local_54;
  int local_50;

  iVar11 = param_1[3];
  uVar4 = 0x10 - param_8;
  uVar2 = (param_8 + -8) * 2;
  if (0 < param_5) {
    bVar8 = iVar11 != 0 & param_6;
    uVar7 = *param_2;
    if (iVar11 == 0) {
      param_6 = param_6 & 1;
    }
    else {
      param_6 = 0;
    }
    uVar9 = param_2[1];
    uVar5 = param_2[2];
    iVar12 = param_1[1];
    iVar10 = param_1[2];
    local_54 = 0;
    local_58 = param_3;
    local_50 = iVar11;
    do {
      if (param_7 == 2) {
        if (param_6 == 0) {
          if (bVar8 == 0) {
            if (param_9 < 1) {
LAB_000361cc:
              puVar6 = (ushort *)*param_1;
            }
            else {
              puVar15 = (ushort *)(iVar12 + -2);
              puVar6 = (ushort *)*param_1;
              puVar13 = (ushort *)(iVar10 + -2);
              puVar16 = puVar6;
              puVar14 = local_58;
              do {
                puVar17 = puVar16 + 1;
                uVar3 = (uint)*puVar16 << (uVar4 & 0xff) | (int)(uint)*puVar16 >> (uVar2 & 0xff);
                *puVar14 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
                puVar15 = puVar15 + 1;
                uVar3 = (uint)*puVar15 << (uVar4 & 0xff) | (int)(uint)*puVar15 >> (uVar2 & 0xff);
                puVar14[1] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
                puVar13 = puVar13 + 1;
                uVar3 = (uint)*puVar13 << (uVar4 & 0xff) | (int)(uint)*puVar13 >> (uVar2 & 0xff);
                puVar14[2] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
                puVar16 = puVar17;
                puVar14 = puVar14 + 3;
              } while (puVar6 + param_9 != puVar17);
            }
          }
          else {
            if (param_9 < 1) goto LAB_000361cc;
            puVar15 = (ushort *)(iVar12 + -2);
            puVar6 = (ushort *)*param_1;
            puVar13 = (ushort *)(iVar10 + -2);
            puVar14 = (ushort *)(local_50 + -2);
            puVar17 = puVar6;
            puVar16 = local_58;
            do {
              puVar18 = puVar17 + 1;
              uVar3 = (uint)*puVar17 << (uVar4 & 0xff) | (int)(uint)*puVar17 >> (uVar2 & 0xff);
              *puVar16 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar15 = puVar15 + 1;
              uVar3 = (uint)*puVar15 << (uVar4 & 0xff) | (int)(uint)*puVar15 >> (uVar2 & 0xff);
              puVar16[1] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar13 = puVar13 + 1;
              uVar3 = (uint)*puVar13 << (uVar4 & 0xff) | (int)(uint)*puVar13 >> (uVar2 & 0xff);
              puVar16[2] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar14 = puVar14 + 1;
              uVar3 = (uint)*puVar14 << (uVar4 & 0xff) | (int)(uint)*puVar14 >> (uVar2 & 0xff);
              puVar16[3] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar17 = puVar18;
              puVar16 = puVar16 + 4;
            } while (puVar6 + param_9 != puVar18);
          }
        }
        else {
          if (param_9 < 1) goto LAB_000361cc;
          puVar15 = (ushort *)(iVar12 + -2);
          puVar6 = (ushort *)*param_1;
          puVar13 = (ushort *)(iVar10 + -2);
          puVar16 = puVar6;
          puVar14 = local_58;
          do {
            puVar17 = puVar16 + 1;
            uVar3 = (uint)*puVar16 << (uVar4 & 0xff) | (int)(uint)*puVar16 >> (uVar2 & 0xff);
            *puVar14 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
            puVar15 = puVar15 + 1;
            uVar3 = (uint)*puVar15 << (uVar4 & 0xff) | (int)(uint)*puVar15 >> (uVar2 & 0xff);
            puVar14[1] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
            puVar13 = puVar13 + 1;
            uVar1 = *puVar13;
            puVar14[3] = 0xffff;
            uVar3 = (uint)uVar1 << (uVar4 & 0xff) | (int)(uint)uVar1 >> (uVar2 & 0xff);
            puVar14[2] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
            puVar16 = puVar17;
            puVar14 = puVar14 + 4;
          } while (puVar6 + param_9 != puVar17);
        }
      }
      else if (param_7 == 3) {
        if (param_6 == 0) {
          if (bVar8 == 0) {
            if (param_9 < 1) goto LAB_000361cc;
            puVar15 = (ushort *)(iVar12 + -2);
            puVar6 = (ushort *)*param_1;
            puVar13 = (ushort *)(iVar10 + -2);
            puVar16 = puVar6;
            puVar14 = local_58;
            do {
              puVar17 = puVar16 + 1;
              uVar3 = (*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8);
              uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
              *puVar14 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar15 = puVar15 + 1;
              uVar3 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
              uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
              puVar14[1] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar13 = puVar13 + 1;
              uVar3 = (*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8);
              uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
              puVar14[2] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar16 = puVar17;
              puVar14 = puVar14 + 3;
            } while (puVar6 + param_9 != puVar17);
          }
          else {
            if (param_9 < 1) goto LAB_000361cc;
            puVar15 = (ushort *)(iVar12 + -2);
            puVar6 = (ushort *)*param_1;
            puVar13 = (ushort *)(iVar10 + -2);
            puVar14 = (ushort *)(local_50 + -2);
            puVar17 = puVar6;
            puVar16 = local_58;
            do {
              puVar18 = puVar17 + 1;
              uVar3 = (*puVar17 & 0xff) << 8 | (uint)(*puVar17 >> 8);
              uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
              *puVar16 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar15 = puVar15 + 1;
              uVar3 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
              uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
              puVar16[1] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar13 = puVar13 + 1;
              uVar3 = (*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8);
              uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
              puVar16[2] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar14 = puVar14 + 1;
              uVar3 = (*puVar14 & 0xff) << 8 | (uint)(*puVar14 >> 8);
              uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
              puVar16[3] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
              puVar17 = puVar18;
              puVar16 = puVar16 + 4;
            } while (puVar18 != puVar6 + param_9);
          }
        }
        else {
          if (param_9 < 1) goto LAB_000361cc;
          puVar15 = (ushort *)(iVar12 + -2);
          puVar6 = (ushort *)*param_1;
          puVar13 = (ushort *)(iVar10 + -2);
          puVar16 = puVar6;
          puVar14 = local_58;
          do {
            puVar17 = puVar16 + 1;
            uVar3 = (*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8);
            uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
            *puVar14 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
            puVar15 = puVar15 + 1;
            uVar3 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
            uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
            puVar14[1] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
            puVar13 = puVar13 + 1;
            uVar1 = *puVar13;
            puVar14[3] = 0xffff;
            uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
            uVar3 = uVar3 << (uVar4 & 0xff) | (int)uVar3 >> (uVar2 & 0xff);
            puVar14[2] = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xffff) << 8);
            puVar16 = puVar17;
            puVar14 = puVar14 + 4;
          } while (puVar6 + param_9 != puVar17);
        }
      }
      else if (param_7 == 1) {
        if (param_6 == 0) {
          if (bVar8 == 0) {
            if (param_9 < 1) goto LAB_000361cc;
            puVar15 = (ushort *)(iVar12 + -2);
            puVar6 = (ushort *)*param_1;
            puVar13 = (ushort *)(iVar10 + -2);
            puVar16 = puVar6;
            puVar14 = local_58;
            do {
              puVar17 = puVar16 + 1;
              uVar3 = (*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8);
              *puVar14 = (ushort)(uVar3 << (uVar4 & 0xff)) | (ushort)((int)uVar3 >> (uVar2 & 0xff));
              puVar15 = puVar15 + 1;
              uVar3 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
              puVar14[1] = (ushort)(uVar3 << (uVar4 & 0xff)) |
                           (ushort)((int)uVar3 >> (uVar2 & 0xff));
              puVar13 = puVar13 + 1;
              uVar3 = (*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8);
              puVar14[2] = (ushort)(uVar3 << (uVar4 & 0xff)) |
                           (ushort)((int)uVar3 >> (uVar2 & 0xff));
              puVar16 = puVar17;
              puVar14 = puVar14 + 3;
            } while (puVar6 + param_9 != puVar17);
          }
          else {
            if (param_9 < 1) goto LAB_000361cc;
            puVar15 = (ushort *)(iVar12 + -2);
            puVar6 = (ushort *)*param_1;
            puVar13 = (ushort *)(iVar10 + -2);
            puVar14 = (ushort *)(local_50 + -2);
            puVar17 = puVar6;
            puVar16 = local_58;
            do {
              puVar18 = puVar17 + 1;
              uVar3 = (*puVar17 & 0xff) << 8 | (uint)(*puVar17 >> 8);
              *puVar16 = (ushort)(uVar3 << (uVar4 & 0xff)) | (ushort)((int)uVar3 >> (uVar2 & 0xff));
              puVar15 = puVar15 + 1;
              uVar3 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
              puVar16[1] = (ushort)(uVar3 << (uVar4 & 0xff)) |
                           (ushort)((int)uVar3 >> (uVar2 & 0xff));
              puVar13 = puVar13 + 1;
              uVar3 = (*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8);
              puVar16[2] = (ushort)(uVar3 << (uVar4 & 0xff)) |
                           (ushort)((int)uVar3 >> (uVar2 & 0xff));
              puVar14 = puVar14 + 1;
              uVar3 = (*puVar14 & 0xff) << 8 | (uint)(*puVar14 >> 8);
              puVar16[3] = (ushort)(uVar3 << (uVar4 & 0xff)) |
                           (ushort)((int)uVar3 >> (uVar2 & 0xff));
              puVar17 = puVar18;
              puVar16 = puVar16 + 4;
            } while (puVar6 + param_9 != puVar18);
          }
        }
        else {
          if (param_9 < 1) goto LAB_000361cc;
          puVar15 = (ushort *)(iVar12 + -2);
          puVar6 = (ushort *)*param_1;
          puVar13 = (ushort *)(iVar10 + -2);
          puVar16 = puVar6;
          puVar14 = local_58;
          do {
            puVar17 = puVar16 + 1;
            uVar3 = (*puVar16 & 0xff) << 8 | (uint)(*puVar16 >> 8);
            *puVar14 = (ushort)(uVar3 << (uVar4 & 0xff)) | (ushort)((int)uVar3 >> (uVar2 & 0xff));
            puVar15 = puVar15 + 1;
            uVar3 = (*puVar15 & 0xff) << 8 | (uint)(*puVar15 >> 8);
            puVar14[1] = (ushort)(uVar3 << (uVar4 & 0xff)) | (ushort)((int)uVar3 >> (uVar2 & 0xff));
            puVar13 = puVar13 + 1;
            uVar1 = *puVar13;
            puVar14[3] = 0xffff;
            uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
            puVar14[2] = (ushort)(uVar3 << (uVar4 & 0xff)) | (ushort)((int)uVar3 >> (uVar2 & 0xff));
            puVar16 = puVar17;
            puVar14 = puVar14 + 4;
          } while (puVar6 + param_9 != puVar17);
        }
      }
      else if (param_6 == 0) {
        if (bVar8 == 0) {
          if (param_9 < 1) goto LAB_000361cc;
          puVar6 = (ushort *)*param_1;
          puVar15 = (ushort *)(iVar12 + -2);
          puVar13 = (ushort *)(iVar10 + -2);
          puVar14 = puVar6;
          puVar16 = local_58;
          do {
            puVar17 = puVar14 + 1;
            *puVar16 = *puVar14 << (uVar4 & 0xff) | (ushort)((int)(uint)*puVar14 >> (uVar2 & 0xff));
            puVar15 = puVar15 + 1;
            puVar16[1] = *puVar15 << (uVar4 & 0xff) |
                         (ushort)((int)(uint)*puVar15 >> (uVar2 & 0xff));
            puVar13 = puVar13 + 1;
            puVar16[2] = *puVar13 << (uVar4 & 0xff) |
                         (ushort)((int)(uint)*puVar13 >> (uVar2 & 0xff));
            puVar14 = puVar17;
            puVar16 = puVar16 + 3;
          } while (puVar6 + param_9 != puVar17);
        }
        else {
          if (param_9 < 1) goto LAB_000361cc;
          puVar6 = (ushort *)*param_1;
          puVar15 = (ushort *)(iVar12 + -2);
          puVar13 = (ushort *)(iVar10 + -2);
          puVar14 = (ushort *)(local_50 + -2);
          puVar16 = puVar6;
          puVar17 = local_58;
          do {
            puVar18 = puVar16 + 1;
            *puVar17 = *puVar16 << (uVar4 & 0xff) | (ushort)((int)(uint)*puVar16 >> (uVar2 & 0xff));
            puVar15 = puVar15 + 1;
            puVar17[1] = *puVar15 << (uVar4 & 0xff) |
                         (ushort)((int)(uint)*puVar15 >> (uVar2 & 0xff));
            puVar13 = puVar13 + 1;
            puVar17[2] = *puVar13 << (uVar4 & 0xff) |
                         (ushort)((int)(uint)*puVar13 >> (uVar2 & 0xff));
            puVar14 = puVar14 + 1;
            puVar17[3] = *puVar14 << (uVar4 & 0xff) |
                         (ushort)((int)(uint)*puVar14 >> (uVar2 & 0xff));
            puVar16 = puVar18;
            puVar17 = puVar17 + 4;
          } while (puVar6 + param_9 != puVar18);
        }
      }
      else {
        if (param_9 < 1) goto LAB_000361cc;
        puVar6 = (ushort *)*param_1;
        puVar15 = (ushort *)(iVar12 + -2);
        puVar13 = (ushort *)(iVar10 + -2);
        puVar14 = puVar6;
        puVar16 = local_58;
        do {
          puVar17 = puVar14 + 1;
          *puVar16 = *puVar14 << (uVar4 & 0xff) | (ushort)((int)(uint)*puVar14 >> (uVar2 & 0xff));
          puVar15 = puVar15 + 1;
          puVar16[1] = *puVar15 << (uVar4 & 0xff) | (ushort)((int)(uint)*puVar15 >> (uVar2 & 0xff));
          puVar13 = puVar13 + 1;
          uVar1 = *puVar13;
          puVar16[3] = 0xffff;
          puVar16[2] = uVar1 << (uVar4 & 0xff) | (ushort)((int)(uint)uVar1 >> (uVar2 & 0xff));
          puVar14 = puVar17;
          puVar16 = puVar16 + 4;
        } while (puVar6 + param_9 != puVar17);
      }
      *param_1 = (int)puVar6 + (uVar7 & 0xfffffffe);
      iVar12 = iVar12 + (uVar9 & 0xfffffffe);
      iVar10 = iVar10 + (uVar5 & 0xfffffffe);
      param_1[1] = iVar12;
      param_1[2] = iVar10;
      if (iVar11 != 0) {
        local_50 = local_50 + (param_2[3] & 0xfffffffe);
        param_1[3] = local_50;
      }
      local_58 = (ushort *)((int)local_58 + param_4);
      local_54 = local_54 + 1;
    } while (param_5 != local_54);
  }
  return;
}
