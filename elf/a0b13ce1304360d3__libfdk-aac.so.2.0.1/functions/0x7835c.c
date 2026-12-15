// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0007c730，操作全局量 DAT_000c0ddc、DAT_000c0e88，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007835c
// 地址：0x7835c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007835c(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  ushort uVar7;
  undefined2 *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined2 *puVar11;
  char *pcVar13;
  char *pcVar12;
  bool bVar14;

  iVar4 = *(int *)(param_2 + 0x40);
  bVar14 = iVar4 == 2;
  if (bVar14) {
    puVar10 = &DAT_000c0ddc;
    puVar9 = &DAT_000c0e88;
  }
  else {
    puVar10 = &DAT_000c0e0c;
    puVar9 = &DAT_000c0ee8;
  }
  uVar2 = (uint)*(byte *)(param_2 + 0x18);
  if (uVar2 != 0) {
    puVar11 = (undefined2 *)(param_2 + 0x3ce);
    puVar6 = (undefined2 *)(param_2 + param_1 * 2 + 0x3ce);
    pcVar13 = (char *)(param_2 + 0x29);
    do {
      pcVar12 = pcVar13 + 1;
      if (*pcVar13 == '\0') {
        uVar2 = 0;
        uVar7 = 0;
        if (iVar4 == 2) {
          uVar5 = param_3[1];
          uVar3 = 5 - uVar5;
          if ((int)uVar3 < 1) {
            uVar3 = *param_3;
          }
          else {
            if (uVar3 != 0x20) {
              uVar2 = *param_3 << (uVar3 & 0xff);
            }
            uVar3 = FUN_00099df8(param_3 + 2);
            uVar5 = param_3[1] + 0x20;
            *param_3 = uVar3;
          }
          param_3[1] = uVar5 - 5;
          puVar11[1] = (short)(((uVar3 >> (uVar5 - 5 & 0xff) | uVar2) & 0x1f) << 1);
        }
        else {
          uVar2 = param_3[1];
          uVar3 = 5 - uVar2;
          if ((int)uVar3 < 1) {
            uVar3 = *param_3;
          }
          else {
            uVar7 = 0;
            if (uVar3 != 0x20) {
              uVar7 = (ushort)(*param_3 << (uVar3 & 0xff));
            }
            uVar3 = FUN_00099df8(param_3 + 2);
            uVar2 = param_3[1] + 0x20;
            *param_3 = uVar3;
          }
          param_3[1] = uVar2 - 5;
          puVar11[1] = ((ushort)(uVar3 >> (uVar2 - 5 & 0xff)) | uVar7) & 0x1f;
        }
        if (1 < param_1) {
          puVar8 = puVar11 + 1;
          do {
            iVar1 = FUN_0007c730(puVar9,param_3);
            puVar8 = puVar8 + 1;
            *puVar8 = (short)(iVar1 << bVar14);
          } while (puVar8 != puVar6);
        }
LAB_0007842e:
        uVar2 = (uint)*(byte *)(param_2 + 0x18);
      }
      else if (param_1 != 0) {
        puVar8 = puVar11;
        do {
          iVar1 = FUN_0007c730(puVar10,param_3);
          puVar8 = puVar8 + 1;
          *puVar8 = (short)(iVar1 << bVar14);
        } while (puVar8 != puVar6);
        goto LAB_0007842e;
      }
      puVar11 = puVar11 + param_1;
      puVar6 = puVar6 + param_1;
      pcVar13 = pcVar12;
    } while ((int)(pcVar12 + (-0x29 - param_2)) < (int)uVar2);
  }
  return;
}
