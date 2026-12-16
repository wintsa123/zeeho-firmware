// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_new_program、av_buffer_unref、av_free、av_mallocz，操作全局量 LAB_00065882、LAB_000659a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065810
// 地址：0x65810
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00065810(int param_1,char *param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint *puVar19;

  pcVar15 = param_2 + param_3 + -4;
  if ((((param_2 < pcVar15) && (param_2 + 4 < pcVar15)) && (param_2 + 5 < pcVar15)) &&
     (((param_2 + 6 < pcVar15 && (param_2 + 7 < pcVar15)) &&
      ((*param_2 == '\0' && (uVar17 = *(uint *)(param_1 + 0x30), *(int *)(uVar17 + 0x58) == 0))))))
  {
    puVar10 = (ushort *)(param_2 + 8);
    *(uint *)(*(int *)(uVar17 + 4) + 0x4b0) =
         (*(ushort *)(param_2 + 3) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 3) >> 8);
    av_freep(uVar17 + 0x6c);
    *(undefined4 *)(uVar17 + 0x68) = 0;
    uVar3 = 0;
LAB_00065882:
    if ((char *)((int)puVar10 + 1) < pcVar15) {
      uVar12 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
      if (pcVar15 <= (char *)((int)puVar10 + 3)) {
        return;
      }
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      uVar13 = (*puVar1 & 0x1f) << 8 | (uint)(*puVar1 >> 8);
      if (*(uint *)(uVar17 + 0xa070) == uVar13) {
        return;
      }
      if (uVar12 != 0) {
        iVar16 = uVar17 + uVar13 * 4;
        puVar6 = *(uint **)(iVar16 + 0x2070);
        iVar2 = av_new_program(*(undefined4 *)(uVar17 + 4),uVar12);
        if (iVar2 != 0) {
          *(uint *)(iVar2 + 0x18) = uVar12;
          *(uint *)(iVar2 + 0x1c) = uVar13;
        }
        if ((puVar6 != (uint *)0x0) &&
           (((puVar6[6] != 1 || (*puVar6 != uVar13)) || (puVar6[0xb] != 0x66339)))) {
          piVar7 = *(int **)(iVar16 + 0x2070);
          iVar2 = *piVar7;
          if (piVar7[6] == 1) {
            av_freep(piVar7 + 9);
          }
          else if ((piVar7[6] == 0) &&
                  (av_buffer_unref(piVar7[8] + 0x158), *(int *)(piVar7[8] + 0x14) == 0)) {
            av_freep(piVar7 + 8);
          }
          av_free(piVar7);
          *(undefined4 *)(uVar17 + (iVar2 + 0x81c) * 4) = 0;
        }
        if (((*(int *)(iVar16 + 0x2070) == 0) &&
            (iVar2 = uVar13 * 4 + uVar17, *(int *)(iVar2 + 0x2070) == 0)) &&
           (puVar6 = (uint *)av_mallocz(0x38), puVar6 != (uint *)0x0)) {
          *(uint **)(iVar2 + 0x2070) = puVar6;
          puVar6[4] = 0xff;
          puVar6[5] = 0;
          puVar6[0xb] = 0x66339;
          *puVar6 = uVar13;
          puVar6[0xc] = uVar17;
          puVar6[6] = 1;
          puVar6[1] = 0xffffffff;
          puVar6[2] = 0xffffffff;
          uVar3 = av_malloc(0x1000);
          *(byte *)(puVar6 + 10) = (byte)puVar6[10] | 1;
          puVar6[9] = uVar3;
          if (uVar3 == 0) {
            av_free(puVar6);
          }
        }
        iVar2 = av_reallocp_array(uVar17 + 0x6c,*(int *)(uVar17 + 0x68) + 1,0x10c);
        if (iVar2 < 0) {
          uVar3 = 0;
          *(undefined4 *)(uVar17 + 0x68) = 0;
        }
        else {
          uVar8 = 0;
          iVar16 = *(int *)(uVar17 + 0x68) * 0x10c;
          uVar3 = *(int *)(uVar17 + 0x68) + 1;
          iVar2 = *(int *)(uVar17 + 0x6c) + iVar16;
          *(uint *)(*(int *)(uVar17 + 0x6c) + iVar16) = uVar12;
          *(undefined4 *)(iVar2 + 4) = 0;
          *(undefined4 *)(iVar2 + 0x108) = 0;
          *(uint *)(uVar17 + 0x68) = uVar3;
          if (uVar3 != 0) {
            puVar4 = *(uint **)(uVar17 + 0x6c);
            puVar6 = puVar4;
            do {
              uVar8 = uVar8 + 1;
              if (uVar12 == *puVar6) {
                uVar8 = puVar6[1];
                if (uVar8 < 0x40) {
                  puVar9 = puVar6 + 1;
                  puVar19 = puVar9 + uVar8;
                  if (uVar8 != 0) goto LAB_000659a6;
                  goto LAB_00065a90;
                }
                break;
              }
              puVar6 = puVar6 + 0x43;
            } while (uVar3 != uVar8);
LAB_000659ae:
            uVar8 = uVar3;
            goto LAB_000659b0;
          }
        }
      }
      goto LAB_00065882;
    }
    iVar2 = *(int *)(uVar17 + 4);
    iVar16 = *(int *)(iVar2 + 0x450);
    if (iVar16 != 0) {
      iVar14 = 0;
      do {
        if (uVar3 != 0) {
          uVar12 = 0;
          piVar7 = *(int **)(uVar17 + 0x6c);
          do {
            iVar11 = *piVar7;
            uVar12 = uVar12 + 1;
            piVar7 = piVar7 + 0x43;
            if (iVar11 == **(int **)(*(int *)(iVar2 + 0x454) + iVar14 * 4)) goto LAB_00065a36;
          } while (uVar12 != uVar3);
        }
        if (*(int *)(uVar17 + 0x5c) == 0) {
          puVar18 = (undefined4 *)(*(int *)(iVar2 + 0x454) + -4);
          iVar11 = 0;
          do {
            puVar18 = puVar18 + 1;
            iVar11 = iVar11 + 1;
            if (**(int **)(*(int *)(iVar2 + 0x454) + iVar14 * 4) == *(int *)*puVar18) {
              ((int *)*puVar18)[4] = 0;
              break;
            }
          } while (iVar11 != iVar16);
        }
LAB_00065a36:
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar16);
    }
  }
  return;
  while (puVar9 != puVar19) {
LAB_000659a6:
    puVar9 = puVar9 + 1;
    if (*puVar9 == 0) goto LAB_000659ae;
  }
LAB_00065a90:
  puVar6[1] = uVar8 + 1;
  puVar6[uVar8 + 2] = 0;
  uVar8 = *(uint *)(uVar17 + 0x68);
  if (*(uint *)(uVar17 + 0x68) != 0) {
LAB_000659b0:
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      if (uVar12 == *puVar4) {
        uVar12 = puVar4[1];
        if (uVar12 < 0x40) {
          puVar6 = puVar4 + 1;
          puVar9 = puVar6 + uVar12;
          if (uVar12 == 0) goto LAB_000659f0;
          goto LAB_000659e2;
        }
        break;
      }
      puVar4 = puVar4 + 0x43;
    } while (uVar5 < uVar8);
  }
  goto LAB_00065882;
  while (puVar9 != puVar6) {
LAB_000659e2:
    puVar6 = puVar6 + 1;
    if (*puVar6 == uVar13) goto LAB_00065882;
  }
LAB_000659f0:
  puVar4[1] = uVar12 + 1;
  puVar4[uVar12 + 2] = uVar13;
  goto LAB_00065882;
}
