// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、FUN_0009bf60、FUN_0008a730、FUN_00090ce4、FUN_0008bf44，使用字符串 "xmlSchemaFixupComplexType"，并访问全局量 LAB_0009b54e，根据条件分支处理。
// 名称：FUN_0009b09c
// 地址：0x9b09c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0009b09c(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  bool bVar21;
  uint local_4c;
  uint local_30;
  uint local_2c [2];

  if (*param_2 == 1) {
    return 0;
  }
  if (param_2[0xc] << 9 < 0) {
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0x14);
  piVar16 = (int *)param_2[0x10];
  param_2[0xc] = param_2[0xc] | 0x400000;
  if (piVar16 == (int *)0x0) {
    FUN_0008dcbc(param_1,"xmlSchemaFixupComplexType","missing baseType");
    goto LAB_0009b54e;
  }
  if ((*piVar16 == 1) || (piVar16[0xc] << 9 < 0)) {
    local_4c = piVar16[0xc] & 0x800000;
    if (local_4c != 0) {
      return 0;
    }
  }
  else {
    FUN_0009bf60(piVar16,param_1);
    if ((piVar16[0xc] & 0x800000U) != 0) {
      return 0;
    }
    local_4c = 0;
  }
  uVar17 = param_2[0xd];
  piVar20 = (int *)param_2[0x10];
  iVar13 = *piVar20;
  if ((uVar17 & 0xfffffffd) != 4) {
    if ((iVar13 != 5) && (piVar20[0x16] != 0x2d)) {
      iVar10 = param_2[9];
      local_2c[0] = local_4c;
      uVar3 = FUN_0008a730(local_2c,piVar20[0x1c],piVar20[2]);
      FUN_00090ce4(param_1,0xc04,param_2,iVar10,
                   "If using <complexContent>, the base type is expected to be a complex type. The base type \'%s\' is a simple type"
                   ,uVar3,local_4c,local_4c);
      if (local_2c[0] == 0) goto LAB_0009b7ae;
LAB_0009b1c6:
      (*xmlFree)();
      iVar13 = *(int *)(param_1 + 0x10);
      goto LAB_0009b1d6;
    }
LAB_0009b10a:
    piVar18 = (int *)param_2[7];
    if (piVar18 == (int *)0x0) {
      uVar17 = param_2[0xc];
      if ((int)(uVar17 << 0x1f) < 0) {
LAB_0009b8a0:
        piVar18 = (int *)FUN_0008bf44(param_1,param_2[9],1);
        if (piVar18 == (int *)0x0) goto LAB_0009b54e;
        iVar13 = FUN_0008bebc(param_1,*(undefined4 *)(param_1 + 0x24),6,param_2[9]);
        piVar18[3] = iVar13;
        if (iVar13 == 0) goto LAB_0009b54e;
        uVar17 = param_2[0xc];
        param_2[7] = (int)piVar18;
        uVar11 = uVar17 & 1;
LAB_0009b8d2:
        param_2[0xd] = 2;
        bVar21 = true;
        goto LAB_0009b126;
      }
LAB_0009b7ca:
      param_2[0xd] = 1;
      if (-1 < (int)(uVar17 << 0x1d)) {
        iVar13 = piVar16[7];
        iVar6 = piVar16[0x1a];
        piVar20 = (int *)param_2[0x10];
        param_2[0xd] = piVar16[0xd];
        param_2[7] = iVar13;
        param_2[0x1a] = iVar6;
      }
    }
    else {
      if (*piVar18 == 0x19) {
        iVar13 = *(int *)piVar18[3];
        if ((((iVar13 - 6U & 0xfffffffd) == 0) || ((iVar13 == 7 && (piVar18[4] == 0)))) &&
           (((int *)piVar18[3])[3] == 0)) {
          uVar17 = param_2[0xc];
          uVar11 = uVar17 & 1;
          if (uVar11 != 0) {
            if (iVar13 != 6) goto LAB_0009b8a0;
            goto LAB_0009b8d2;
          }
          goto LAB_0009b7ca;
        }
      }
      uVar17 = param_2[0xc];
      param_2[0xd] = 2;
      bVar21 = false;
      uVar11 = uVar17 & 1;
LAB_0009b126:
      if (((int)(uVar17 << 0x1d) < 0) || (piVar16[0xd] == 1)) {
        if (uVar11 == 0) {
LAB_0009b86c:
          piVar20 = (int *)param_2[0x10];
        }
        else {
          piVar20 = (int *)param_2[0x10];
          param_2[0xd] = 3;
        }
      }
      else {
        if (uVar11 != 0) {
          param_2[0xd] = 3;
        }
        iVar13 = param_2[7];
        if (((iVar13 == 0) || (*(int **)(iVar13 + 0xc) == (int *)0x0)) ||
           (**(int **)(iVar13 + 0xc) != 8)) {
          iVar6 = piVar16[7];
          if (((iVar6 == 0) || (*(int **)(iVar6 + 0xc) == (int *)0x0)) ||
             (**(int **)(iVar6 + 0xc) != 8)) {
            if (bVar21) {
              piVar20 = (int *)param_2[0x10];
              *(int *)(piVar18[3] + 0xc) = iVar6;
            }
            else {
              iVar6 = FUN_0008bf44(param_1,param_2[9],1);
              if (iVar6 == 0) goto LAB_0009b54e;
              iVar19 = FUN_0008bebc(param_1,*(undefined4 *)(param_1 + 0x24),6,param_2[9]);
              *(int *)(iVar6 + 0xc) = iVar19;
              if (iVar19 == 0) goto LAB_0009b54e;
              param_2[7] = iVar6;
              uVar3 = FUN_0008bf44(param_1,param_2[9],*(undefined4 *)(piVar16[7] + 0x10),
                                   *(undefined4 *)(piVar16[7] + 0x14));
              iVar6 = *(int *)(iVar6 + 0xc);
              *(undefined4 *)(iVar19 + 0xc) = uVar3;
              iVar6 = *(int *)(iVar6 + 0xc);
              if (iVar6 == 0) goto LAB_0009b54e;
              piVar20 = (int *)param_2[0x10];
              uVar3 = *(undefined4 *)(piVar16[7] + 0xc);
              *(int *)(iVar6 + 8) = iVar13;
              *(undefined4 *)(iVar6 + 0xc) = uVar3;
            }
            goto LAB_0009b13a;
          }
          uVar3 = FUN_0008a0a0(param_2);
          pcVar8 =
          "A type cannot be derived by extension from a type which has an \'all\' model group in its {content type}, since this would produce a \'sequence\' model group containing the \'all\' model group; \'all\' model groups are not allowed to appear inside other model groups"
          ;
        }
        else {
          uVar3 = FUN_0008a0a0(param_2);
          pcVar8 =
          "The type has an \'all\' model group in its {content type} and thus cannot be derived from a non-empty type, since this would produce a \'sequence\' model group containing the \'all\' model group; \'all\' model groups are not allowed to appear inside other model groups"
          ;
        }
        FUN_00091450(param_1,0xc13,uVar3,0,pcVar8,0,0,0,0);
        piVar20 = (int *)param_2[0x10];
      }
    }
LAB_0009b13a:
    if (piVar20 == (int *)0x0) {
      FUN_0008dcbc(param_1,"xmlSchemaFixupTypeAttributeUses","no base type");
      goto LAB_0009b54e;
    }
LAB_0009b232:
    if (((*piVar20 != 1) && (-1 < piVar20[0xc] << 9)) &&
       (iVar13 = FUN_0009bf60(piVar20,param_1), iVar13 == -1)) goto LAB_0009b54e;
    piVar16 = (int *)param_2[0x1d];
    piVar18 = (int *)piVar20[0x1d];
    if (piVar16 == (int *)0x0) {
      iVar13 = param_2[0xc];
      if (piVar18 != (int *)0x0) {
        if (-1 < iVar13 << 0x1d) goto LAB_0009b6b4;
        iVar6 = piVar18[1];
        if (iVar6 < 1) goto LAB_0009b308;
        iVar13 = 0;
        piVar14 = (int *)0x0;
LAB_0009b29a:
        iVar19 = 0;
        do {
          iVar12 = *(int *)(*piVar18 + iVar19 * 4);
          if ((piVar14 != (int *)0x0) && (iVar2 = piVar14[1], 0 < iVar2)) {
            iVar7 = 0;
            piVar15 = (int *)(*piVar14 + -4);
            do {
              while( true ) {
                piVar15 = piVar15 + 1;
                iVar7 = iVar7 + 1;
                if (*(int *)(*(int *)(iVar12 + 0xc) + 8) != *(int *)(*piVar15 + 8)) break;
                if (*(int *)(*(int *)(iVar12 + 0xc) + 0x38) == *(int *)(*piVar15 + 0xc))
                goto LAB_0009b2f4;
                if (iVar7 == iVar2) goto LAB_0009b2bc;
              }
            } while (iVar7 != iVar2);
          }
LAB_0009b2bc:
          if (iVar13 < 1) {
            if (piVar16 == (int *)0x0) {
              piVar16 = (int *)FUN_0008baf0();
              param_2[0x1d] = (int)piVar16;
              if (piVar16 == (int *)0x0) goto LAB_0009b54e;
            }
          }
          else {
            iVar2 = 0;
            piVar15 = (int *)(*piVar16 + -4);
            do {
              piVar15 = piVar15 + 1;
              iVar2 = iVar2 + 1;
              if ((*(int *)(*(int *)(iVar12 + 0xc) + 8) == *(int *)(*(int *)(*piVar15 + 0xc) + 8))
                 && (*(int *)(*(int *)(iVar12 + 0xc) + 0x38) ==
                     *(int *)(*(int *)(*piVar15 + 0xc) + 0x38))) goto LAB_0009b2f4;
            } while (iVar2 != iVar13);
          }
          FUN_0008a670(piVar16,2,iVar12);
          iVar6 = piVar18[1];
LAB_0009b2f4:
          iVar19 = iVar19 + 1;
        } while (iVar19 < iVar6);
LAB_0009b300:
        if (piVar16 != (int *)0x0) goto LAB_0009b662;
        goto LAB_0009b306;
      }
    }
    else {
      if ((param_2[0xc] & 4U) == 0) {
        iVar13 = FUN_0008e1ec(param_1,param_2,param_2 + 0x15,piVar16,0);
        if (iVar13 != -1) goto LAB_0009b27e;
        FUN_0008dcbc(param_1,"xmlSchemaFixupTypeAttributeUses","failed to expand attributes");
        piVar14 = (int *)0x0;
      }
      else {
        iVar13 = FUN_0008e1ec(param_1,param_2,param_2 + 0x15,piVar16,*(undefined4 *)(param_1 + 0x80)
                             );
        if (iVar13 == -1) {
          FUN_0008dcbc(param_1,"xmlSchemaFixupTypeAttributeUses","failed to expand attributes");
        }
        piVar14 = *(int **)(param_1 + 0x80);
        if (piVar14[1] == 0) {
LAB_0009b27e:
          piVar14 = (int *)0x0;
        }
      }
      if (piVar18 == (int *)0x0) {
LAB_0009b662:
        iVar13 = piVar16[1];
      }
      else {
        if (-1 < param_2[0xc] << 0x1d) {
LAB_0009b6b4:
          iVar13 = piVar18[1];
          if (iVar13 < 1) goto LAB_0009b300;
          iVar6 = 0;
          do {
            uVar3 = *(undefined4 *)(*piVar18 + iVar6 * 4);
            iVar6 = iVar6 + 1;
            if (piVar16 == (int *)0x0) {
              piVar16 = (int *)FUN_0008baf0();
              param_2[0x1d] = (int)piVar16;
              if (piVar16 == (int *)0x0) goto LAB_0009b54e;
              iVar13 = piVar18[1];
            }
            FUN_0008a670(piVar16,iVar13,uVar3);
            iVar13 = piVar18[1];
          } while (iVar6 < iVar13);
          goto LAB_0009b662;
        }
        iVar6 = piVar18[1];
        iVar13 = piVar16[1];
        if (0 < iVar6) goto LAB_0009b29a;
      }
      if (iVar13 == 0) {
        if (*piVar16 != 0) {
          (*xmlFree)();
        }
        (*xmlFree)(piVar16);
        iVar13 = param_2[0xc];
        param_2[0x1d] = 0;
      }
      else {
LAB_0009b306:
        iVar13 = param_2[0xc];
      }
    }
LAB_0009b308:
    if ((iVar13 << 0x1e < 0) && (iVar13 = piVar20[0x15], iVar13 != 0)) {
      iVar6 = param_2[0x15];
      if (iVar6 == 0) {
        param_2[0x15] = iVar13;
        goto LAB_0009b358;
      }
      if (*(int *)(iVar6 + 0x1c) == *(int *)(iVar13 + 0x1c)) {
        piVar16 = *(int **)(iVar13 + 0x20);
        piVar20 = *(int **)(iVar6 + 0x20);
        bVar21 = piVar20 != (int *)0x0;
        if ((piVar16 == (int *)0x0) != bVar21) {
          iVar19 = *(int *)(iVar13 + 0x24);
          iVar12 = *(int *)(iVar6 + 0x24);
          if (((iVar12 != 0) != (iVar19 == 0)) &&
             ((piVar18 = piVar20, iVar12 == 0 || (*(int *)(iVar12 + 4) == *(int *)(iVar19 + 4))))) {
            for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              if (piVar16 == (int *)0x0) goto LAB_0009ba18;
              piVar14 = piVar16;
              while (piVar18[1] != piVar14[1]) {
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) goto LAB_0009ba86;
              }
            }
            goto LAB_0009b358;
          }
        }
        if ((piVar20 != (int *)0x0) && (piVar16 != (int *)0x0)) {
LAB_0009ba86:
          do {
            piVar18 = piVar20;
            do {
              if (piVar16[1] == piVar18[1]) goto LAB_0009ba7e;
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
            puVar4 = (undefined4 *)FUN_0008c040(param_1);
            if (puVar4 == (undefined4 *)0x0) goto LAB_0009b54e;
            iVar13 = piVar16[1];
            *puVar4 = *(undefined4 *)(iVar6 + 0x20);
            puVar4[1] = iVar13;
            *(undefined4 **)(iVar6 + 0x20) = puVar4;
LAB_0009ba7e:
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          goto LAB_0009b358;
        }
        iVar12 = *(int *)(iVar6 + 0x24);
        iVar19 = *(int *)(iVar13 + 0x24);
LAB_0009ba18:
        if (iVar12 == 0) {
          if (iVar19 == 0) goto LAB_0009b358;
          if (*(int *)(iVar19 + 4) != 0 && bVar21) goto LAB_0009bd38;
LAB_0009bd50:
          if (!(*(int *)(iVar19 + 4) == 0 && bVar21)) goto LAB_0009b358;
          piVar16 = piVar20;
LAB_0009bd6e:
          do {
            if (piVar16[1] == 0) {
              *(undefined4 *)(iVar6 + 0x1c) = 1;
              if (piVar20 != (int *)0x0) goto LAB_0009bd80;
              goto LAB_0009bd92;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          if (iVar12 == 0) {
            if (piVar20 != (int *)0x0) {
              do {
                piVar16 = (int *)*piVar20;
                (*xmlFree)(piVar20);
                piVar20 = piVar16;
              } while (piVar16 != (int *)0x0);
              *(undefined4 *)(iVar6 + 0x20) = 0;
            }
            iVar13 = FUN_0008c040(param_1);
            *(int *)(iVar6 + 0x24) = iVar13;
            if (iVar13 == 0) goto LAB_0009b54e;
            *(undefined4 *)(iVar13 + 4) = 0;
          }
        }
        else {
          if (iVar19 == 0) {
            iVar7 = *(int *)(iVar12 + 4);
            iVar2 = iVar7;
LAB_0009bc5e:
            if ((iVar2 == 0) || (piVar16 == (int *)0x0)) {
              if (iVar19 == 0) {
                if ((iVar7 != 0) || (piVar16 == (int *)0x0)) goto LAB_0009b358;
              }
              else {
                if ((*(int *)(iVar19 + 4) != 0) && (bVar21)) goto LAB_0009bd38;
                if ((iVar7 != 0) || (piVar16 == (int *)0x0)) goto LAB_0009bd50;
              }
              if (piVar20 != (int *)0x0) {
                piVar16 = piVar20;
              }
              goto LAB_0009bd6e;
            }
            if (piVar20 == (int *)0x0) {
              iVar19 = iVar12;
            }
            else {
LAB_0009bd38:
              piVar16 = piVar20;
            }
            bVar21 = false;
            bVar1 = false;
            do {
              if (piVar16[1] == 0) {
                bVar21 = true;
                bVar9 = bVar1;
              }
              else {
                bVar9 = (bool)(bVar21 & bVar1);
                if (piVar16[1] == *(int *)(iVar19 + 4)) {
                  bVar1 = true;
                  bVar9 = bVar21;
                }
              }
              if (bVar9) {
                *(undefined4 *)(iVar6 + 0x1c) = 1;
                if (piVar20 != (int *)0x0) goto LAB_0009bec6;
                goto LAB_0009bd92;
              }
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
            if (!(bool)((bVar21 ^ 1U) & bVar1)) {
              if ((bool)((bVar1 ^ 1U) & bVar21)) {
                FUN_0008b0a8(param_1,*(undefined4 *)(iVar6 + 0xc),0x702,
                             "The union of the wilcard is not expressible.\n",0,0);
              }
              else if (iVar12 == 0 && !(bool)(bVar1 | bVar21)) {
                if (piVar20 != (int *)0x0) {
                  do {
                    piVar16 = (int *)*piVar20;
                    (*xmlFree)(piVar20);
                    piVar20 = piVar16;
                  } while (piVar16 != (int *)0x0);
                  *(undefined4 *)(iVar6 + 0x20) = 0;
                }
                iVar19 = FUN_0008c040(param_1);
                *(int *)(iVar6 + 0x24) = iVar19;
                if (iVar19 == 0) goto LAB_0009b54e;
                *(undefined4 *)(iVar19 + 4) = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
              }
              goto LAB_0009b358;
            }
            if (piVar20 != (int *)0x0) {
              do {
                piVar16 = (int *)*piVar20;
                (*xmlFree)(piVar20);
                piVar20 = piVar16;
              } while (piVar16 != (int *)0x0);
              iVar12 = *(int *)(iVar6 + 0x24);
              *(undefined4 *)(iVar6 + 0x20) = 0;
            }
            if (iVar12 == 0) {
              iVar12 = FUN_0008c040(param_1);
              *(int *)(iVar6 + 0x24) = iVar12;
              if (iVar12 == 0) goto LAB_0009b54e;
            }
          }
          else {
            iVar7 = *(int *)(iVar12 + 4);
            iVar2 = *(int *)(iVar19 + 4);
            if (iVar7 == *(int *)(iVar19 + 4)) goto LAB_0009bc5e;
          }
          *(undefined4 *)(iVar12 + 4) = 0;
        }
        goto LAB_0009b358;
      }
      if (*(int *)(iVar6 + 0x1c) != 0) goto LAB_0009b358;
      piVar16 = *(int **)(iVar6 + 0x20);
      *(undefined4 *)(iVar6 + 0x1c) = 1;
      if (piVar16 != (int *)0x0) {
        do {
          piVar20 = (int *)*piVar16;
          (*xmlFree)(piVar16);
          piVar16 = piVar20;
        } while (piVar20 != (int *)0x0);
        *(undefined4 *)(iVar6 + 0x20) = 0;
      }
      iVar12 = *(int *)(iVar6 + 0x24);
      if (iVar12 == 0) goto LAB_0009b358;
      goto LAB_0009b34c;
    }
    goto LAB_0009b358;
  }
  if ((iVar13 == 4) || ((iVar13 == 1 && (piVar20[0x16] != 0x2d)))) {
    if ((param_2[0xc] & 2U) == 0) {
      pcVar8 =
      "If using <simpleContent> and <restriction>, the base type must be a complex type. The base type \'%s\' is a simple type"
      ;
      local_2c[0] = param_2[0xc] & 2U;
      uVar3 = FUN_0008a730(local_2c,piVar20[0x1c],piVar20[2]);
LAB_0009b1a8:
      FUN_00090ce4(param_1,0xc04,param_2,0,pcVar8,uVar3,0,0);
      goto joined_r0x0009b95a;
    }
LAB_0009b20c:
    if (uVar17 != 4) goto LAB_0009b10a;
    iVar13 = *piVar16;
    if (iVar13 != 5) {
      if (piVar16[0x16] == 0x2d) {
        piVar18 = (int *)piVar16[0x1a];
        iVar6 = param_2[0xc];
        if ((piVar18 != (int *)0x0) && (iVar6 << 0x1d < 0)) goto LAB_0009b7f8;
        if ((piVar16[0xd] == 3) && (iVar6 << 0x1d < 0)) goto LAB_0009bb62;
        if (iVar6 << 0x1e < 0) goto LAB_0009b574;
        if (iVar13 == 4) goto LAB_0009b5ba;
LAB_0009b8de:
        if ((iVar13 != 1) || (piVar16[0x16] == 0x2d)) goto LAB_0009b5ba;
      }
      else if (iVar13 != 4) goto LAB_0009b8de;
      if (-1 < param_2[0xc] << 0x1e) {
LAB_0009b5ba:
        iVar10 = param_2[2];
        pcVar8 =
        "Internal error: xmlSchemaTypeFixup, complex type \'%s\' with <simpleContent>: unhandled derivation case"
        ;
        goto LAB_0009b5c4;
      }
      param_2[0x1a] = (int)piVar16;
      goto LAB_0009b232;
    }
    piVar18 = (int *)piVar16[0x1a];
    iVar13 = param_2[0xc];
    if ((piVar18 == (int *)0x0) || (-1 < iVar13 << 0x1d)) {
      if ((piVar16[0xd] != 3) || (-1 < iVar13 << 0x1d)) {
        if (iVar13 << 0x1e < 0) {
LAB_0009b574:
          if (piVar18 == (int *)0x0) {
            iVar10 = param_2[2];
            pcVar8 =
            "Internal error: xmlSchemaTypeFixup, complex type \'%s\': the <extension>ed base type is a complex type with no simple content type"
            ;
            goto LAB_0009b53a;
          }
          param_2[0x1a] = (int)piVar18;
          goto LAB_0009b232;
        }
        goto LAB_0009b5ba;
      }
LAB_0009bb62:
      if ((param_2[0x1a] != 0) && (*(int *)(param_2[0x1a] + 0x40) != 0)) goto LAB_0009b232;
      iVar10 = param_2[2];
      pcVar8 =
      "Internal error: xmlSchemaTypeFixup, complex type \'%s\': the <simpleContent><restriction> is missing a <simpleType> child, but was not catched by xmlSchemaCheckSRCCT()"
      ;
LAB_0009b5c4:
      FUN_00090ce4(param_1,0xbfd,param_2,0,pcVar8,iVar10,0,0);
      goto LAB_0009b54e;
    }
LAB_0009b7f8:
    piVar16 = (int *)param_2[0x1a];
    if (piVar16 != (int *)0x0) {
      param_2[0x1a] = 0;
      piVar18 = piVar16;
    }
    puVar4 = (undefined4 *)
             FUN_0008bde0(param_1,*(undefined4 *)(param_1 + 0x24),4,0,param_2[0x1c],param_2[9],0);
    if (puVar4 == (undefined4 *)0x0) goto LAB_0009b54e;
    iVar13 = param_2[0x11];
    iVar6 = param_2[0x18];
    *puVar4 = 4;
    iVar19 = *piVar18;
    puVar4[0x10] = piVar18;
    puVar4[0x11] = iVar13;
    param_2[0x11] = 0;
    puVar4[0x18] = iVar6;
    param_2[0x18] = 0;
    param_2[0x1a] = (int)puVar4;
    if ((iVar19 != 1) && (-1 < piVar18[0xc] << 9)) {
      FUN_0009bf60(piVar18,param_1);
    }
    iVar13 = FUN_0008ded4(param_1,puVar4);
    if (iVar13 == -1) goto LAB_0009b54e;
    if (iVar13 == 0) {
      iVar13 = FUN_00099b70(param_1,puVar4);
      if (iVar13 == -1) goto LAB_0009b54e;
      if (iVar13 != 0) goto LAB_0009b7ae;
      goto LAB_0009b86c;
    }
  }
  else {
    if ((piVar20[0xd] & 0xfffffffdU) == 4) {
      if (piVar20[0x1a] != 0) goto LAB_0009b20c;
      iVar10 = param_2[2];
      pcVar8 = "Internal error: xmlSchemaCheckSRCCT, \'%s\', base type has no content type";
LAB_0009b53a:
      FUN_00090ce4(param_1,0xbfd,param_2,0,pcVar8,iVar10,0,0);
      goto LAB_0009b54e;
    }
    if (piVar20[0xd] == 3) {
      if ((param_2[0xc] & 4U) != 0) {
        iVar13 = FUN_0008b68c(piVar20[7]);
        if (iVar13 != 0) {
          if (param_2[0x1a] == 0) {
            local_2c[0] = param_2[0x1a];
            uVar3 = FUN_0008a730(local_2c,piVar20[0x1c],piVar20[2]);
            pcVar8 =
            "A <simpleType> is expected among the children of <restriction>, if <simpleContent> is used and the base type \'%s\' is a complex type"
            ;
            goto LAB_0009b1a8;
          }
          goto LAB_0009b20c;
        }
        goto LAB_0009b92e;
      }
LAB_0009b99e:
      local_2c[0] = 0;
      uVar3 = FUN_0008a730(local_2c,piVar20[0x1c],piVar20[2]);
      pcVar8 =
      "If <simpleContent> and <extension> is used, the base type must be a simple type. The base type \'%s\' is a complex type"
      ;
    }
    else {
      if (-1 < param_2[0xc] << 0x1d) goto LAB_0009b99e;
LAB_0009b92e:
      local_2c[0] = 0;
      uVar3 = FUN_0008a730(local_2c,piVar20[0x1c],piVar20[2]);
      pcVar8 =
      "If <simpleContent> and <restriction> is used, the base type must be a simple type or a complex type with mixed content and particle emptiable. The base type \'%s\' is none of those"
      ;
    }
    FUN_00090ce4(param_1,0xc04,param_2,0,pcVar8,uVar3,0,0);
joined_r0x0009b95a:
    if (local_2c[0] != 0) goto LAB_0009b1c6;
  }
  goto LAB_0009b7ae;
LAB_0009bd80:
  do {
    piVar16 = (int *)*piVar20;
    (*xmlFree)(piVar20);
    piVar20 = piVar16;
  } while (piVar16 != (int *)0x0);
  goto LAB_0009bd8c;
LAB_0009bec6:
  do {
    piVar16 = (int *)*piVar20;
    (*xmlFree)(piVar20);
    piVar20 = piVar16;
  } while (piVar16 != (int *)0x0);
LAB_0009bd8c:
  iVar12 = *(int *)(iVar6 + 0x24);
  *(undefined4 *)(iVar6 + 0x20) = 0;
LAB_0009bd92:
  if (iVar12 != 0) {
LAB_0009b34c:
    (*xmlFree)(iVar12);
    *(undefined4 *)(iVar6 + 0x24) = 0;
  }
LAB_0009b358:
  piVar16 = (int *)param_2[0x10];
  if ((piVar16 == (int *)0x0) ||
     ((iVar13 = *piVar16, iVar13 != 4 && ((iVar13 != 1 || (piVar16[0x16] == 0x2d)))))) {
    piVar20 = (int *)param_2[0x1d];
    if ((piVar20 != (int *)0x0) && (iVar13 = piVar20[1], 1 < iVar13)) {
LAB_0009b376:
      iVar19 = *piVar20;
      iVar13 = iVar13 + -1;
      piVar16 = (int *)(iVar19 + iVar13 * 4);
      iVar12 = *(int *)(iVar19 + iVar13 * 4);
      iVar6 = iVar13;
      if (iVar13 == 0) goto LAB_0009b430;
      do {
        iVar7 = *(int *)(iVar12 + 0xc);
        iVar13 = iVar6 + -1;
        iVar2 = iVar13;
        do {
          piVar16 = piVar16 + -1;
          if ((*(int *)(iVar7 + 8) == *(int *)(*(int *)(*piVar16 + 0xc) + 8)) &&
             (*(int *)(iVar7 + 0x38) == *(int *)(*(int *)(*piVar16 + 0xc) + 0x38))) {
            local_2c[0] = 0;
            uVar3 = FUN_0008aa18(local_2c,iVar12);
            FUN_00091450(param_1,0xc0f,0,param_2,"Duplicate %s",uVar3,0,0,0);
            if (local_2c[0] != 0) {
              (*xmlFree)();
              local_2c[0] = 0;
            }
            iVar6 = FUN_0008c218(piVar20,iVar6);
            if (iVar6 != -1) goto LAB_0009b41e;
            goto LAB_0009b54e;
          }
          bVar21 = iVar2 != 0;
          iVar2 = iVar2 + -1;
        } while (bVar21);
        piVar16 = *(int **)(iVar7 + 0x30);
        if (piVar16 != (int *)0x0) goto LAB_0009b440;
        while( true ) {
          iVar12 = *(int *)(iVar19 + iVar13 * 4);
          piVar16 = (int *)(iVar19 + iVar13 * 4);
          iVar6 = iVar13;
          if (iVar13 != 0) break;
LAB_0009b430:
          piVar16 = *(int **)(*(int *)(iVar12 + 0xc) + 0x30);
          if (piVar16 == (int *)0x0) {
LAB_0009b460:
            piVar16 = (int *)param_2[0x10];
            goto LAB_0009b466;
          }
          iVar6 = iVar13;
LAB_0009b440:
          do {
            if ((*piVar16 == 5) || (iVar13 = piVar16[0x16], iVar13 == 0x2d)) break;
            if (*piVar16 == 1) {
              if (iVar13 == 0x17) {
                if (local_4c == 0) {
                  local_4c = 1;
                }
                else {
                  local_2c[0] = 0;
                  uVar3 = FUN_0008aa18(local_2c,iVar12);
                  FUN_00091450(param_1,0xc0f,0,param_2,
                               "There must not exist more than one attribute declaration of type \'xs:ID\' (or derived from \'xs:ID\'). The %s violates this constraint"
                               ,uVar3,0,0,0);
                  if (local_2c[0] != 0) {
                    (*xmlFree)();
                    local_2c[0] = 0;
                  }
                  iVar13 = FUN_0008c218(piVar20,iVar6);
                  if (iVar13 == -1) goto LAB_0009b54e;
                }
                break;
              }
              if (iVar13 == 0x2e) break;
            }
            piVar16 = (int *)piVar16[7];
          } while (piVar16 != (int *)0x0);
          iVar13 = iVar6 + -1;
          if (iVar13 < 0) goto LAB_0009b460;
LAB_0009b41e:
          iVar19 = *piVar20;
        }
      } while( true );
    }
LAB_0009b466:
    if ((param_2[0xc] & 2U) != 0) {
LAB_0009b772:
      iVar13 = *piVar16;
      goto LAB_0009b774;
    }
    if ((*piVar16 == 5) || (piVar16[0x16] == 0x2d)) {
      uVar17 = piVar16[0xc] & 0x400;
      if (uVar17 == 0) {
        iVar13 = FUN_0009c094(param_1,0,param_2,piVar16,param_2[0x1d],piVar16[0x1d],param_2[0x15],
                              piVar16[0x15]);
        if (iVar13 == -1) goto LAB_0009b54e;
        if (piVar16[0x16] == 0x2d) goto LAB_0009b4d8;
        uVar11 = param_2[0xd];
        if ((uVar11 & 0xfffffffd) == 4) {
          if ((piVar16[0xd] & 0xfffffffdU) == 4) {
            iVar13 = FUN_0009bfc0(param_1,param_2[0x1a],piVar16[0x1a],0);
            if (iVar13 == 0) goto LAB_0009b4d8;
            if (iVar13 == -1) goto LAB_0009b54e;
            local_30 = uVar17;
            local_2c[0] = uVar17;
            uVar3 = FUN_0008aa18(&local_30,param_2[0x1a]);
            uVar5 = FUN_0008aa18(local_2c,piVar16[0x1a]);
            FUN_00091450(param_1,0x6fb,0,param_2,
                         "The {content type} %s is not validly derived from the base type\'s {content type} %s"
                         ,uVar3,uVar5,0,0);
            if (local_30 != 0) {
              (*xmlFree)();
              local_30 = uVar17;
            }
            if (local_2c[0] != 0) {
              (*xmlFree)();
            }
            goto LAB_0009bbae;
          }
          if ((piVar16[0xd] == 3) && (iVar13 = FUN_0008b68c(piVar16[7]), iVar13 != 0))
          goto LAB_0009b4d8;
          pcVar8 =
          "The content type of the base type must be either a simple type or \'mixed\' and an emptiable particle"
          ;
        }
        else {
          if (uVar11 != 1) {
            if (uVar11 - 2 < 2) {
              if ((uVar11 != 3) || (piVar16[0xd] == 3)) goto LAB_0009b4d8;
              pcVar8 =
              "If the content type is \'mixed\', then the content type of the base type must also be \'mixed\'"
              ;
            }
            else {
              pcVar8 = "The type is not a valid restriction of its base type";
            }
            FUN_00090ce4(param_1,0x6fb,param_2,0,pcVar8,0,0,0);
LAB_0009bbae:
            iVar13 = *(int *)(param_1 + 0x10);
            goto LAB_0009bad2;
          }
          if ((piVar16[0xd] == 1) ||
             ((piVar16[0xd] - 2U < 2 && (iVar13 = FUN_0008b68c(piVar16[7]), iVar13 != 0))))
          goto LAB_0009b4d8;
          pcVar8 =
          "The content type of the base type must be either empty or \'mixed\' (or \'elements-only\') and an emptiable particle"
          ;
        }
        FUN_00090ce4(param_1,0x6fb,param_2,0,pcVar8,0,0,0);
        iVar13 = *(int *)(param_1 + 0x10);
      }
      else {
        FUN_00091450(param_1,0x6fb,param_2[9],param_2,
                     "The \'final\' of the base type definition contains \'restriction\'",0,0,0,0);
        iVar13 = *(int *)(param_1 + 0x10);
      }
    }
    else {
      FUN_00091450(param_1,0x6fb,param_2[9],param_2,"The base type must be a complex type",0,0,0,0);
      iVar13 = *(int *)(param_1 + 0x10);
    }
LAB_0009bad2:
    if (iVar13 == -1) {
LAB_0009b54e:
      param_2[0xc] = param_2[0xc] | 0x800000;
      return -1;
    }
    if (iVar13 == 0) {
LAB_0009b4d8:
      if (*(int *)(param_1 + 0x14) == iVar10) {
        return 0;
      }
      return *(int *)(param_1 + 0x10);
    }
    goto LAB_0009b1d6;
  }
  if ((param_2[0xc] & 2U) == 0) {
    FUN_00091450(param_1,0xc04,0,param_2,
                 "If the base type is a simple type, the derivation method must be \'extension\'",0,
                 0,0,0);
  }
  else {
    piVar20 = (int *)param_2[0x1d];
    if (piVar20 != (int *)0x0) {
      iVar13 = piVar20[1];
      if (1 < iVar13) goto LAB_0009b376;
      goto LAB_0009b772;
    }
LAB_0009b774:
    if ((iVar13 == 5) || (piVar16[0x16] == 0x2d)) {
      if (piVar16[0xc] << 0x16 < 0) goto LAB_0009b792;
      if ((param_2[0x1a] != 0) && (param_2[0x1a] == piVar16[0x1a])) goto LAB_0009b4d8;
      iVar13 = param_2[0xd];
      if (iVar13 == 1) {
        if (piVar16[0xd] == 1) goto LAB_0009b4d8;
        if (param_2[7] == 0) goto LAB_0009bbca;
      }
      else {
        if (param_2[7] == 0) {
LAB_0009bbca:
          pcVar8 = "The content type must specify a particle";
          goto LAB_0009b798;
        }
        if ((piVar16[0xd] == 1) || ((iVar13 == piVar16[0xd] && (iVar13 - 2U < 2))))
        goto LAB_0009b4d8;
      }
      pcVar8 =
      "The content type of both, the type and its base type, must either \'mixed\' or \'element-only\'"
      ;
    }
    else if ((int *)param_2[0x1a] == piVar16) {
      if (-1 < piVar16[0xc] << 0x16) goto LAB_0009b4d8;
LAB_0009b792:
      pcVar8 = "The \'final\' of the base type definition contains \'extension\'";
    }
    else {
      pcVar8 = "The content type must be the simple base type";
    }
LAB_0009b798:
    FUN_00090ce4(param_1,0xbf7,param_2,0,pcVar8,0,0,0);
  }
LAB_0009b7ae:
  iVar13 = *(int *)(param_1 + 0x10);
LAB_0009b1d6:
  param_2[0xc] = param_2[0xc] | 0x800000;
  return iVar13;
}
