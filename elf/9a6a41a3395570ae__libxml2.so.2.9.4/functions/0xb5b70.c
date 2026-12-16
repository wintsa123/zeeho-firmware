// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000b5af8、FUN_000b5acc、FUN_000c3b0c，操作全局量 LAB_000b5cf6、LAB_000b5bf4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b5b70
// 地址：0xb5b70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_000b5b70(int param_1,uint param_2)

{
  code *pcVar1;
  void *__s;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  int iVar5;
  int extraout_r1_00;
  int iVar6;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  uint local_44;
  int *local_40;
  undefined4 local_34;

  if (param_1 != 0 && 7 < param_2) {
    piVar7 = *(int **)(param_1 + 4);
    iVar13 = *(int *)(param_1 + 8);
    if (piVar7 != (int *)0x0) {
      __s = (void *)(*xmlMalloc)(param_2 * 0x14);
      *(void **)(param_1 + 4) = __s;
      if (__s == (void *)0x0) {
        *(int **)(param_1 + 4) = piVar7;
        return 0xffffffff;
      }
      memset(__s,0,param_2 * 0x14);
      *(uint *)(param_1 + 8) = param_2;
      if (iVar13 == 0) {
        local_34 = 0;
LAB_000b5cf6:
        (*xmlFree)(piVar7);
        return local_34;
      }
      local_34 = 0;
      piVar8 = piVar7;
      do {
        if (piVar8[3] != 0) {
          if (iVar13 == 0x80) {
            iVar9 = *(int *)(param_1 + 8);
            if (iVar9 == 0x80) {
              uVar4 = FUN_000b5af8(piVar8[1],piVar8[2]);
              iVar9 = (uVar4 & 0x7f) * 0x14;
              goto LAB_000b5bf4;
            }
            iVar3 = piVar8[1];
            iVar5 = piVar8[2];
            iVar6 = 0;
            if (iVar3 != 0) {
              iVar6 = iVar5;
            }
            if ((iVar3 == 0 || iVar5 == 0) || iVar6 < 0) {
              iVar9 = 0;
              uVar4 = 0;
              goto LAB_000b5bf4;
            }
            uVar4 = FUN_000b5acc(iVar3,iVar5,*(undefined4 *)(param_1 + 0x18));
            FUN_000c3b0c(uVar4,iVar9);
            iVar9 = extraout_r1_00 * 0x14;
            iVar6 = *(int *)(param_1 + 4);
            iVar3 = iVar6 + iVar9;
            iVar5 = *(int *)(iVar3 + 0xc);
          }
          else {
            uVar4 = piVar8[4];
            FUN_000c3b0c(uVar4,*(undefined4 *)(param_1 + 8));
            iVar9 = extraout_r1 * 0x14;
LAB_000b5bf4:
            iVar6 = *(int *)(param_1 + 4);
            iVar3 = iVar6 + iVar9;
            iVar5 = *(int *)(iVar3 + 0xc);
          }
          if (iVar5 == 0) {
            iVar16 = piVar8[2];
            iVar15 = piVar8[3];
            iVar5 = piVar8[1];
            *(int *)(iVar6 + iVar9) = *piVar8;
            *(int *)(iVar3 + 8) = iVar16;
            *(int *)(iVar3 + 0xc) = iVar15;
            *(int *)(iVar3 + 4) = iVar5;
            *(int *)(iVar3 + 0x10) = piVar8[4];
            iVar6 = *(int *)(param_1 + 4);
            *(undefined4 *)(iVar6 + iVar9) = 0;
            *(uint *)(iVar6 + iVar9 + 0x10) = uVar4;
          }
          else {
            puVar2 = (undefined4 *)(*xmlMalloc)(0x14);
            if (puVar2 == (undefined4 *)0x0) {
              local_34 = 0xffffffff;
            }
            else {
              iVar3 = *(int *)(param_1 + 4);
              iVar5 = piVar8[2];
              iVar6 = piVar8[1];
              uVar11 = *(undefined4 *)(iVar3 + iVar9);
              puVar2[3] = 1;
              puVar2[4] = uVar4;
              puVar2[1] = iVar6;
              puVar2[2] = iVar5;
              *puVar2 = uVar11;
              *(undefined4 **)(iVar3 + iVar9) = puVar2;
            }
          }
        }
        piVar8 = piVar8 + 5;
        if (piVar7 + iVar13 * 5 == piVar8) {
          local_40 = piVar7;
          do {
            puVar2 = (undefined4 *)*local_40;
joined_r0x000b5caa:
            if (puVar2 != (undefined4 *)0x0) {
              do {
                puVar10 = (undefined4 *)*puVar2;
                if (iVar13 == 0x80) {
                  iVar9 = *(int *)(param_1 + 8);
                  if (iVar9 == 0x80) {
                    local_44 = FUN_000b5af8(puVar2[1],puVar2[2]);
                    iVar9 = (local_44 & 0x7f) * 0x14;
                    goto LAB_000b5ccc;
                  }
                  iVar3 = puVar2[1];
                  iVar5 = puVar2[2];
                  iVar6 = 0;
                  if (iVar3 != 0) {
                    iVar6 = iVar5;
                  }
                  if ((iVar3 == 0 || iVar5 == 0) || iVar6 < 0) {
                    iVar9 = 0;
                    local_44 = 0;
                    goto LAB_000b5ccc;
                  }
                  local_44 = FUN_000b5acc(iVar3,iVar5,*(undefined4 *)(param_1 + 0x18));
                  FUN_000c3b0c(local_44,iVar9);
                  iVar6 = *(int *)(param_1 + 4);
                  iVar9 = extraout_r1_02 * 0x14;
                  iVar3 = iVar6 + iVar9;
                  iVar5 = *(int *)(iVar3 + 0xc);
                }
                else {
                  local_44 = puVar2[4];
                  FUN_000c3b0c(local_44,*(undefined4 *)(param_1 + 8));
                  iVar9 = extraout_r1_01 * 0x14;
LAB_000b5ccc:
                  iVar6 = *(int *)(param_1 + 4);
                  iVar3 = iVar6 + iVar9;
                  iVar5 = *(int *)(iVar3 + 0xc);
                }
                if (iVar5 == 0) goto LAB_000b5d54;
                *puVar2 = *(undefined4 *)(iVar6 + iVar9);
                puVar2[4] = local_44;
                *(undefined4 **)(iVar6 + iVar9) = puVar2;
                puVar2 = puVar10;
                if (puVar10 == (undefined4 *)0x0) break;
              } while( true );
            }
            local_40 = local_40 + 5;
            if (piVar7 + iVar13 * 5 == local_40) goto LAB_000b5cf6;
          } while( true );
        }
      } while( true );
    }
  }
  return 0xffffffff;
LAB_000b5d54:
  uVar14 = puVar2[1];
  uVar12 = puVar2[2];
  uVar11 = puVar2[3];
  *(undefined4 *)(iVar6 + iVar9) = *puVar2;
  *(undefined4 *)(iVar3 + 4) = uVar14;
  *(undefined4 *)(iVar3 + 0xc) = uVar11;
  *(undefined4 *)(iVar3 + 8) = uVar12;
  *(undefined4 *)(iVar3 + 0x10) = puVar2[4];
  pcVar1 = xmlFree;
  iVar6 = *(int *)(param_1 + 4) + iVar9;
  *(undefined4 *)(*(int *)(param_1 + 4) + iVar9) = 0;
  *(undefined4 *)(iVar6 + 0xc) = 1;
  *(uint *)(iVar6 + 0x10) = local_44;
  (*pcVar1)(puVar2);
  puVar2 = puVar10;
  goto joined_r0x000b5caa;
}
