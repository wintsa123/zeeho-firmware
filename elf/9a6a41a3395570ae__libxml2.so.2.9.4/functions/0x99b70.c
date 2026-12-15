// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008dcbc、FUN_0009bf60、FUN_00090ce4、FUN_0008a954、xmlSchemaIsBuiltInTypeFacet，使用字符串 "xmlSchemaFixupSimpleTypeStageTwo"，并访问全局量 LAB_00099bd0，按多分支选择处理路径。
// 名称：FUN_00099b70
// 地址：0x99b70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00099b70(int param_1,int *param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uVar25;
  char *pcVar26;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  if (*param_2 != 4) {
    return 0xffffffff;
  }
  if (param_2[0xc] << 9 < 0) {
    return 0;
  }
  iVar16 = *(int *)(param_1 + 0x14);
  piVar19 = (int *)param_2[0x10];
  param_2[0xc] = param_2[0xc] | 0x400000;
  param_2[0xd] = 4;
  if (piVar19 == (int *)0x0) {
    FUN_0008dcbc(param_1,"xmlSchemaFixupSimpleTypeStageTwo","missing baseType");
    return 0xffffffff;
  }
  iVar13 = *piVar19;
  if ((iVar13 == 1) || (piVar19[0xc] << 9 < 0)) {
    piVar18 = (int *)param_2[0x17];
    if (piVar18 != (int *)0x0) goto LAB_00099bd0;
  }
  else {
    FUN_0009bf60(piVar19,param_1);
    piVar18 = (int *)param_2[0x17];
    if (piVar18 != (int *)0x0) {
LAB_00099bd0:
      piVar19 = (int *)piVar18[1];
      if (*piVar19 != 1) {
        iVar13 = piVar19[0xc];
        if (-1 < iVar13 << 9) {
          FUN_0009bf60(piVar19,param_1);
          piVar19 = (int *)piVar18[1];
          iVar13 = piVar19[0xc];
        }
        if (iVar13 << 0x18 < 0) {
          do {
            if (*piVar19 != 4) break;
            piVar17 = (int *)piVar19[0x17];
            if (piVar17 != (int *)0x0) {
              piVar19 = (int *)*piVar17;
              piVar18[1] = piVar17[1];
              if (piVar19 != (int *)0x0) {
                iVar13 = *piVar18;
                piVar17 = piVar18;
                goto LAB_00099c18;
              }
              break;
            }
            piVar19 = (int *)piVar19[0x10];
          } while (piVar19 != (int *)0x0);
        }
      }
      goto LAB_00099bca;
    }
LAB_00099c5e:
    piVar19 = (int *)param_2[0x10];
    local_2c[0] = 0;
    if (piVar19 == (int *)0x0) {
      FUN_00090ce4(param_1,0xbc0,param_2,0,"No base type existent",0,0,0);
      iVar13 = *(int *)(param_1 + 0x14);
      goto LAB_00099ce4;
    }
    iVar13 = *piVar19;
  }
  local_2c[0] = 0;
  if ((iVar13 == 4) || ((iVar13 == 1 && (piVar19[0x16] != 0x2d)))) {
    uVar8 = param_2[0xc];
    if (((uVar8 & 0xc0) != 0) && (-1 < (int)(uVar8 << 0x1d))) {
      if (iVar13 == 1) {
        if (piVar19[0x16] != 0x2e) goto LAB_0009a5ee;
      }
      else if (iVar13 != 4) {
LAB_0009a5ee:
        uVar5 = FUN_0008a954(local_2c,piVar19);
        pcVar26 =
        "A type, derived by list or union, must have the simple ur-type definition as base type, not \'%s\'"
        ;
        goto LAB_00099dd4;
      }
    }
    if ((uVar8 & 0x1c0) == 0) {
      FUN_00090ce4(param_1,0xbc0,param_2,0,"The variety is absent",0,0,0);
      iVar13 = *(int *)(param_1 + 0x14);
      goto LAB_00099ce4;
    }
    uVar4 = piVar19[0xc] & 0x400;
    if (uVar4 != 0) {
      uVar5 = FUN_0008a954(local_2c,piVar19);
      pcVar26 = "The \'final\' of its base type \'%s\' must not contain \'restriction\'";
      uVar9 = 0xbc2;
      goto LAB_00099cc6;
    }
    local_34 = uVar4;
    if (*param_2 != 4) {
      FUN_0008dcbc(param_1,"xmlSchemaCheckCOSSTRestricts",
                   "given type is not a user-derived simpleType");
      return 0xffffffff;
    }
    if ((int)(uVar8 << 0x17) < 0) {
      if ((piVar19[0xc] & 0x100U) != 0) {
        puVar22 = (undefined4 *)param_2[0x11];
        if (puVar22 == (undefined4 *)0x0) goto LAB_00099e8c;
        piVar19 = param_2;
        while ((piVar19[0x16] != 0x2e && (-1 < piVar19[0xc] << 0x11))) {
          piVar19 = (int *)piVar19[0x10];
          if (piVar19 == (int *)0x0) {
            FUN_0008dcbc(param_1,"xmlSchemaCheckCOSSTRestricts","failed to get primitive type");
            return 0xffffffff;
          }
        }
        bVar24 = true;
        do {
          uVar8 = xmlSchemaIsBuiltInTypeFacet(piVar19,*puVar22);
          if (uVar8 == 0) {
            local_30 = uVar8;
            local_2c[0] = uVar8;
            FUN_0008ffb0(&local_30,param_2,param_2[9]);
            uVar4 = local_30;
            iVar13 = param_2[9];
            uVar5 = FUN_0008a2a4(*puVar22);
            uVar9 = FUN_0008ffb0(local_2c,piVar19,0);
            FUN_0008d314(param_1,iVar13,0xbc5,0,0,0,
                         "%s: The facet \'%s\' is not allowed on types derived from the type %s.\n",
                         uVar4,uVar5,uVar9,0,0);
            if (local_30 != 0) {
              (*xmlFree)();
              local_30 = uVar8;
            }
            if (local_2c[0] != 0) {
              (*xmlFree)();
            }
            bVar24 = false;
          }
          puVar22 = (undefined4 *)puVar22[1];
        } while (puVar22 != (undefined4 *)0x0);
        if (bVar24) goto LAB_00099e38;
        goto LAB_00099dc0;
      }
      uVar5 = FUN_0008a954(&local_34,piVar19);
      pcVar26 = "The base type \'%s\' is not an atomic simple type";
      uVar9 = 0xbc3;
LAB_00099db0:
      FUN_00090ce4(param_1,uVar9,param_2,0,pcVar26,uVar5,0,0);
      uVar8 = local_34;
      goto joined_r0x0009a5a4;
    }
    if (-1 < (int)(uVar8 << 0x19)) {
      if (-1 < (int)(uVar8 << 0x18)) goto LAB_00099e38;
      piVar18 = (int *)param_2[0x17];
      if (piVar18 == (int *)0x0) {
        if (piVar19[0x16] != 0x2e) {
LAB_0009a96a:
          if ((piVar19[0xc] & 0x80U) == 0) {
            uVar5 = FUN_0008a954(&local_34);
            pcVar26 = "The base type \'%s\' is not a union type";
            uVar9 = 0xbd3;
            goto LAB_00099db0;
          }
          if (-1 < piVar19[0xc] << 0x15) {
            piVar18 = (int *)param_2[0x17];
            if (piVar18 != (int *)0x0) {
              do {
                if (*piVar19 != 4) break;
                piVar17 = (int *)piVar19[0x17];
                if (piVar17 != (int *)0x0) goto LAB_00099dea;
                piVar19 = (int *)piVar19[0x10];
              } while (piVar19 != (int *)0x0);
              goto LAB_0009ab44;
            }
            goto LAB_00099e08;
          }
          uVar5 = FUN_0008a954(&local_34);
          pcVar26 = "The \'final\' of its base type \'%s\' must not contain \'restriction\'";
          uVar9 = 0xbd2;
          goto LAB_0009a598;
        }
      }
      else {
        do {
          piVar19 = (int *)piVar18[1];
          uVar8 = piVar19[0xc];
          if ((*piVar19 != 1) && (-1 < (int)(uVar8 << 9))) {
            FUN_0009bf60(piVar19,param_1);
            piVar19 = (int *)piVar18[1];
            uVar8 = piVar19[0xc];
          }
          if ((uVar8 & 0x140) == 0) {
            uVar5 = FUN_0008a954(&local_34,piVar19);
            pcVar26 = "The member type \'%s\' is neither an atomic, nor a list type";
            uVar9 = 0xbcf;
            goto LAB_00099db0;
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
        piVar19 = (int *)param_2[0x10];
        if (piVar19[0x16] != 0x2e) goto LAB_0009a96a;
        for (piVar19 = (int *)param_2[0x17]; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
          if ((piVar19[1] != 0) && (*(int *)(piVar19[1] + 0x30) << 0x13 < 0)) {
            uVar5 = FUN_0008a954(&local_34);
            pcVar26 = "The \'final\' of member type \'%s\' contains \'union\'";
            uVar9 = 0xbd0;
            goto LAB_0009a598;
          }
        }
      }
      if (param_2[0x18] != 0) {
        FUN_00090ce4(param_1,0xbd1,param_2,0,"No facets allowed",0,0,0);
        iVar13 = *(int *)(param_1 + 0x14);
        goto LAB_00099ce4;
      }
      goto LAB_00099e38;
    }
    piVar19 = (int *)param_2[7];
    if (piVar19 == (int *)0x0) {
LAB_0009a53c:
      FUN_0008dcbc(param_1,"xmlSchemaCheckCOSSTRestricts","failed to evaluate the item type");
      return 0xffffffff;
    }
    if (*piVar19 == 4) {
      uVar8 = piVar19[0xc];
      if (-1 < (int)(uVar8 << 9)) {
        FUN_0009bf60(piVar19,param_1);
        goto LAB_00099d70;
      }
    }
    else {
      if ((*piVar19 != 1) || (piVar19[0x16] == 0x2d)) goto LAB_0009a53c;
LAB_00099d70:
      uVar8 = piVar19[0xc];
    }
    if ((uVar8 & 0x180) == 0) {
      uVar5 = FUN_0008a954(&local_34,piVar19);
      pcVar26 = "The item type \'%s\' does not have a variety of atomic or union";
LAB_00099da4:
      uVar9 = 0xbc7;
      goto LAB_00099db0;
    }
    if ((int)(uVar8 << 0x18) < 0) {
      for (piVar18 = (int *)piVar19[0x17]; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        if ((*(uint *)(piVar18[1] + 0x30) & 0x100) == 0) {
          uVar5 = FUN_0008a954(&local_34);
          pcVar26 =
          "The item type is a union type, but the member type \'%s\' of this item type is not atomic"
          ;
          goto LAB_00099da4;
        }
      }
    }
    piVar18 = (int *)param_2[0x10];
    if ((*piVar18 == 1) && (piVar18[0x16] == 0x2e)) {
      if ((int)(uVar8 << 0x14) < 0) {
        uVar5 = FUN_0008a954(&local_34,piVar19);
        pcVar26 = "The final of its item type \'%s\' must not contain \'list\'";
        uVar9 = 0xbc8;
LAB_0009a598:
        FUN_00090ce4(param_1,uVar9,param_2,0,pcVar26,uVar5,0,0);
        uVar8 = local_34;
        goto joined_r0x0009a5a4;
      }
      piVar19 = (int *)param_2[0x11];
      if (piVar19 != (int *)0x0) {
        piVar18 = piVar19;
        do {
          if (*piVar18 != 0x3f0) {
            FUN_00091330(param_1,0xbc9,param_2);
            iVar13 = *(int *)(param_1 + 0x14);
            goto LAB_00099ce4;
          }
          piVar18 = (int *)piVar18[1];
        } while (piVar18 != (int *)0x0);
        iVar20 = *(int *)(param_1 + 0x14);
        iVar13 = param_2[2];
        goto LAB_00099e46;
      }
    }
    else {
      if ((piVar18[0xc] & 0x40U) == 0) {
        uVar5 = FUN_0008a954(&local_34);
        pcVar26 = "The base type \'%s\' must be a list type";
        uVar9 = 0xbca;
        goto LAB_00099db0;
      }
      if (piVar18[0xc] << 0x15 < 0) {
        uVar5 = FUN_0008a954(&local_34);
        pcVar26 = "The \'final\' of the base type \'%s\' must not contain \'restriction\'";
        uVar9 = 0xbcb;
        goto LAB_0009a598;
      }
      piVar18 = (int *)piVar18[7];
      if ((piVar18 == (int *)0x0) ||
         ((*piVar18 != 4 && ((*piVar18 != 1 || (piVar18[0x16] == 0x2d)))))) {
        FUN_0008dcbc(param_1,"xmlSchemaCheckCOSSTRestricts",
                     "failed to eval the item type of a base type");
        return 0xffffffff;
      }
      if ((piVar19 != piVar18) && (iVar13 = FUN_0009bfc0(param_1,piVar19,piVar18,0), iVar13 != 0)) {
        local_30 = 0;
        local_2c[0] = 0;
        uVar5 = FUN_0008a954(&local_34,piVar19);
        pcVar26 =
        "The item type \'%s\' is not validly derived from the item type \'%s\' of the base type \'%s\'"
        ;
        uVar9 = FUN_0008a954(&local_30,piVar18);
        uVar7 = FUN_0008a954(local_2c,param_2[0x10]);
        uVar12 = 0xbcc;
LAB_0009af3e:
        FUN_00090ce4(param_1,uVar12,param_2,0,pcVar26,uVar5,uVar9,uVar7);
        if (local_34 != 0) {
          (*xmlFree)();
          local_34 = 0;
        }
        if (local_30 != 0) {
          (*xmlFree)();
          local_30 = 0;
        }
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
        goto LAB_00099dc0;
      }
      piVar19 = (int *)param_2[0x11];
      bVar24 = true;
      if (piVar19 != (int *)0x0) {
        do {
          if (5 < *piVar19 - 0x3eeU) {
            FUN_00091330(param_1,0xbcd,param_2,piVar19);
            bVar24 = false;
          }
          piVar19 = (int *)piVar19[1];
        } while (piVar19 != (int *)0x0);
        goto LAB_00099e34;
      }
    }
LAB_00099e8c:
    puVar22 = (undefined4 *)param_2[0x18];
    if (puVar22 == (undefined4 *)0x0) {
      local_44 = param_2[0x10];
      piVar19 = *(int **)(local_44 + 0x60);
      if (piVar19 != (int *)0x0) {
        bVar3 = false;
        puVar10 = (undefined4 *)0x0;
        puVar21 = (undefined4 *)0x0;
        bVar24 = false;
        local_80 = (undefined4 *)0x0;
        local_7c = (undefined4 *)0x0;
        local_78 = (undefined4 *)0x0;
        local_74 = (undefined4 *)0x0;
        local_70 = (undefined4 *)0x0;
        local_6c = (undefined4 *)0x0;
        local_50 = (undefined4 *)0x0;
        bVar2 = false;
        goto LAB_00099f0e;
      }
    }
    else {
      local_44 = param_2[0x10];
      puVar10 = puVar22;
      do {
        puVar11 = puVar10;
        puVar10 = (undefined4 *)*puVar11;
      } while ((undefined4 *)*puVar11 != (undefined4 *)0x0);
      puVar10 = (undefined4 *)0x0;
      puVar21 = (undefined4 *)0x0;
      local_80 = (undefined4 *)0x0;
      local_7c = (undefined4 *)0x0;
      local_78 = (undefined4 *)0x0;
      local_74 = (undefined4 *)0x0;
      local_70 = (undefined4 *)0x0;
      local_6c = (undefined4 *)0x0;
      local_50 = (undefined4 *)0x0;
      do {
        puVar14 = (undefined4 *)puVar22[1];
        switch(*puVar14) {
        case 1000:
          local_6c = puVar14;
          break;
        case 0x3e9:
          local_70 = puVar14;
          break;
        case 0x3ea:
          local_7c = puVar14;
          break;
        case 0x3eb:
          local_74 = puVar14;
          break;
        case 0x3ec:
          local_50 = puVar14;
          break;
        case 0x3ed:
          puVar10 = puVar14;
          break;
        case 0x3f1:
          puVar21 = puVar14;
          break;
        case 0x3f2:
          local_78 = puVar14;
          break;
        case 0x3f3:
          local_80 = puVar14;
        }
        puVar22 = (undefined4 *)*puVar22;
      } while (puVar22 != (undefined4 *)0x0);
      piVar19 = *(int **)(local_44 + 0x60);
      if (piVar19 == (int *)0x0) {
        bVar24 = local_7c != (undefined4 *)0x0 && local_74 != (undefined4 *)0x0;
        bVar2 = local_70 != (undefined4 *)0x0 && local_6c != (undefined4 *)0x0;
        puVar14 = (undefined4 *)0x0;
        local_68 = (undefined4 *)0x0;
        local_64 = (undefined4 *)0x0;
        local_60 = (undefined4 *)0x0;
        local_5c = (undefined4 *)0x0;
        local_58 = (undefined4 *)0x0;
        local_54 = (undefined4 *)0x0;
        local_48 = (undefined4 *)0x0;
        local_40 = (undefined4 *)0x0;
        bVar3 = false;
      }
      else {
        bVar24 = local_7c != (undefined4 *)0x0 && local_74 != (undefined4 *)0x0;
        bVar2 = local_70 != (undefined4 *)0x0 && local_6c != (undefined4 *)0x0;
        bVar3 = false;
        puVar22 = puVar11;
        if (puVar21 != (undefined4 *)0x0) {
          bVar3 = true;
        }
LAB_00099f0e:
        puVar14 = (undefined4 *)0x0;
        local_54 = (undefined4 *)0x0;
        local_5c = (undefined4 *)0x0;
        local_58 = (undefined4 *)0x0;
        local_68 = (undefined4 *)0x0;
        local_60 = (undefined4 *)0x0;
        local_40 = (undefined4 *)0x0;
        local_48 = (undefined4 *)0x0;
        local_64 = (undefined4 *)0x0;
        do {
          puVar11 = (undefined4 *)piVar19[1];
          switch(*puVar11) {
          case 1000:
            local_58 = puVar11;
            break;
          case 0x3e9:
            local_54 = puVar11;
            break;
          case 0x3ea:
            local_5c = puVar11;
            break;
          case 0x3eb:
            puVar14 = puVar11;
            break;
          case 0x3ec:
            local_48 = puVar11;
            break;
          case 0x3ed:
            local_40 = puVar11;
            break;
          case 0x3f1:
            local_64 = puVar11;
            break;
          case 0x3f2:
            local_60 = puVar11;
            break;
          case 0x3f3:
            local_68 = puVar11;
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
        if (local_64 == (undefined4 *)0x0) {
          bVar3 = false;
        }
        puVar11 = puVar22;
      }
      if ((puVar21 != (undefined4 *)0x0) &&
         (local_78 != (undefined4 *)0x0 || local_80 != (undefined4 *)0x0)) {
        FUN_00090ce4(param_1,0x6b5,puVar21,puVar21[5],
                     "It is an error for both \'length\' and either of \'minLength\' or \'maxLength\' to be specified on the same type definition"
                     ,0,0,0);
      }
      if (bVar24) {
        uVar5 = FUN_0008a2a4(*local_7c);
        uVar25 = FUN_0008a2a4(*local_74);
        iVar13 = (int)((ulonglong)uVar25 >> 0x20);
        FUN_00090ce4(param_1,0x6b5,iVar13,*(undefined4 *)(iVar13 + 0x14),
                     "It is an error for both \'%s\' and \'%s\' to be specified on the same type definition"
                     ,uVar5,(int)uVar25,0);
      }
      if (bVar2) {
        uVar5 = FUN_0008a2a4(*local_6c);
        uVar25 = FUN_0008a2a4(*local_70);
        iVar13 = (int)((ulonglong)uVar25 >> 0x20);
        FUN_00090ce4(param_1,0x6b5,iVar13,*(undefined4 *)(iVar13 + 0x14),
                     "It is an error for both \'%s\' and \'%s\' to be specified on the same type definition"
                     ,uVar5,(int)uVar25,0);
      }
      if (bVar3) {
        iVar13 = xmlSchemaCompareValues(puVar21[8],local_64[8]);
        if (iVar13 == -2) goto LAB_0009a552;
        if ((iVar13 != 0) && (FUN_00090f50(param_1,puVar21,local_64,0,0,1), local_64[6] != 0)) {
          FUN_00090ce4(param_1,0x6b5,puVar21,puVar21[5],
                       "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0);
        }
      }
      if (local_80 != (undefined4 *)0x0 && local_68 != (undefined4 *)0x0) {
        iVar13 = xmlSchemaCompareValues(local_80[8],local_68[8]);
        if (iVar13 == -2) goto LAB_0009a552;
        if (iVar13 == -1) {
          FUN_00090f50(param_1,local_80,local_68,1,1,1);
        }
        else if (iVar13 == 0) goto LAB_00099fac;
        if (local_68[6] != 0) {
          FUN_00090ce4(param_1,0x6b5,local_80,local_80[5],
                       "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0);
        }
      }
LAB_00099fac:
      if (local_78 != (undefined4 *)0x0 && local_60 != (undefined4 *)0x0) {
        iVar13 = xmlSchemaCompareValues(local_78[8],local_60[8]);
        if (iVar13 == -2) goto LAB_0009a552;
        if (iVar13 == 1) {
          FUN_00090f50(param_1,local_78,local_60,0xffffffff,1,1);
        }
        else if (iVar13 == 0) goto joined_r0x00099fbc;
        if (local_60[6] != 0) {
          FUN_00090ce4(param_1,0x6b5,local_78,local_78[5],
                       "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0);
        }
      }
joined_r0x00099fbc:
      if (puVar21 == (undefined4 *)0x0) {
        if (local_64 != (undefined4 *)0x0) {
          puVar21 = local_64;
          goto LAB_00099fc0;
        }
      }
      else {
LAB_00099fc0:
        if (local_80 == (undefined4 *)0x0) {
          if (local_68 != (undefined4 *)0x0) {
            local_80 = local_68;
            goto LAB_00099fc8;
          }
        }
        else {
LAB_00099fc8:
          iVar13 = xmlSchemaCompareValues(puVar21[8],local_80[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == -1) {
            FUN_00090f50(param_1,puVar21,local_80,1,1,0);
          }
        }
        if (local_78 == (undefined4 *)0x0) {
          if (local_60 == (undefined4 *)0x0) goto LAB_00099ffc;
          local_78 = local_60;
        }
        iVar13 = xmlSchemaCompareValues(puVar21[8],local_78[8]);
        if (iVar13 == -2) goto LAB_0009a552;
        if (iVar13 == 1) {
          FUN_00090f50(param_1,puVar21,local_78,0xffffffff,1,0);
        }
      }
LAB_00099ffc:
      if (local_7c != (undefined4 *)0x0) {
        if (local_6c != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_7c[8],local_6c[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == -1) {
            FUN_00090f50(param_1,local_7c,local_6c,1,1,0);
          }
        }
        if (local_5c != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_7c[8],local_5c[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == 1) {
            FUN_00090f50(param_1,local_7c,local_5c,0xffffffff,1,1);
          }
          else if (iVar13 == 0) goto LAB_0009a03a;
          if (local_5c[6] != 0) {
            FUN_00090ce4(param_1,0x6b5,local_7c,local_7c[5],
                         "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0
                        );
          }
        }
LAB_0009a03a:
        if (puVar14 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_7c[8],puVar14[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != -1) {
            FUN_00090f50(param_1,local_7c,puVar14,0xffffffff,0,1);
          }
        }
        if (local_58 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_7c[8],local_58[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == -1) {
            FUN_00090f50(param_1,local_7c,local_58,1,1,1);
          }
        }
        if (local_54 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_7c[8],local_54[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != 1) {
            FUN_00090f50(param_1,local_7c,local_54,1,0,1);
          }
        }
      }
      if (local_74 != (undefined4 *)0x0) {
        if (local_70 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_74[8],local_70[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == -1) {
            FUN_00090f50(param_1,local_74,local_70,1,1,0);
          }
        }
        if (puVar14 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_74[8],puVar14[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == 1) {
            FUN_00090f50(param_1,local_74,puVar14,0xffffffff,1,1);
          }
          else if (iVar13 == 0) goto LAB_0009a0e6;
          if (puVar14[6] != 0) {
            FUN_00090ce4(param_1,0x6b5,local_74,local_74[5],
                         "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0
                        );
          }
        }
LAB_0009a0e6:
        if (local_5c != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_74[8],local_5c[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == 1) {
            FUN_00090f50(param_1,local_74,local_5c,0xffffffff,1,1);
          }
        }
        if (local_58 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_74[8],local_58[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != 1) {
            FUN_00090f50(param_1,local_74,local_58,1,0,1);
          }
        }
        if (local_54 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_74[8],local_54[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != 1) {
            FUN_00090f50(param_1,local_74,local_54,1,0,1);
          }
        }
      }
      if (local_70 != (undefined4 *)0x0) {
        if (local_7c != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_70[8],local_7c[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != -1) {
            FUN_00090f50(param_1,local_70,local_7c,0xffffffff,0,0);
          }
        }
        if (local_54 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_70[8],local_54[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == -1) {
            FUN_00090f50(param_1,local_70,local_54,1,1,1);
          }
          else if (iVar13 == 0) goto LAB_0009a1a4;
          if (local_54[6] != 0) {
            FUN_00090ce4(param_1,0x6b5,local_70,local_70[5],
                         "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0
                        );
          }
        }
LAB_0009a1a4:
        if (local_5c != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_70[8],local_5c[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == 1) {
            FUN_00090f50(param_1,local_70,local_5c,0xffffffff,1,1);
          }
        }
        if (local_58 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_70[8],local_58[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == -1) {
            FUN_00090f50(param_1,local_70,local_58,1,1,1);
          }
        }
        if (puVar14 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_70[8],puVar14[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != -1) {
            FUN_00090f50(param_1,local_70,puVar14,0xffffffff,0,1);
          }
        }
      }
      if (local_6c != (undefined4 *)0x0) {
        if (local_74 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_6c[8],local_74[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != -1) {
            FUN_00090f50(param_1,local_6c,local_74,0xffffffff,0,0);
          }
        }
        if (local_58 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_6c[8],local_58[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == -1) {
            FUN_00090f50(param_1,local_6c,local_58,1,1,1);
          }
          else if (iVar13 == 0) goto LAB_0009a254;
          if (local_58[6] != 0) {
            FUN_00090ce4(param_1,0x6b5,local_6c,local_6c[5],
                         "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0
                        );
          }
        }
LAB_0009a254:
        if (local_5c != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_6c[8],local_5c[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 == 1) {
            FUN_00090f50(param_1,local_6c,local_5c,0xffffffff,1,1);
          }
        }
        if (local_54 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_6c[8],local_54[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != 1) {
            FUN_00090f50(param_1,local_6c,local_54,1,0,1);
          }
        }
        if (puVar14 != (undefined4 *)0x0) {
          iVar13 = xmlSchemaCompareValues(local_6c[8],puVar14[8]);
          if (iVar13 == -2) goto LAB_0009a552;
          if (iVar13 != -1) {
            FUN_00090f50(param_1,local_6c,puVar14,0xffffffff,0,1);
          }
        }
      }
      bVar24 = local_48 != (undefined4 *)0x0;
      if (local_50 != (undefined4 *)0x0 && bVar24) {
        iVar13 = xmlSchemaCompareValues(local_50[8],local_48[8]);
        if (iVar13 == -2) goto LAB_0009a552;
        if (iVar13 == 1) {
          FUN_00090f50(param_1,local_50,local_48,0xffffffff,1,1);
LAB_0009ae5e:
          if (local_48[6] != 0) {
            FUN_00090ce4(param_1,0x6b5,local_50,local_50[5],
                         "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0
                        );
          }
        }
        else if (iVar13 != 0) goto LAB_0009ae5e;
        if (!(puVar10 == (undefined4 *)0x0 || local_40 == (undefined4 *)0x0)) goto LAB_0009ac10;
        bVar24 = true;
LAB_0009a2f6:
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = local_40;
        }
LAB_0009a2fe:
        if (puVar10 == (undefined4 *)0x0) {
          bVar24 = false;
        }
        if (bVar24) goto LAB_0009ac34;
      }
      else {
        if (!(puVar10 != (undefined4 *)0x0 && local_40 != (undefined4 *)0x0)) {
          if (local_50 == (undefined4 *)0x0) {
          }
          else {
            local_48 = local_50;
            bVar24 = local_50 != (undefined4 *)0x0;
          }
          local_50 = local_48;
          goto LAB_0009a2f6;
        }
LAB_0009ac10:
        iVar13 = xmlSchemaCompareValues(puVar10[8],local_40[8]);
        if (iVar13 == -2) goto LAB_0009a552;
        if (iVar13 == 1) {
          FUN_00090f50(param_1,puVar10,local_40,0xffffffff,1,1);
LAB_0009ae98:
          if (local_40[6] != 0) {
            FUN_00090ce4(param_1,0x6b5,puVar10,puVar10[5],
                         "The base type\'s facet is \'fixed\', thus the value must not differ",0,0,0
                        );
          }
        }
        else if (iVar13 != 0) goto LAB_0009ae98;
        if (local_50 == (undefined4 *)0x0) {
          local_50 = local_48;
          goto LAB_0009a2fe;
        }
LAB_0009ac34:
        iVar13 = xmlSchemaCompareValues(puVar10[8],local_50[8]);
        if (iVar13 == -2) {
LAB_0009a552:
          FUN_0008dcbc(param_1,"xmlSchemaDeriveAndValidateFacets","an error occured");
          return 0xffffffff;
        }
        if (iVar13 == 1) {
          FUN_00090f50(param_1,puVar10,local_50,0xffffffff,1,0);
        }
      }
      piVar19 = *(int **)(local_44 + 0x60);
      if (piVar19 != (int *)0x0) {
        do {
          piVar18 = (int *)piVar19[1];
          iVar13 = *piVar18;
          if (1 < iVar13 - 0x3eeU) {
            for (piVar17 = (int *)param_2[0x18]; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              piVar15 = (int *)piVar17[1];
              if (iVar13 == *piVar15) {
                if (iVar13 == 0x3f0) {
                  if (piVar15[7] < piVar18[7]) {
                    FUN_00090ce4(param_1,0x6b5,piVar15,piVar15[5],
                                 "The \'whitespace\' value has to be equal to or stronger than the \'whitespace\' value of the base type"
                                 ,0,0,0);
                  }
                  if ((piVar18[6] != 0) && (piVar15[7] != piVar18[7])) {
                    FUN_00090ce4(param_1,0x6b5,piVar15,piVar15[5],
                                 "The base type\'s facet is \'fixed\', thus the value must not differ"
                                 ,0,0,0);
                  }
                }
                goto LAB_0009a352;
              }
            }
            puVar22 = (undefined4 *)(*xmlMalloc)(8);
            if (puVar22 == (undefined4 *)0x0) {
              pcVar26 = "deriving facets, creating a facet link";
LAB_00099c2e:
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
              __xmlSimpleError(0x10,2,0,0,pcVar26);
              return 0xffffffff;
            }
            iVar13 = piVar19[1];
            *puVar22 = 0;
            puVar22[1] = iVar13;
            if (puVar11 == (undefined4 *)0x0) {
              param_2[0x18] = (int)puVar22;
              puVar11 = puVar22;
            }
            else {
              *puVar11 = puVar22;
              puVar11 = puVar22;
            }
          }
LAB_0009a352:
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
      }
    }
    uVar8 = param_2[0xc];
    if ((int)(uVar8 << 0x19) < 0) {
LAB_0009a826:
      piVar19 = (int *)param_2[0x10];
      param_2[0xc] = uVar8 | 0x4000000;
    }
    else if ((int)(uVar8 << 0x18) < 0) {
      piVar19 = (int *)param_2[0x10];
    }
    else {
      for (piVar19 = (int *)param_2[0x18]; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        if (*(int *)piVar19[1] == 0x3f0) {
          iVar13 = ((int *)piVar19[1])[7];
          if (iVar13 == 2) {
            piVar19 = (int *)param_2[0x10];
            param_2[0xc] = uVar8 | 0x2000000;
          }
          else {
            if (iVar13 == 3) goto LAB_0009a826;
            if (iVar13 != 1) {
              return 0xffffffff;
            }
            piVar19 = (int *)param_2[0x10];
            param_2[0xc] = uVar8 | 0x1000000;
          }
          goto LAB_0009a3a0;
        }
      }
      piVar19 = (int *)param_2[0x10];
      piVar18 = piVar19;
      if (piVar19 != (int *)0x0) {
        while (iVar13 = piVar18[0x16], iVar13 != 0x2d) {
          if (*piVar18 == 1) {
            if (iVar13 == 2) {
              param_2[0xc] = uVar8 | 0x2000000;
            }
            else {
              if (iVar13 == 0x2e || iVar13 == 1) {
                uVar8 = uVar8 | 0x1000000;
              }
              else {
                uVar8 = uVar8 | 0x4000000;
              }
              param_2[0xc] = uVar8;
            }
            break;
          }
          piVar18 = (int *)piVar18[0x10];
          if (piVar18 == (int *)0x0) break;
        }
      }
    }
LAB_0009a3a0:
    uVar4 = piVar19[0xc];
    piVar19 = (int *)param_2[0x11];
    uVar8 = (uVar4 & 0xfffffff) >> 0x1b;
    if ((int)(uVar4 << 4) < 0) {
      uVar23 = (uVar4 & 0x3fffff) >> 0x15;
      uVar4 = (uVar4 & 0x1fffffff) >> 0x1c;
      goto joined_r0x0009a72a;
    }
    uVar4 = uVar8;
    uVar23 = uVar8;
    if (piVar19 != (int *)0x0) {
      do {
        iVar13 = *piVar19;
        if (iVar13 == 0x3ef) {
          uVar23 = 1;
          uVar8 = 1;
          uVar4 = 1;
        }
        else if (iVar13 != 0x3f0) {
          if (iVar13 == 0x3ee) {
            uVar8 = 1;
            uVar4 = uVar8;
          }
          else {
            uVar8 = 1;
          }
        }
        piVar19 = (int *)piVar19[1];
joined_r0x0009a72a:
      } while (piVar19 != (int *)0x0);
      if (uVar4 != 0) {
        param_2[0xc] = param_2[0xc] | 0x10000000;
      }
      if (uVar23 == 0) {
        if (uVar8 != 0) {
          uVar8 = param_2[0xc];
          param_2[0xc] = uVar8 | 0x8000000;
          if ((int)(uVar8 << 0x17) < 0) {
            piVar19 = param_2;
            while (piVar19[0x16] != 0x2e) {
              if (piVar19[0xc] << 0x11 < 0) {
                if (piVar19[0x16] == 1) break;
                iVar13 = *(int *)(param_1 + 0x14);
                param_2[0xc] = uVar8 | 0x8200000;
                goto LAB_00099ce4;
              }
              piVar19 = (int *)piVar19[0x10];
              if (piVar19 == (int *)0x0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0x9b016);
                (*pcVar1)();
              }
            }
          }
        }
      }
      else {
        uVar4 = param_2[0xc];
        param_2[0xc] = uVar4 | 0x200000;
        if (uVar8 != 0) {
          param_2[0xc] = uVar4 | 0x8200000;
        }
      }
    }
  }
  else {
    uVar5 = FUN_0008a954(local_2c,piVar19);
    pcVar26 = "The base type \'%s\' is not a simple type";
LAB_00099dd4:
    uVar9 = 0xbc0;
LAB_00099cc6:
    FUN_00090ce4(param_1,uVar9,param_2,0,pcVar26,uVar5,0,0);
    uVar8 = local_2c[0];
joined_r0x0009a5a4:
    if (uVar8 != 0) {
      (*xmlFree)();
      iVar13 = *(int *)(param_1 + 0x14);
      goto LAB_00099ce4;
    }
  }
  goto LAB_00099dc0;
  while( true ) {
    piVar15[1] = piVar19[1];
    *piVar17 = (int)piVar15;
    *piVar15 = iVar13;
    piVar19 = (int *)*piVar19;
    piVar17 = piVar15;
    if (piVar19 == (int *)0x0) break;
LAB_00099c18:
    piVar15 = (int *)(*xmlMalloc)(8);
    if (piVar15 == (int *)0x0) {
      pcVar26 = "allocating a type link";
      goto LAB_00099c2e;
    }
  }
LAB_00099bca:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) goto LAB_00099c5e;
  goto LAB_00099bd0;
  while( true ) {
    piVar18 = (int *)*piVar18;
    piVar17 = (int *)*piVar17;
    if (piVar18 == (int *)0x0) goto LAB_00099e08;
    if (piVar17 == (int *)0x0) break;
LAB_00099dea:
    if ((piVar18[1] != piVar17[1]) &&
       (iVar13 = FUN_0009bfc0(param_1,piVar18[1],piVar17[1],0), iVar13 != 0)) {
      local_30 = 0;
      local_2c[0] = 0;
      uVar5 = FUN_0008a954(&local_34,piVar18[1]);
      pcVar26 =
      "The member type %s is not validly derived from its corresponding member type %s of the base type %s"
      ;
      uVar9 = FUN_0008a954(&local_30,piVar17[1]);
      uVar7 = FUN_0008a954(local_2c,param_2[0x10]);
      uVar12 = 0xbd4;
      goto LAB_0009af3e;
    }
  }
LAB_0009ab44:
  do {
    FUN_0008dcbc(param_1,"xmlSchemaCheckCOSSTRestricts","different number of member types in base");
    piVar18 = (int *)*piVar18;
  } while (piVar18 != (int *)0x0);
LAB_00099e08:
  piVar19 = (int *)param_2[0x11];
  bVar24 = true;
  if (piVar19 == (int *)0x0) goto LAB_00099e8c;
  do {
    if (1 < *piVar19 - 0x3eeU) {
      FUN_00091330(param_1,0xbd5,param_2,piVar19);
      bVar24 = false;
    }
    piVar19 = (int *)piVar19[1];
  } while (piVar19 != (int *)0x0);
LAB_00099e34:
  if (bVar24) {
LAB_00099e38:
    piVar19 = (int *)param_2[0x11];
    iVar20 = *(int *)(param_1 + 0x14);
    iVar13 = param_2[2];
    if (piVar19 != (int *)0x0) {
LAB_00099e46:
      iVar6 = *(int *)(param_1 + 0x5c);
      if (iVar6 == 0) {
        iVar6 = xmlSchemaNewValidCtxt();
        *(int *)(param_1 + 0x5c) = iVar6;
        if (iVar6 == 0) {
          FUN_0008b0a8(param_1,0,0xbfd,
                       "Internal error: xmlSchemaCreateVCtxtOnPCtxt, failed to create a temp. validation context.\n"
                       ,0,0);
          return 0xffffffff;
        }
        uVar5 = *(undefined4 *)(param_1 + 0xc);
        uVar9 = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(iVar6 + 0xc) = uVar5;
        *(undefined4 *)(iVar6 + 4) = uVar9;
        if (*(int *)(iVar6 + 0x58) == 0) {
          uVar5 = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(iVar6 + 8) = 0;
          *(undefined4 *)(iVar6 + 0xc) = 0;
          *(undefined4 *)(iVar6 + 0x10) = uVar5;
          iVar6 = *(int *)(param_1 + 0x5c);
        }
        else {
          xmlSchemaSetParserErrors();
          iVar6 = *(int *)(param_1 + 0x5c);
          if (iVar6 != 0) {
            uVar5 = *(undefined4 *)(param_1 + 4);
            *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(param_1 + 0x18);
            *(undefined4 *)(iVar6 + 4) = uVar5;
            *(undefined4 *)(iVar6 + 8) = 0;
            *(undefined4 *)(iVar6 + 0xc) = 0;
            if (*(int *)(iVar6 + 0x58) != 0) {
              xmlSchemaSetParserStructuredErrors(*(int *)(iVar6 + 0x58));
              iVar6 = *(int *)(param_1 + 0x5c);
            }
          }
        }
      }
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(param_1 + 0x24);
      do {
        iVar6 = xmlSchemaCheckFacet(piVar19,param_2,param_1,iVar13);
        if (iVar6 == -1) {
          return 0xffffffff;
        }
        piVar19 = (int *)piVar19[1];
      } while (piVar19 != (int *)0x0);
      iVar13 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x14) = 0;
      if (iVar20 != iVar13) {
        if (*(int *)(param_1 + 0x10) == -1) {
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x10) != 0) goto LAB_00099ce4;
      }
    }
    goto LAB_00099e8c;
  }
LAB_00099dc0:
  iVar13 = *(int *)(param_1 + 0x14);
LAB_00099ce4:
  if (iVar16 == iVar13) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x10);
}
