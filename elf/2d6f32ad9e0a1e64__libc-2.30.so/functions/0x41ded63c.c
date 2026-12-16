// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41debaa4、calloc、FUN_41ded50c、malloc、FUN_41decc9c，操作全局量 LAB_41ded7ce、LAB_41ded7d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ded63c
// 地址：0x41ded63c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint * FUN_41ded63c(undefined4 *param_1,int *param_2,int param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  void *pvVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;

  iVar9 = *(int *)(param_3 + 4);
  if (iVar9 == 0) {
    *param_1 = 0;
  }
  else {
    uVar14 = param_4 + iVar9;
    if (0 < iVar9) {
      piVar5 = *(int **)(param_3 + 8);
      do {
        piVar6 = piVar5 + 1;
        uVar14 = uVar14 + *piVar5;
        piVar5 = piVar6;
      } while (*(int **)(param_3 + 8) + iVar9 != piVar6);
    }
    iVar9 = (param_2[0x11] & uVar14) * 0xc;
    iVar15 = *(int *)(param_2[8] + iVar9);
    if (0 < iVar15) {
      iVar11 = 0;
      puVar13 = (undefined4 *)(*(int *)(param_2[8] + iVar9 + 8) + -4);
      do {
        puVar13 = puVar13 + 1;
        puVar10 = (uint *)*puVar13;
        iVar11 = iVar11 + 1;
        if ((*puVar10 == uVar14) && (((byte)puVar10[0xd] & 0xf) == param_4)) {
          uVar16 = FUN_41debaa4(puVar10[10]);
          param_3 = (int)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 != 0) {
            return puVar10;
          }
        }
      } while (iVar11 != iVar15);
    }
    puVar10 = calloc(0x38,1);
    if (puVar10 != (uint *)0x0) {
      puVar8 = puVar10 + 1;
      iVar9 = FUN_41ded50c(puVar8,param_3);
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_3 + 4);
        puVar10[10] = (uint)puVar8;
        *(byte *)(puVar10 + 0xd) = (byte)puVar10[0xd] & 0xf0 | (byte)param_4 & 0xf;
        if (0 < iVar9) {
          iVar15 = 0;
          iVar11 = 0;
          do {
            iVar7 = *param_2 + *(int *)(*(int *)(param_3 + 8) + iVar15 * 4) * 8;
            cVar1 = *(char *)(iVar7 + 4);
            uVar12 = (*(uint *)(iVar7 + 4) & 0x3ffff) >> 8;
            if (cVar1 != '\x01' || uVar12 != 0) {
              bVar2 = (byte)puVar10[0xd] & 0xdf;
              bVar3 = (byte)((((byte)puVar10[0xd] & 0x3f) >> 5 | (*(byte *)(iVar7 + 6) & 0x1f) >> 4)
                            << 5);
              *(byte *)(puVar10 + 0xd) = bVar2 | bVar3;
              if (cVar1 == '\x02') {
                *(byte *)(puVar10 + 0xd) = bVar2 | bVar3 | 0x10;
              }
              else if (cVar1 == '\x04') {
                *(byte *)(puVar10 + 0xd) = (byte)puVar10[0xd] | 0x40;
              }
              if (uVar12 != 0) {
                if (puVar8 == (uint *)puVar10[10]) {
                  pvVar4 = malloc(0xc);
                  puVar10[10] = (uint)pvVar4;
                  if (pvVar4 == (void *)0x0) goto LAB_41ded7ce;
                  iVar9 = FUN_41ded50c(pvVar4,param_3);
                  if (iVar9 != 0) goto LAB_41ded7d4;
                  *(byte *)(puVar10 + 0xd) = (byte)puVar10[0xd] | 0x80;
                  iVar11 = 0;
                }
                if ((int)(uVar12 << 0x1f) < 0) {
                  if (((param_4 & 1) != 0) && (-1 < (int)(uVar12 << 0x1e))) goto LAB_41ded784;
                }
                else if ((-1 < (int)(uVar12 << 0x1e)) || ((param_4 & 1) == 0)) {
LAB_41ded784:
                  if (((-1 < (int)(uVar12 << 0x1b)) || ((param_4 & 2) != 0)) &&
                     ((-1 < (int)(uVar12 << 0x19) || ((param_4 & 4) != 0)))) {
                    iVar9 = *(int *)(param_3 + 4);
                    goto LAB_41ded7b6;
                  }
                }
                if ((-1 < iVar15 - iVar11) && (iVar15 - iVar11 < (int)puVar10[2])) {
                  puVar10[2] = puVar10[2] - 1;
                  FUN_41decc9c(puVar10 + 2,puVar10 + 3);
                }
                iVar9 = *(int *)(param_3 + 4);
                iVar11 = iVar11 + 1;
              }
            }
LAB_41ded7b6:
            iVar15 = iVar15 + 1;
          } while (iVar15 < iVar9);
        }
        iVar9 = FUN_41debefc(param_2,puVar10,uVar14);
        if (iVar9 == 0) {
          return puVar10;
        }
LAB_41ded7ce:
        FUN_41dec9f4(puVar10);
      }
      else {
        free(puVar10);
      }
    }
LAB_41ded7d4:
    *param_1 = 0xc;
  }
  return (uint *)0x0;
}
