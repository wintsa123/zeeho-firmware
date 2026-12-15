// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079a40、FUN_00084ec0、FUN_00076268、FUN_00076d20、FUN_0007925c，使用字符串 "missing baseType"，并访问全局量 LAB_00084274，根据条件分支处理。
// 名称：FUN_00084234
// 地址：0x84234
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00084234(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  int local_40;
  uint local_30;
  uint local_2c [2];

  if (*param_2 == 1) {
    return 0;
  }
  if (param_2[0xc] << 9 < 0) {
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0x14);
  piVar15 = (int *)param_2[0x10];
  param_2[0xc] = param_2[0xc] | 0x400000;
  if (piVar15 == (int *)0x0) {
    pcVar11 = "missing baseType";
    pcVar7 = "xmlSchemaFixupComplexType";
LAB_00084274:
    FUN_00079a40(param_1,pcVar7,pcVar11);
    goto LAB_0008436a;
  }
  if ((*piVar15 != 1) && (-1 < piVar15[0xc] << 9)) {
    FUN_00084ec0(piVar15,param_1);
  }
  if ((piVar15[0xc] & 0x800000U) != 0) {
    return 0;
  }
  uVar8 = param_2[0xd];
  piVar17 = (int *)param_2[0x10];
  iVar13 = *piVar17;
  if ((uVar8 & 0xfffffffd) == 4) {
    if ((iVar13 == 4) || ((iVar13 == 1 && (piVar17[0x16] != 0x2d)))) {
      if ((param_2[0xc] & 2U) != 0) goto LAB_00084d98;
      local_2c[0] = param_2[0xc] & 2U;
      uVar1 = FUN_00076268(local_2c,piVar17[0x1c],piVar17[2]);
      pcVar7 =
      "If using <simpleContent> and <restriction>, the base type must be a complex type. The base type \'%s\' is a simple type"
      ;
    }
    else {
      if ((piVar17[0xd] & 0xfffffffdU) == 4) {
        if (piVar17[0x1a] != 0) goto LAB_00084d98;
        iVar10 = param_2[2];
        pcVar7 = "Internal error: xmlSchemaCheckSRCCT, \'%s\', base type has no content type";
        goto LAB_0008435e;
      }
      uVar14 = param_2[0xc];
      if ((piVar17[0xd] == 3) && ((uVar14 & 4) != 0)) {
        uVar22 = FUN_00076d20(piVar17[7]);
        uVar8 = (uint)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 != 0) {
          if (param_2[0x1a] == 0) {
            local_2c[0] = param_2[0x1a];
            uVar1 = FUN_00076268(local_2c,piVar17[0x1c],piVar17[2]);
            pcVar7 =
            "A <simpleType> is expected among the children of <restriction>, if <simpleContent> is used and the base type \'%s\' is a complex type"
            ;
            goto LAB_00084336;
          }
          goto LAB_00084d98;
        }
      }
      iVar10 = 0;
      local_2c[0] = 0;
      if ((uVar14 & 4) != 0) {
        uVar1 = FUN_00076268(local_2c,piVar17[0x1c],piVar17[2]);
        pcVar7 =
        "If <simpleContent> and <restriction> is used, the base type must be a simple type or a complex type with mixed content and particle emptiable. The base type \'%s\' is none of those"
        ;
        goto LAB_000842da;
      }
      uVar1 = FUN_00076268(local_2c,piVar17[0x1c],piVar17[2]);
      pcVar7 =
      "If <simpleContent> and <extension> is used, the base type must be a simple type. The base type \'%s\' is a complex type"
      ;
    }
LAB_00084336:
    iVar10 = 0;
LAB_000842da:
    FUN_0007925c(param_1,0xc04,param_2,iVar10,pcVar7,uVar1);
    if (local_2c[0] != 0) {
      (*xmlFree)();
    }
  }
  else {
    if ((iVar13 != 5) && (piVar17[0x16] != 0x2d)) {
      iVar10 = param_2[9];
      local_2c[0] = piVar15[0xc] & 0x800000U;
      uVar1 = FUN_00076268(local_2c,piVar17[0x1c],piVar17[2]);
      pcVar7 =
      "If using <complexContent>, the base type is expected to be a complex type. The base type \'%s\' is a simple type"
      ;
      goto LAB_000842da;
    }
LAB_00084d98:
    if (uVar8 == 4) {
      iVar13 = *piVar15;
      if ((iVar13 == 5) || (piVar15[0x16] == 0x2d)) {
        piVar17 = (int *)piVar15[0x1a];
        if ((piVar17 != (int *)0x0) && (param_2[0xc] << 0x1d < 0)) {
          piVar15 = (int *)param_2[0x1a];
          if (piVar15 != (int *)0x0) {
            param_2[0x1a] = 0;
            piVar17 = piVar15;
          }
          puVar5 = (undefined4 *)
                   FUN_000772ec(param_1,*(undefined4 *)(param_1 + 0x24),4,0,param_2[0x1c],param_2[9]
                                ,0);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0008436a;
          *puVar5 = 4;
          iVar13 = param_2[0x11];
          puVar5[0x10] = piVar17;
          puVar5[0x11] = iVar13;
          param_2[0x11] = 0;
          puVar5[0x18] = param_2[0x18];
          iVar13 = *piVar17;
          param_2[0x18] = 0;
          param_2[0x1a] = (int)puVar5;
          if ((iVar13 != 1) && (-1 < piVar17[0xc] << 9)) {
            FUN_00084ec0(piVar17,param_1);
          }
          iVar13 = FUN_00079c30(param_1,puVar5);
          if (iVar13 == -1) goto LAB_0008436a;
          if (iVar13 == 0) {
            iVar13 = FUN_0008307a(param_1,puVar5);
            if (iVar13 == -1) goto LAB_0008436a;
            if (iVar13 == 0) goto LAB_00084e48;
          }
          goto LAB_000842f6;
        }
        if ((iVar13 != 5) && (piVar15[0x16] != 0x2d)) goto LAB_00084448;
        if ((piVar15[0xd] != 3) || (-1 < param_2[0xc] << 0x1d)) {
          if ((iVar13 != 5) && (piVar15[0x16] != 0x2d)) goto LAB_00084448;
          if (param_2[0xc] << 0x1e < 0) {
            if (piVar17 == (int *)0x0) {
              iVar10 = param_2[2];
              pcVar7 =
              "Internal error: xmlSchemaTypeFixup, complex type \'%s\': the <extension>ed base type is a complex type with no simple content type"
              ;
              goto LAB_0008435e;
            }
            param_2[0x1a] = (int)piVar17;
            goto LAB_00084e48;
          }
          if (iVar13 != 4) goto LAB_0008444c;
          goto LAB_00084e68;
        }
        if ((param_2[0x1a] != 0) && (*(int *)(param_2[0x1a] + 0x40) != 0)) goto LAB_00084e48;
        iVar10 = param_2[2];
        pcVar7 =
        "Internal error: xmlSchemaTypeFixup, complex type \'%s\': the <simpleContent><restriction> is missing a <simpleType> child, but was not catched by xmlSchemaCheckSRCCT()"
        ;
      }
      else {
LAB_00084448:
        if (iVar13 == 4) {
LAB_0008445a:
          if (param_2[0xc] << 0x1e < 0) {
            param_2[0x1a] = (int)piVar15;
            goto LAB_00084e48;
          }
        }
        else {
LAB_0008444c:
          if ((iVar13 == 1) && (piVar15[0x16] != 0x2d)) goto LAB_0008445a;
        }
LAB_00084e68:
        iVar10 = param_2[2];
        pcVar7 =
        "Internal error: xmlSchemaTypeFixup, complex type \'%s\' with <simpleContent>: unhandled derivation case"
        ;
      }
LAB_0008435e:
      FUN_0007925c(param_1,0xbfd,param_2,0,pcVar7,iVar10);
      goto LAB_0008436a;
    }
    piVar17 = (int *)param_2[7];
    if (piVar17 == (int *)0x0) {
LAB_0008449a:
      uVar8 = param_2[0xc] & 1;
      if (uVar8 == 0) {
        iVar13 = 1;
      }
      else {
        if ((piVar17 == (int *)0x0) || (*(int *)piVar17[3] != 6)) {
          piVar17 = (int *)FUN_0007741c(param_1,param_2[9],1);
          if (piVar17 == (int *)0x0) goto LAB_0008436a;
          iVar13 = FUN_000773ac(param_1,*(undefined4 *)(param_1 + 0x24),6,param_2[9]);
          piVar17[3] = iVar13;
          if (iVar13 == 0) goto LAB_0008436a;
          param_2[7] = (int)piVar17;
        }
        iVar13 = 2;
      }
      param_2[0xd] = iVar13;
    }
    else {
      if (*piVar17 == 0x19) {
        iVar13 = *(int *)piVar17[3];
        if ((((iVar13 == 8) || (iVar13 == 6)) || ((iVar13 == 7 && (piVar17[4] == 0)))) &&
           (((int *)piVar17[3])[3] == 0)) goto LAB_0008449a;
      }
      uVar8 = 0;
      param_2[0xd] = 2;
    }
    uVar14 = param_2[0xc];
    if ((int)(uVar14 << 0x1d) < 0) {
      if ((param_2[0xd] != 1) && ((int)(uVar14 << 0x1f) < 0)) {
LAB_000844f8:
        param_2[0xd] = 3;
      }
    }
    else if (param_2[0xd] == 1) {
      iVar13 = piVar15[7];
      param_2[0xd] = piVar15[0xd];
      param_2[7] = iVar13;
      param_2[0x1a] = piVar15[0x1a];
    }
    else if (piVar15[0xd] == 1) {
      if ((uVar14 & 1) != 0) goto LAB_000844f8;
    }
    else {
      if ((uVar14 & 1) != 0) {
        param_2[0xd] = 3;
      }
      iVar13 = param_2[7];
      if (((iVar13 == 0) || (*(int **)(iVar13 + 0xc) == (int *)0x0)) ||
         (**(int **)(iVar13 + 0xc) != 8)) {
        iVar16 = piVar15[7];
        if (((iVar16 == 0) || (*(int **)(iVar16 + 0xc) == (int *)0x0)) ||
           (**(int **)(iVar16 + 0xc) != 8)) {
          if (uVar8 == 0) {
            iVar16 = FUN_0007741c(param_1,param_2[9],1);
            if (iVar16 == 0) goto LAB_0008436a;
            iVar9 = FUN_000773ac(param_1,*(undefined4 *)(param_1 + 0x24),6,param_2[9]);
            *(int *)(iVar16 + 0xc) = iVar9;
            if (iVar9 == 0) goto LAB_0008436a;
            uVar1 = *(undefined4 *)(iVar16 + 0x10);
            uVar4 = *(undefined4 *)(iVar16 + 0x14);
            param_2[7] = iVar16;
            uVar1 = FUN_0007741c(param_1,param_2[9],uVar1,uVar4);
            iVar16 = *(int *)(iVar16 + 0xc);
            *(undefined4 *)(iVar9 + 0xc) = uVar1;
            iVar16 = *(int *)(iVar16 + 0xc);
            if (iVar16 == 0) goto LAB_0008436a;
            uVar1 = *(undefined4 *)(piVar15[7] + 0xc);
            *(int *)(iVar16 + 8) = iVar13;
            *(undefined4 *)(iVar16 + 0xc) = uVar1;
          }
          else {
            *(int *)(piVar17[3] + 0xc) = iVar16;
          }
          goto LAB_00084e48;
        }
        uVar1 = FUN_00075b20(param_2);
        pcVar7 =
        "A type cannot be derived by extension from a type which has an \'all\' model group in its {content type}, since this would produce a \'sequence\' model group containing the \'all\' model group; \'all\' model groups are not allowed to appear inside other model groups"
        ;
      }
      else {
        uVar1 = FUN_00075b20(param_2);
        pcVar7 =
        "The type has an \'all\' model group in its {content type} and thus cannot be derived from a non-empty type, since this would produce a \'sequence\' model group containing the \'all\' model group; \'all\' model groups are not allowed to appear inside other model groups"
        ;
      }
      FUN_0007bdf8(param_1,0xc13,uVar1,0,pcVar7,0,0);
    }
LAB_00084e48:
    piVar15 = (int *)param_2[0x10];
    if (piVar15 == (int *)0x0) {
      pcVar11 = "no base type";
      pcVar7 = "xmlSchemaFixupTypeAttributeUses";
      goto LAB_00084274;
    }
    if (((*piVar15 != 1) && (-1 < piVar15[0xc] << 9)) &&
       (iVar13 = FUN_00084ec0(piVar15,param_1), iVar13 == -1)) goto LAB_0008436a;
    piVar17 = (int *)param_2[0x1d];
    piVar19 = (int *)piVar15[0x1d];
    if (piVar17 == (int *)0x0) {
      if (piVar19 != (int *)0x0) {
        piVar18 = (int *)0x0;
        goto LAB_0008461c;
      }
    }
    else {
      if ((param_2[0xc] & 4U) == 0) {
        iVar13 = FUN_00079eb4(param_1,param_2,param_2 + 0x15,piVar17,0);
        if (iVar13 != -1) goto LAB_00084776;
        FUN_00079a40(param_1,"xmlSchemaFixupTypeAttributeUses","failed to expand attributes");
        piVar18 = (int *)0x0;
      }
      else {
        iVar13 = FUN_00079eb4(param_1,param_2,param_2 + 0x15,piVar17,*(undefined4 *)(param_1 + 0x80)
                             );
        if (iVar13 == -1) {
          FUN_00079a40(param_1,"xmlSchemaFixupTypeAttributeUses","failed to expand attributes");
        }
        piVar18 = *(int **)(param_1 + 0x80);
        if (piVar18[1] == 0) {
LAB_00084776:
          piVar18 = (int *)0x0;
        }
      }
      if (piVar19 != (int *)0x0) {
LAB_0008461c:
        iVar13 = 0;
        if ((param_2[0xc] & 4U) == 0) {
          for (; iVar13 < piVar19[1]; iVar13 = iVar13 + 1) {
            uVar1 = *(undefined4 *)(*piVar19 + iVar13 * 4);
            if (piVar17 == (int *)0x0) {
              piVar17 = (int *)FUN_0007707a();
              param_2[0x1d] = (int)piVar17;
              if (piVar17 == (int *)0x0) goto LAB_0008436a;
            }
            FUN_000761c8(piVar17,piVar19[1],uVar1);
          }
        }
        else {
          if (piVar17 == (int *)0x0) {
            local_40 = 0;
          }
          else {
            local_40 = piVar17[1];
          }
          for (iVar13 = 0; iVar13 < piVar19[1]; iVar13 = iVar13 + 1) {
            iVar16 = *(int *)(*piVar19 + iVar13 * 4);
            if (piVar18 != (int *)0x0) {
              for (iVar9 = 0; iVar9 < piVar18[1]; iVar9 = iVar9 + 1) {
                iVar20 = *(int *)(*piVar18 + iVar9 * 4);
                if ((*(int *)(*(int *)(iVar16 + 0xc) + 8) == *(int *)(iVar20 + 8)) &&
                   (*(int *)(*(int *)(iVar16 + 0xc) + 0x38) == *(int *)(iVar20 + 0xc)))
                goto LAB_00084830;
              }
            }
            if (local_40 != 0) {
              for (iVar9 = 0; iVar9 < local_40; iVar9 = iVar9 + 1) {
                iVar20 = *(int *)(*(int *)(*piVar17 + iVar9 * 4) + 0xc);
                if ((*(int *)(*(int *)(iVar16 + 0xc) + 8) == *(int *)(iVar20 + 8)) &&
                   (*(int *)(*(int *)(iVar16 + 0xc) + 0x38) == *(int *)(iVar20 + 0x38)))
                goto LAB_00084830;
              }
            }
            if (piVar17 == (int *)0x0) {
              piVar17 = (int *)FUN_0007707a();
              param_2[0x1d] = (int)piVar17;
              if (piVar17 == (int *)0x0) goto LAB_0008436a;
            }
            FUN_000761c8(piVar17,2,iVar16);
LAB_00084830:
          }
        }
        if (piVar17 == (int *)0x0) goto LAB_00084654;
      }
      if (piVar17[1] == 0) {
        FUN_00075b74(piVar17);
        param_2[0x1d] = 0;
      }
    }
LAB_00084654:
    if ((param_2[0xc] << 0x1e < 0) && (iVar13 = piVar15[0x15], iVar13 != 0)) {
      iVar16 = param_2[0x15];
      if (iVar16 == 0) {
        param_2[0x15] = iVar13;
      }
      else if (*(int *)(iVar16 + 0x1c) == *(int *)(iVar13 + 0x1c)) {
        puVar5 = *(undefined4 **)(iVar13 + 0x20);
        puVar12 = *(undefined4 **)(iVar16 + 0x20);
        if ((puVar12 != (undefined4 *)0x0) != (puVar5 == (undefined4 *)0x0)) {
          iVar9 = *(int *)(iVar16 + 0x24);
          if (((iVar9 != 0) != (*(int *)(iVar13 + 0x24) == 0)) &&
             ((iVar9 == 0 || (*(int *)(iVar9 + 4) == *(int *)(*(int *)(iVar13 + 0x24) + 4))))) {
            if (puVar12 != (undefined4 *)0x0) {
              puVar3 = puVar12;
              do {
                puVar2 = puVar5;
                while( true ) {
                  if (puVar2 == (undefined4 *)0x0) goto LAB_0008487a;
                  if (puVar3[1] == puVar2[1]) break;
                  puVar2 = (undefined4 *)*puVar2;
                }
                puVar3 = (undefined4 *)*puVar3;
              } while (puVar3 != (undefined4 *)0x0);
            }
            goto LAB_000846c6;
          }
        }
        if (puVar12 != (undefined4 *)0x0) {
LAB_0008487a:
          if (puVar5 != (undefined4 *)0x0) {
            do {
              puVar3 = puVar12;
              do {
                if (puVar5[1] == puVar3[1]) goto LAB_000848ac;
                puVar3 = (undefined4 *)*puVar3;
              } while (puVar3 != (undefined4 *)0x0);
              puVar3 = (undefined4 *)FUN_000774f4(param_1);
              if (puVar3 == (undefined4 *)0x0) goto LAB_0008436a;
              puVar3[1] = puVar5[1];
              *puVar3 = *(undefined4 *)(iVar16 + 0x20);
              *(undefined4 **)(iVar16 + 0x20) = puVar3;
LAB_000848ac:
              puVar5 = (undefined4 *)*puVar5;
            } while (puVar5 != (undefined4 *)0x0);
            goto LAB_000846c6;
          }
        }
        iVar20 = *(int *)(iVar16 + 0x24);
        iVar9 = *(int *)(iVar13 + 0x24);
        if (iVar20 == 0) {
          if (iVar9 != 0) {
LAB_0008491e:
            if (*(int *)(iVar9 + 4) == 0) {
              if (iVar20 == 0) {
LAB_00084ea0:
                if (puVar12 == (undefined4 *)0x0) goto LAB_000846c6;
                puVar5 = puVar12;
              }
              else {
LAB_00084e86:
                if ((*(int *)(iVar20 + 4) != 0) || (puVar5 == (undefined4 *)0x0)) {
                  if ((iVar9 == 0) || (*(int *)(iVar9 + 4) != 0)) goto LAB_000846c6;
                  goto LAB_00084ea0;
                }
                if (puVar12 != (undefined4 *)0x0) {
                  puVar5 = puVar12;
                }
              }
              for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
                if (puVar5[1] == 0) {
                  *(undefined4 *)(iVar16 + 0x1c) = 1;
                  if (puVar12 != (undefined4 *)0x0) {
                    FUN_00075ba0(puVar12);
                    *(undefined4 *)(iVar16 + 0x20) = 0;
                  }
                  goto LAB_000848d2;
                }
              }
              if (iVar20 == 0) {
                if (puVar12 != (undefined4 *)0x0) {
                  FUN_00075ba0(puVar12);
                  *(undefined4 *)(iVar16 + 0x20) = 0;
                }
                iVar9 = FUN_000774f4(param_1);
                *(int *)(iVar16 + 0x24) = iVar9;
                if (iVar9 == 0) goto LAB_0008436a;
                uVar1 = 0;
LAB_00084d04:
                *(undefined4 *)(iVar9 + 4) = uVar1;
              }
            }
            else {
              if (puVar12 != (undefined4 *)0x0) {
                puVar5 = puVar12;
                goto LAB_0008493a;
              }
              if (iVar20 != 0) goto LAB_00084e86;
            }
          }
        }
        else {
          if ((iVar9 != 0) && (*(int *)(iVar9 + 4) != *(int *)(iVar20 + 4))) {
            *(undefined4 *)(iVar20 + 4) = 0;
            goto LAB_000846c6;
          }
          if ((*(int *)(iVar20 + 4) == 0) || (puVar5 == (undefined4 *)0x0)) {
            if (iVar9 != 0) goto LAB_0008491e;
            goto LAB_00084e86;
          }
          if (puVar12 == (undefined4 *)0x0) {
            iVar9 = iVar20;
          }
          else {
            puVar5 = puVar12;
          }
LAB_0008493a:
          bVar21 = false;
          bVar6 = false;
          for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
            if (puVar5[1] == 0) {
              if (bVar6) goto LAB_0008494a;
              bVar21 = true;
            }
            else if ((puVar5[1] == *(int *)(iVar9 + 4)) || (bVar6)) {
              if (bVar21) goto LAB_0008494a;
              bVar6 = true;
            }
          }
          if (bVar6) {
            if (bVar21) {
LAB_0008494a:
              *(undefined4 *)(iVar16 + 0x1c) = 1;
              if (puVar12 != (undefined4 *)0x0) {
                FUN_00075ba0(puVar12);
                *(undefined4 *)(iVar16 + 0x20) = 0;
              }
              goto LAB_000848d2;
            }
            if (puVar12 != (undefined4 *)0x0) {
              FUN_00075ba0(puVar12);
              *(undefined4 *)(iVar16 + 0x20) = 0;
            }
            if (*(int *)(iVar16 + 0x24) == 0) {
              iVar13 = FUN_000774f4(param_1);
              *(int *)(iVar16 + 0x24) = iVar13;
              if (iVar13 == 0) goto LAB_0008436a;
            }
            *(undefined4 *)(*(int *)(iVar16 + 0x24) + 4) = 0;
          }
          else {
            if (!bVar21) {
              if (iVar20 != 0) goto LAB_000846c6;
              if (puVar12 != (undefined4 *)0x0) {
                FUN_00075ba0(puVar12);
                *(undefined4 *)(iVar16 + 0x20) = 0;
              }
              iVar9 = FUN_000774f4(param_1);
              *(int *)(iVar16 + 0x24) = iVar9;
              if (iVar9 == 0) goto LAB_0008436a;
              uVar1 = *(undefined4 *)(*(int *)(iVar13 + 0x24) + 4);
              goto LAB_00084d04;
            }
            FUN_00076a54(param_1,*(undefined4 *)(iVar16 + 0xc),0x702,
                         "The union of the wilcard is not expressible.\n",0,0);
          }
        }
      }
      else if (*(int *)(iVar16 + 0x1c) == 0) {
        *(undefined4 *)(iVar16 + 0x1c) = 1;
        if (*(int *)(iVar16 + 0x20) != 0) {
          FUN_00075ba0();
          *(undefined4 *)(iVar16 + 0x20) = 0;
        }
LAB_000848d2:
        if (*(int *)(iVar16 + 0x24) != 0) {
          (*xmlFree)();
          *(undefined4 *)(iVar16 + 0x24) = 0;
        }
      }
    }
LAB_000846c6:
    piVar15 = (int *)param_2[0x10];
    if ((piVar15 == (int *)0x0) ||
       (((*piVar15 != 4 && ((*piVar15 != 1 || (piVar15[0x16] == 0x2d)))) ||
        ((param_2[0xc] & 2U) != 0)))) {
      piVar15 = (int *)param_2[0x1d];
      if ((piVar15 != (int *)0x0) && (1 < piVar15[1])) {
        bVar6 = false;
        iVar13 = piVar15[1];
        do {
          iVar9 = iVar13 + -1;
          iVar16 = *(int *)(*(int *)(*piVar15 + iVar9 * 4) + 0xc);
          if (iVar9 != 0) {
            iVar13 = iVar13 + -2;
            do {
              iVar20 = *(int *)(*(int *)(*piVar15 + iVar13 * 4) + 0xc);
              if ((*(int *)(iVar16 + 8) == *(int *)(iVar20 + 8)) &&
                 (*(int *)(iVar16 + 0x38) == *(int *)(iVar20 + 0x38))) {
                local_2c[0] = 0;
                uVar1 = FUN_000766b0(local_2c);
                pcVar7 = "Duplicate %s";
                goto LAB_00084ab0;
              }
              bVar21 = iVar13 != 0;
              iVar13 = iVar13 + -1;
            } while (bVar21);
          }
          if ((*(int *)(iVar16 + 0x30) != 0) && (iVar13 = FUN_00077fbe(), iVar13 != 0)) {
            if (bVar6) {
              local_2c[0] = 0;
              uVar1 = FUN_000766b0(local_2c);
              pcVar7 =
              "There must not exist more than one attribute declaration of type \'xs:ID\' (or derived from \'xs:ID\'). The %s violates this constraint"
              ;
LAB_00084ab0:
              FUN_0007bdf8(param_1,0xc0f,0,param_2,pcVar7,uVar1,0);
              if (local_2c[0] != 0) {
                (*xmlFree)();
                local_2c[0] = 0;
              }
              iVar13 = FUN_00078954(piVar15,iVar9);
              if (iVar13 == -1) goto LAB_0008436a;
            }
            else {
              bVar6 = true;
            }
          }
          iVar13 = iVar9;
        } while (iVar9 != 0);
      }
      piVar15 = (int *)param_2[0x10];
      if ((param_2[0xc] & 2U) == 0) {
        if ((*piVar15 == 5) || (piVar15[0x16] == 0x2d)) {
          uVar8 = piVar15[0xc] & 0x400;
          if (uVar8 != 0) {
            pcVar7 = "The \'final\' of the base type definition contains \'restriction\'";
            goto LAB_00084700;
          }
          iVar13 = FUN_00084ffc(param_1,0,param_2,piVar15,param_2[0x1d],piVar15[0x1d],param_2[0x15],
                                piVar15[0x15]);
          if (iVar13 == -1) goto LAB_0008436a;
          if (piVar15[0x16] != 0x2d) {
            uVar14 = param_2[0xd];
            if ((uVar14 & 0xfffffffd) == 4) {
              if ((piVar15[0xd] & 0xfffffffdU) == 4) {
                iVar13 = FUN_00084f18(param_1,param_2[0x1a],piVar15[0x1a],0);
                if (iVar13 != 0) {
                  if (iVar13 == -1) goto LAB_0008436a;
                  local_30 = uVar8;
                  local_2c[0] = uVar8;
                  uVar1 = FUN_000766b0(&local_30,param_2[0x1a]);
                  uVar4 = FUN_000766b0(local_2c,piVar15[0x1a]);
                  FUN_0007bdf8(param_1,0x6fb,0,param_2,
                               "The {content type} %s is not validly derived from the base type\'s {content type} %s"
                               ,uVar1,uVar4);
                  if (local_30 != 0) {
                    (*xmlFree)();
                    local_30 = uVar8;
                  }
                  if (local_2c[0] != 0) {
                    (*xmlFree)();
                  }
                  goto LAB_00084710;
                }
              }
              else if ((piVar15[0xd] != 3) || (iVar13 = FUN_00076d20(piVar15[7]), iVar13 == 0)) {
                pcVar7 =
                "The content type of the base type must be either a simple type or \'mixed\' and an emptiable particle"
                ;
                goto LAB_00084c7a;
              }
              goto LAB_00084b4c;
            }
            if (uVar14 == 1) {
              if ((piVar15[0xd] == 1) ||
                 ((piVar15[0xd] - 2U < 2 && (iVar13 = FUN_00076d20(piVar15[7]), iVar13 != 0))))
              goto LAB_00084b4c;
              pcVar7 =
              "The content type of the base type must be either empty or \'mixed\' (or \'elements-only\') and an emptiable particle"
              ;
            }
            else if (uVar14 - 2 < 2) {
              if ((uVar14 != 3) || (piVar15[0xd] == 3)) goto LAB_00084b4c;
              pcVar7 =
              "If the content type is \'mixed\', then the content type of the base type must also be \'mixed\'"
              ;
            }
            else {
              pcVar7 = "The type is not a valid restriction of its base type";
            }
LAB_00084c7a:
            FUN_0007925c(param_1,0x6fb,param_2,0,pcVar7,0);
            goto LAB_00084710;
          }
        }
        else {
          pcVar7 = "The base type must be a complex type";
LAB_00084700:
          FUN_0007bdf8(param_1,0x6fb,param_2[9],param_2,pcVar7,0,0);
LAB_00084710:
          if (*(int *)(param_1 + 0x10) == -1) {
LAB_0008436a:
            param_2[0xc] = param_2[0xc] | 0x800000;
            return 0xffffffff;
          }
          if (*(int *)(param_1 + 0x10) != 0) goto LAB_000842f6;
        }
LAB_00084b4c:
        if (*(int *)(param_1 + 0x14) == iVar10) {
          return 0;
        }
        goto LAB_00084b56;
      }
      if ((*piVar15 == 5) || (piVar15[0x16] == 0x2d)) {
        if (piVar15[0xc] << 0x16 < 0) goto LAB_00084b28;
        if (((param_2[0x1a] != 0) && (param_2[0x1a] == piVar15[0x1a])) ||
           ((iVar13 = param_2[0xd], iVar13 == 1 && (piVar15[0xd] == 1)))) goto LAB_00084b4c;
        if (param_2[7] == 0) {
          pcVar7 = "The content type must specify a particle";
        }
        else {
          if ((piVar15[0xd] == 1) || ((iVar13 == piVar15[0xd] && (iVar13 - 2U < 2))))
          goto LAB_00084b4c;
          pcVar7 =
          "The content type of both, the type and its base type, must either \'mixed\' or \'element-only\'"
          ;
        }
      }
      else {
        if ((int *)param_2[0x1a] != piVar15) {
          pcVar7 = "The content type must be the simple base type";
          goto LAB_00084b30;
        }
        if (-1 < ((int *)param_2[0x1a])[0xc] << 0x16) goto LAB_00084b4c;
LAB_00084b28:
        pcVar7 = "The \'final\' of the base type definition contains \'extension\'";
      }
LAB_00084b30:
      FUN_0007925c(param_1,0xbf7,param_2,0,pcVar7,0);
    }
    else {
      FUN_0007bdf8(param_1,0xc04,0,param_2,
                   "If the base type is a simple type, the derivation method must be \'extension\'",
                   0,0);
    }
  }
LAB_000842f6:
  param_2[0xc] = param_2[0xc] | 0x800000;
LAB_00084b56:
  return *(undefined4 *)(param_1 + 0x10);
}
