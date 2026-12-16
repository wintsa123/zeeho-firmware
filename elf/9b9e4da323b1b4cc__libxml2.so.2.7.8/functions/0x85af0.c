// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075bc0、FUN_00075b20、FUN_00075afc、FUN_00076268、FUN_0007bdf8，使用字符串 "The %s \'%s\' to be redefined could not be fo…"，并访问全局量 LAB_00085b70，按多分支选择处理路径。
// 名称：FUN_00085af0
// 地址：0x85af0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00085af0(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint *puVar17;
  code *pcVar18;
  uint *puVar19;
  uint *puVar20;
  int *piVar21;
  undefined *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  undefined8 uVar27;
  char *pcVar28;
  uint uVar29;
  char *local_4c;
  char *local_40;
  char *local_3c;
  char *local_38;
  uint local_2c [2];

  iVar11 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar11 + 0x14) == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(iVar11 + 0x14) + 4) == 0) {
    return 0;
  }
  iVar12 = *(int *)(iVar11 + 0x10);
  if (iVar12 == 0) {
    *(undefined4 *)(iVar11 + 0x10) = param_2;
  }
  piVar15 = *(int **)(iVar11 + 0x1c);
  if (piVar15 != (int *)0x0) {
    local_4c = "The %s \'%s\' to be redefined could not be found in the redefined schema";
    do {
      puVar19 = (uint *)piVar15[1];
      uVar2 = FUN_00075bc0(piVar15[6],*puVar19,piVar15[4],piVar15[5]);
      if (uVar2 == 0) {
        puVar6 = (uint *)piVar15[2];
        if ((uint *)piVar15[2] == (uint *)0x0) {
          puVar6 = puVar19;
        }
        local_2c[0] = uVar2;
        uVar3 = FUN_00075b20(puVar6);
        uVar4 = FUN_00075afc(puVar19);
        uVar5 = FUN_00076268(local_2c,piVar15[5],piVar15[4]);
        pcVar28 = local_4c;
LAB_00085b70:
        FUN_0007bdf8(param_1,0xc09,uVar3,0,pcVar28,uVar4,uVar5);
        if (local_2c[0] != 0) {
          (*xmlFree)();
        }
      }
      else {
        uVar29 = *puVar19;
        if (uVar29 != 0x10) {
          if (uVar29 < 0x11) {
            if (1 < uVar29 - 4) goto LAB_00085bac;
            if (-1 < (int)(*(uint *)(uVar2 + 0x30) << 1)) {
              *(uint *)(uVar2 + 0x30) = *(uint *)(uVar2 + 0x30) | 0x40000000;
              puVar19[0x10] = uVar2;
              goto LAB_00085d24;
            }
          }
          else {
            if (uVar29 != 0x11) {
LAB_00085bac:
              FUN_00079a40(param_1,"xmlSchemaResolveRedefReferences",
                           "Unexpected redefined component type");
              break;
            }
            if (-1 < (int)(*(uint *)(uVar2 + 0x1c) << 0x1e)) {
              iVar9 = piVar15[2];
              *(uint *)(uVar2 + 0x1c) = *(uint *)(uVar2 + 0x1c) | 2;
              if (iVar9 != 0) {
                *(uint *)(iVar9 + 0xc) = uVar2;
              }
              goto LAB_00085d12;
            }
          }
LAB_00085d48:
          iVar9 = piVar15[2];
          local_2c[0] = 0;
          if (iVar9 == 0) {
            iVar9 = piVar15[1];
          }
          uVar3 = FUN_00075b20(iVar9);
          uVar4 = FUN_000766b0(local_2c);
          pcVar28 =
          "The referenced %s was already redefined. Multiple redefinition of the same component is not supported"
          ;
          uVar5 = 0;
          goto LAB_00085b70;
        }
        if ((*(uint *)(uVar2 + 0x24) & 8) != 0) goto LAB_00085d48;
        iVar9 = piVar15[2];
        *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) | 8;
        if (iVar9 == 0) {
LAB_00085d12:
          piVar15[3] = uVar2;
        }
        else {
          *(uint *)(iVar9 + 4) = uVar2;
          piVar15[3] = 0;
        }
      }
LAB_00085d24:
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  FUN_0007c90c(param_1,param_2);
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_40 = "##";
  iVar9 = **(int **)(iVar11 + 0x14);
  iVar10 = (*(int **)(iVar11 + 0x14))[1];
  for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
    puVar19 = *(uint **)(iVar9 + iVar24 * 4);
    uVar2 = *puVar19;
    if (0x1a < uVar2) {
      if (uVar2 == 2000) {
        if ((puVar19[2] == 0x10) && (puVar19[1] == 0)) {
          uVar2 = puVar19[3];
          iVar7 = *(int *)(param_1 + 0x24);
          if ((uVar2 != 0) && (iVar7 != 0)) {
            pcVar28 = (char *)puVar19[4];
            iVar16 = xmlStrEqual(pcVar28,*(undefined4 *)(iVar7 + 4));
            if ((iVar16 != 0) &&
               (uVar29 = xmlHashLookup(*(undefined4 *)(iVar7 + 0x24),uVar2), uVar29 != 0)) {
LAB_0008611a:
              puVar19[1] = uVar29;
              goto LAB_00085dd2;
            }
            iVar16 = xmlHashSize(*(undefined4 *)(iVar7 + 0x30));
            if (1 < iVar16) {
              if (pcVar28 == (undefined *)0x0) {
                pcVar28 = local_40;
              }
              iVar7 = xmlHashLookup(*(undefined4 *)(iVar7 + 0x30),pcVar28);
              if ((iVar7 != 0) &&
                 (uVar29 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar7 + 0x34) + 0x24),uVar2),
                 uVar29 != 0)) goto LAB_0008611a;
            }
          }
          uVar29 = puVar19[2];
          uVar13 = puVar19[4];
          uVar14 = puVar19[3];
          uVar2 = puVar19[5];
          pcVar28 = "ref";
          puVar19 = (uint *)0x0;
LAB_00085e42:
          FUN_00078ee8(param_1,puVar19,uVar2,pcVar28,uVar14,uVar13,uVar29,0);
        }
      }
      else {
        if (uVar2 != 0x7d1) goto switchD_00085d80_caseD_9;
        iVar7 = FUN_000767f8(*(undefined4 *)(param_1 + 0x24),puVar19[2],puVar19[3]);
        if (iVar7 == 0) {
          uVar29 = 0xf;
          uVar13 = puVar19[3];
          uVar14 = puVar19[2];
          uVar2 = puVar19[1];
          pcVar28 = "ref";
          puVar19 = (uint *)0x0;
          goto LAB_00085e42;
        }
      }
      goto LAB_00085dd2;
    }
    if (3 < uVar2) {
      switch(uVar2) {
      case 4:
      case 5:
        if (puVar19[0x10] == 0) {
          uVar2 = FUN_00076bcc(*(undefined4 *)(param_1 + 0x24),puVar19[0xe],puVar19[0xf]);
          puVar19[0x10] = uVar2;
          if (uVar2 != 0) goto LAB_00085e4a;
          uVar13 = puVar19[0xf];
          uVar14 = puVar19[0xe];
          pcVar28 = "base";
LAB_00085e3e:
          uVar29 = 4;
          uVar2 = puVar19[9];
          goto LAB_00085e42;
        }
LAB_00085e4a:
        if ((*puVar19 == 4) || ((*puVar19 == 1 && (puVar19[0x16] != 0x2d)))) {
          if ((int)(puVar19[0xc] << 0x18) < 0) {
            puVar6 = (uint *)puVar19[0x17];
            puVar20 = (uint *)0x0;
            while (puVar17 = puVar6, puVar17 != (uint *)0x0) {
              uVar3 = *(undefined4 *)(puVar17[1] + 0xc);
              uVar4 = *(undefined4 *)(puVar17[1] + 0x10);
              piVar15 = (int *)FUN_00076bcc(*(undefined4 *)(param_1 + 0x24));
              if ((piVar15 == (int *)0x0) ||
                 ((*piVar15 != 4 && ((*piVar15 != 1 || (piVar15[0x16] == 0x2d)))))) {
                FUN_00078ee8(param_1,puVar19,puVar19[9],"memberTypes",uVar3,uVar4,4,0);
                if (puVar20 == (uint *)0x0) {
                  puVar19[0x17] = *puVar17;
                }
                else {
                  *puVar20 = *puVar17;
                }
                puVar6 = (uint *)*puVar17;
                (*xmlFree)(puVar17);
              }
              else {
                puVar17[1] = (uint)piVar15;
                puVar6 = (uint *)*puVar17;
                puVar20 = puVar17;
              }
            }
            for (uVar2 = puVar19[7]; uVar2 != 0; uVar2 = *(uint *)(uVar2 + 4)) {
              puVar6 = (uint *)(*xmlMalloc)(8);
              if (puVar6 == (uint *)0x0) {
                FUN_0007612c(param_1,"allocating a type link");
                break;
              }
              *puVar6 = 0;
              puVar6[1] = uVar2;
              if (puVar20 == (uint *)0x0) {
                puVar19[0x17] = (uint)puVar6;
              }
              else {
                *puVar20 = (uint)puVar6;
              }
              puVar20 = puVar6;
            }
          }
          else if ((((int)(puVar19[0xc] << 0x19) < 0) && (puVar19[7] == 0)) && (puVar19[0xe] != 0))
          {
            piVar15 = (int *)FUN_00076bcc(*(undefined4 *)(param_1 + 0x24),puVar19[0xe],puVar19[0xf])
            ;
            puVar19[7] = (uint)piVar15;
            if ((piVar15 == (int *)0x0) ||
               ((*piVar15 != 4 && ((*piVar15 != 1 || (piVar15[0x16] == 0x2d)))))) {
              puVar19[7] = 0;
              uVar13 = puVar19[0xf];
              uVar14 = puVar19[0xe];
              pcVar28 = "itemType";
              goto LAB_00085e3e;
            }
          }
        }
        else {
          piVar15 = (int *)puVar19[7];
          if (((piVar15 != (int *)0x0) && (*piVar15 == 0x19)) &&
             ((piVar21 = (int *)piVar15[3], piVar21 != (int *)0x0 && (*piVar21 == 2000)))) {
            iVar7 = piVar21[2];
            uVar3 = *(undefined4 *)(param_1 + 0x24);
            piVar15[3] = 0;
            iVar7 = FUN_00077b42(uVar3,iVar7,piVar21[3],piVar21[4]);
            if (iVar7 == 0) {
              uVar3 = FUN_00075b20(puVar19[7]);
              FUN_00078ee8(param_1,0,uVar3,&DAT_000be67c,piVar21[3],piVar21[4],piVar21[2],0);
              puVar19[7] = 0;
            }
            else {
              piVar15 = *(int **)(iVar7 + 0xc);
              if (piVar15 == (int *)0x0) {
                puVar19[7] = 0;
              }
              else {
                uVar2 = puVar19[7];
                *(int **)(uVar2 + 0xc) = piVar15;
                if ((*piVar15 == 8) && (*(int *)(uVar2 + 0x14) != 1)) {
                  uVar3 = FUN_00075b20();
                  FUN_0007bdf8(param_1,0xc13,uVar3,0,
                               "The particle\'s {max occurs} must be 1, since the reference resolves to an \'all\' model group"
                               ,0,0);
                }
              }
            }
          }
        }
        break;
      case 6:
      case 7:
      case 8:
        for (uVar2 = puVar19[3]; uVar2 != 0; uVar2 = *(uint *)(uVar2 + 8)) {
          piVar15 = *(int **)(uVar2 + 0xc);
          if ((piVar15 != (int *)0x0) && (*piVar15 == 2000)) {
            iVar7 = piVar15[2];
            iVar16 = piVar15[3];
            iVar25 = piVar15[4];
            uVar3 = *(undefined4 *)(param_1 + 0x24);
            *(undefined4 *)(uVar2 + 0xc) = 0;
            piVar21 = (int *)FUN_00077b42(uVar3,iVar7,iVar16,iVar25);
            if (piVar21 == (int *)0x0) {
              uVar27 = FUN_00075b20(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar27 >> 0x20);
              FUN_00078ee8(param_1,uVar3,(int)uVar27,&DAT_000be67c,piVar15[3],piVar15[4],piVar15[2],
                           uVar3);
            }
            else if (*piVar21 == 0x11) {
              if ((int *)piVar21[3] != (int *)0x0) {
                if (*(int *)piVar21[3] != 8) goto LAB_000861a2;
                uVar3 = FUN_00075b20(uVar2);
                FUN_0007bdf8(param_1,0xc13,uVar3,0,
                             "A model group definition is referenced, but it contains an \'all\' model group, which cannot be contained by model groups"
                             ,0,0);
              }
            }
            else {
LAB_000861a2:
              *(int **)(uVar2 + 0xc) = piVar21;
            }
          }
        }
        break;
      default:
        goto switchD_00085d80_caseD_9;
      case 0xe:
        FUN_00078f64(puVar19,param_1);
        break;
      case 0xf:
        if ((-1 < (int)(puVar19[0xf] << 0x17)) &&
           (puVar19[0xf] = puVar19[0xf] | 0x100, puVar19[0xc] == 0)) {
          if (puVar19[6] == 0) {
            piVar15 = (int *)xmlSchemaGetBuiltInType(0x2e);
          }
          else {
            piVar15 = (int *)FUN_00076bcc(*(undefined4 *)(param_1 + 0x24),puVar19[6],puVar19[7]);
            if ((piVar15 == (int *)0x0) ||
               ((*piVar15 != 4 && ((*piVar15 != 1 || (piVar15[0x16] == 0x2d)))))) {
              uVar29 = 4;
              uVar13 = puVar19[7];
              uVar14 = puVar19[6];
              uVar2 = puVar19[0xd];
              pcVar28 = "type";
              goto LAB_00085e42;
            }
          }
          puVar19[0xc] = (uint)piVar15;
        }
        break;
      case 0x16:
      case 0x17:
      case 0x18:
        if (uVar2 == 0x18) {
          uVar2 = puVar19[9];
          iVar7 = *(int *)(uVar2 + 0xc);
          if (iVar7 != 0) {
            iVar16 = *(int *)(param_1 + 0x24);
            if (iVar16 == 0) {
LAB_000861c0:
              iVar25 = 0;
            }
            else {
              puVar22 = *(undefined **)(uVar2 + 0x10);
              iVar25 = xmlStrEqual(puVar22,*(undefined4 *)(iVar16 + 4));
              if ((iVar25 == 0) ||
                 (iVar25 = xmlHashLookup(*(undefined4 *)(iVar16 + 0x4c),iVar7), iVar25 == 0)) {
                iVar25 = xmlHashSize(*(undefined4 *)(iVar16 + 0x30));
                if (1 < iVar25) {
                  if (puVar22 == (undefined *)0x0) {
                    puVar22 = &DAT_000b422f;
                  }
                  iVar16 = xmlHashLookup(*(undefined4 *)(iVar16 + 0x30),puVar22);
                  if (iVar16 != 0) {
                    iVar25 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar16 + 0x34) + 0x4c),iVar7);
                    goto LAB_000861c2;
                  }
                }
                goto LAB_000861c0;
              }
            }
LAB_000861c2:
            uVar14 = puVar19[9];
            *(int *)(uVar2 + 4) = iVar25;
            piVar15 = *(int **)(uVar14 + 4);
            if (piVar15 == (int *)0x0) {
              uVar29 = 0x17;
              uVar13 = *(uint *)(uVar14 + 0x10);
              uVar14 = *(uint *)(uVar14 + 0xc);
              uVar2 = puVar19[3];
              pcVar28 = "refer";
              goto LAB_00085e42;
            }
            if (*piVar15 == 0x18) {
              FUN_0007bdf8(param_1,0xc08,0,puVar19,"The keyref references a keyref",0,0);
              *(undefined4 *)(puVar19[9] + 4) = 0;
            }
            else if (puVar19[8] != piVar15[8]) {
              local_2c[0] = 0;
              uVar3 = FUN_00076268(local_2c,piVar15[5],piVar15[4]);
              FUN_0007bdf8(param_1,0xc08,0,puVar19,
                           "The cardinality of the keyref differs from the cardinality of the referenced key/unique \'%s\'"
                           ,uVar3,0);
              if (local_2c[0] != 0) {
                (*xmlFree)();
              }
            }
          }
        }
        break;
      case 0x1a:
        piVar15 = (int *)puVar19[3];
        if ((piVar15 != (int *)0x0) && (*piVar15 == 2000)) {
          uVar2 = FUN_000767f8(*(undefined4 *)(param_1 + 0x24),piVar15[3],piVar15[4]);
          puVar19[3] = uVar2;
          if (uVar2 == 0) {
            uVar29 = 0xf;
            uVar13 = piVar15[4];
            uVar14 = piVar15[3];
            uVar2 = puVar19[5];
            pcVar28 = "ref";
            goto LAB_00085e42;
          }
        }
      }
LAB_00085dd2:
      if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_00085ddc;
    }
switchD_00085d80_caseD_9:
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
      puVar19 = *(uint **)(iVar9 + iVar24 * 4);
      uVar2 = *puVar19;
      if (uVar2 == 0x10) {
        if (((puVar19[0xe] != 0) && ((int)(puVar19[9] << 0x1b) < 0)) &&
           (iVar7 = FUN_00075dc8(puVar19), iVar7 != 0)) {
          local_2c[0] = 0;
          uVar3 = FUN_00075b20();
          uVar4 = FUN_00076430(local_2c,puVar19);
          FUN_0007925c(param_1,0xc01,0,uVar3,
                       "Circular reference to the attribute group \'%s\' defined",uVar4);
          if (local_2c[0] != 0) {
            (*xmlFree)();
          }
          *(undefined4 *)(iVar7 + 4) = 0;
        }
LAB_00086344:
        if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_00085ddc;
        if (*(int *)(param_1 + 0x14) != 0) goto LAB_00086352;
      }
      else if (uVar2 < 0x11) {
        if (uVar2 - 4 < 2) {
          if (puVar19[0x10] != 0) {
            FUN_0007930c(param_1,puVar19);
          }
          goto LAB_00086344;
        }
      }
      else if (uVar2 == 0x11) {
        if ((puVar19[3] != 0) &&
           (iVar7 = FUN_00075d72(puVar19,*(undefined4 *)(puVar19[3] + 0xc)), iVar7 != 0)) {
          local_2c[0] = 0;
          uVar3 = FUN_00075b20();
          uVar4 = FUN_00076268(local_2c,puVar19[5],puVar19[4]);
          FUN_0007925c(param_1,0xc03,0,uVar3,
                       "Circular reference to the model group definition \'%s\' defined",uVar4);
          if (local_2c[0] != 0) {
            (*xmlFree)();
          }
          *(undefined4 *)(iVar7 + 0xc) = 0;
        }
        goto LAB_00086344;
      }
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
        piVar15 = *(int **)(iVar9 + iVar24 * 4);
        if (*piVar15 - 6U < 2) {
          for (iVar7 = piVar15[3]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 8)) {
            piVar15 = *(int **)(iVar7 + 0xc);
            if ((piVar15 != (int *)0x0) && (*piVar15 == 0x11)) {
              *(int *)(iVar7 + 0xc) = piVar15[3];
            }
          }
        }
      }
      for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
        piVar15 = *(int **)(iVar9 + iVar24 * 4);
        if (((*piVar15 == 0x10) && ((piVar15[9] & 0x11U) == 0x10)) &&
           (FUN_0007a2f8(param_1), *(int *)(param_1 + 0x10) == 0xbfd)) goto LAB_00085ddc;
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
          piVar15 = *(int **)(iVar9 + iVar24 * 4);
          if (((*piVar15 == 4) && (-1 < piVar15[0xc] << 2)) &&
             (FUN_00079c30(param_1), *(int *)(param_1 + 0x10) == 0xbfd)) goto LAB_00085ddc;
        }
        if (*(int *)(param_1 + 0x14) == 0) {
          for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
            piVar15 = *(int **)(iVar9 + iVar24 * 4);
            if ((*piVar15 == 4) && (piVar15[0x17] != 0)) {
              if (piVar15[0xc] << 0x18 < 0) {
                FUN_00079368(param_1);
              }
              if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_00085ddc;
            }
          }
          if (*(int *)(param_1 + 0x14) == 0) {
            for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
              piVar15 = *(int **)(iVar9 + iVar24 * 4);
              if (((*piVar15 == 4) && (-1 < piVar15[0xc] << 9)) &&
                 (FUN_0008307a(param_1), *(int *)(param_1 + 0x10) == 0xbfd)) goto LAB_00085ddc;
            }
            if (*(int *)(param_1 + 0x14) == 0) {
              for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
                piVar15 = *(int **)(iVar9 + iVar24 * 4);
                if (*piVar15 == 0xf) {
                  if ((piVar15[0xc] != 0) && (iVar7 = piVar15[0xb], iVar7 != 0)) {
                    uVar27 = FUN_00077fbe(piVar15[0xc]);
                    if ((int)uVar27 == 0) {
                      iVar7 = FUN_0007be16(param_1,piVar15[0xd],(int)((ulonglong)uVar27 >> 0x20),
                                           iVar7,piVar15 + 0x11,1,1,0);
                      if (iVar7 != 0) {
                        if (-1 < iVar7) {
                          uVar3 = 0xc07;
                          pcVar28 = "The value of the value constraint is not valid";
                          goto LAB_000864a8;
                        }
                        FUN_00079a40(param_1,"xmlSchemaCheckAttrPropsCorrect",
                                     "calling xmlSchemaVCheckCVCSimpleType()");
                      }
                    }
                    else {
                      uVar3 = 0xc12;
                      pcVar28 =
                      "Value constraints are not allowed if the type definition is or is derived from xs:ID"
                      ;
LAB_000864a8:
                      FUN_0007bdf8(param_1,uVar3,0,piVar15,pcVar28,0,0);
                    }
                  }
                  if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_00085ddc;
                }
              }
              if (*(int *)(param_1 + 0x14) == 0) {
                local_40 =
                "The \'fixed\' value constraint of the attribute use must match the attribute declaration\'s value constraint \'%s\'"
                ;
                for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
                  piVar15 = *(int **)(iVar9 + iVar24 * 4);
                  if ((*piVar15 == 0x1a) && (iVar7 = piVar15[7], iVar7 != 0)) {
                    piVar21 = (int *)piVar15[3];
                    if ((piVar21 != (int *)0x0) && (*piVar21 == 0xf)) {
                      if (((piVar21[0xb] == 0) || (-1 < piVar21[0xf] << 0x16)) ||
                         ((piVar15[4] & 1U) != 0)) {
                        if ((piVar15[8] == 0) || (piVar21[0xc] == 0)) {
LAB_00086660:
                          if (((*(int *)(piVar15[3] + 0x44) != 0) &&
                              (-1 < *(int *)(piVar15[3] + 0x3c) << 0x1f)) &&
                             (iVar7 = FUN_00076854(piVar15[8]), iVar7 == 0)) {
                            uVar3 = *(undefined4 *)(piVar15[3] + 0x2c);
                            pcVar28 = local_40;
                            goto LAB_00086538;
                          }
                        }
                        else {
                          uVar27 = FUN_00077fbe(piVar21[0xc]);
                          if ((int)uVar27 == 0) {
                            iVar7 = FUN_0007be16(param_1,piVar15[5],(int)((ulonglong)uVar27 >> 0x20)
                                                 ,iVar7,piVar15 + 8,1,1,0);
                            if (iVar7 == 0) goto LAB_00086660;
                            if (iVar7 < 0) {
                              FUN_00079a40(param_1,"xmlSchemaCheckAttrUsePropsCorrect",
                                           "calling xmlSchemaVCheckCVCSimpleType()");
                              goto LAB_000865a8;
                            }
                            pcVar28 = "The value of the value constraint is not valid";
                          }
                          else {
                            pcVar28 =
                            "Value constraints are not allowed if the type definition is or is derived from xs:ID"
                            ;
                          }
                          FUN_0007bdf8(param_1,0xc11,0,piVar15,pcVar28,0,0);
                        }
                      }
                      else {
                        uVar3 = 0;
                        pcVar28 =
                        "The attribute declaration has a \'fixed\' value constraint , thus the attribute use must also have a \'fixed\' value constraint"
                        ;
LAB_00086538:
                        FUN_0007925c(param_1,0xc06,piVar15,0,pcVar28,uVar3);
                      }
                    }
LAB_000865a8:
                    if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_00085ddc;
                  }
                }
                if (*(int *)(param_1 + 0x14) == 0) {
                  local_3c =
                  "There must not exist more than one attribute declaration of type \'xs:ID\' (or derived from \'xs:ID\'). The %s violates this constraint"
                  ;
                  local_38 = "Duplicate %s";
                  for (iVar24 = 0; iVar24 < iVar10; iVar24 = iVar24 + 1) {
                    piVar15 = *(int **)(iVar9 + iVar24 * 4);
                    if (((*piVar15 == 0x10) &&
                        (piVar21 = (int *)piVar15[0xe], piVar21 != (int *)0x0)) && (1 < piVar21[1]))
                    {
                      bVar1 = false;
                      iVar7 = piVar21[1];
                      do {
                        iVar16 = iVar7 + -1;
                        iVar25 = *(int *)(*(int *)(*piVar21 + iVar16 * 4) + 0xc);
                        if (iVar16 != 0) {
                          iVar7 = iVar7 + -2;
                          do {
                            iVar23 = *(int *)(*(int *)(*piVar21 + iVar7 * 4) + 0xc);
                            if ((*(int *)(iVar25 + 8) == *(int *)(iVar23 + 8)) &&
                               (*(int *)(iVar25 + 0x38) == *(int *)(iVar23 + 0x38))) {
                              iVar7 = piVar15[8];
                              local_2c[0] = 0;
                              uVar3 = FUN_000766b0(local_2c);
                              pcVar28 = local_38;
                              goto LAB_000866f2;
                            }
                            bVar26 = iVar7 != 0;
                            iVar7 = iVar7 + -1;
                          } while (bVar26);
                        }
                        if ((*(int *)(iVar25 + 0x30) != 0) && (iVar7 = FUN_00077fbe(), iVar7 != 0))
                        {
                          if (bVar1) {
                            iVar7 = piVar15[8];
                            local_2c[0] = 0;
                            uVar3 = FUN_000766b0(local_2c);
                            pcVar28 = local_3c;
LAB_000866f2:
                            FUN_0007bdf8(param_1,0xc0f,iVar7,piVar15,pcVar28,uVar3,0);
                            if (local_2c[0] != 0) {
                              (*xmlFree)();
                              local_2c[0] = 0;
                            }
                            iVar7 = FUN_00078954(piVar21,iVar16);
                            if (iVar7 == -1) break;
                          }
                          else {
                            bVar1 = true;
                          }
                        }
                        iVar7 = iVar16;
                      } while (iVar16 != 0);
                      if (*(int *)(param_1 + 0x10) == 0xbfd) goto LAB_00085ddc;
                    }
                  }
                  if (*(int *)(param_1 + 0x14) == 0) {
                    piVar15 = *(int **)(*(int *)(param_1 + 0x1c) + 0x1c);
                    if (piVar15 != (int *)0x0) {
                      do {
                        iVar9 = piVar15[3];
                        if (iVar9 != 0) {
                          puVar19 = (uint *)piVar15[1];
                          uVar2 = *puVar19;
                          if (uVar2 < 6) {
                            if (3 < uVar2) {
                              *(undefined4 *)(iVar9 + 8) = 0;
                            }
                          }
                          else if ((uVar2 == 0x10) &&
                                  (iVar9 = FUN_00084ffc(param_1,1,puVar19,iVar9,puVar19[0xe],
                                                        *(undefined4 *)(iVar9 + 0x38),puVar19[10],
                                                        *(undefined4 *)(iVar9 + 0x28)), iVar9 == -1)
                                  ) break;
                        }
                        piVar15 = (int *)*piVar15;
                      } while (piVar15 != (int *)0x0);
                      if (*(int *)(param_1 + 0x14) != 0) goto LAB_00086352;
                    }
                    for (iVar9 = 0; piVar15 = *(int **)(iVar11 + 0x14), iVar9 < iVar10;
                        iVar9 = iVar9 + 1) {
                      piVar15 = *(int **)(*piVar15 + iVar9 * 4);
                      if (((*piVar15 == 5) && (-1 < piVar15[0xc] << 9)) &&
                         (FUN_00084234(param_1), *(int *)(param_1 + 0x10) == 0xbfd))
                      goto LAB_00085ddc;
                    }
                    if (*(int *)(param_1 + 0x14) == 0) {
                      iVar24 = *piVar15;
                      iVar10 = piVar15[1];
                      for (iVar9 = 0; iVar9 < iVar10; iVar9 = iVar9 + 1) {
                        piVar15 = *(int **)(iVar24 + iVar9 * 4);
                        if (((*piVar15 == 0xe) && (-1 < piVar15[0xc] << 0xd)) &&
                           (FUN_0008550a(piVar15,param_1), *(int *)(param_1 + 0x10) == 0xbfd))
                        goto LAB_00085ddc;
                      }
                      if (*(int *)(param_1 + 0x14) == 0) {
                        local_4c = "The content model is not determinist";
                        for (iVar9 = 0; iVar9 < iVar10; iVar9 = iVar9 + 1) {
                          piVar15 = *(int **)(iVar24 + iVar9 * 4);
                          if (((*piVar15 == 5) && (piVar15[0x1b] == 0)) && (piVar15[0xd] - 2U < 2))
                          {
                            *(undefined4 *)(param_1 + 0x40) = 0;
                            iVar7 = xmlNewAutomata();
                            *(int *)(param_1 + 0x40) = iVar7;
                            if (iVar7 == 0) {
                              puVar8 = (undefined4 *)__xmlGenericError();
                              pcVar18 = (code *)*puVar8;
                              puVar8 = (undefined4 *)__xmlGenericErrorContext();
                              (*pcVar18)(*puVar8,"Cannot create automata for complex type %s\n",
                                         piVar15[2]);
                            }
                            else {
                              uVar3 = xmlAutomataGetInitState();
                              iVar7 = piVar15[7];
                              *(undefined4 *)(param_1 + 0x4c) = uVar3;
                              FUN_0007acb8(param_1,iVar7);
                              xmlAutomataSetFinalState
                                        (*(undefined4 *)(param_1 + 0x40),
                                         *(undefined4 *)(param_1 + 0x4c));
                              iVar7 = xmlAutomataCompile(*(undefined4 *)(param_1 + 0x40));
                              piVar15[0x1b] = iVar7;
                              if (iVar7 == 0) {
                                iVar7 = piVar15[9];
                                uVar3 = 0xbfd;
                                pcVar28 = "Failed to compile the content model";
LAB_000868ac:
                                FUN_0007925c(param_1,uVar3,piVar15,iVar7,pcVar28,0);
                              }
                              else {
                                iVar7 = xmlRegexpIsDeterminist();
                                if (iVar7 != 1) {
                                  uVar3 = 0xbfe;
                                  iVar7 = piVar15[9];
                                  pcVar28 = local_4c;
                                  goto LAB_000868ac;
                                }
                              }
                              *(undefined4 *)(param_1 + 0x4c) = 0;
                              xmlFreeAutomata(*(undefined4 *)(param_1 + 0x40));
                              *(undefined4 *)(param_1 + 0x40) = 0;
                            }
                          }
                        }
                        if (*(int *)(param_1 + 0x14) == 0) {
                          uVar3 = 0;
                          goto LAB_00085de0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00086352:
  uVar3 = *(undefined4 *)(param_1 + 0x10);
LAB_00085de0:
  iVar9 = *(int *)(iVar11 + 0x18);
  *(int *)(iVar11 + 0x10) = iVar12;
  *(undefined4 *)(*(int *)(iVar11 + 0x14) + 4) = 0;
  if (iVar9 != 0) {
    xmlHashFree(iVar9,0x75c6f);
    *(undefined4 *)(iVar11 + 0x18) = 0;
  }
  if (*(int *)(iVar11 + 0x1c) != 0) {
    FUN_00075c98();
    *(undefined4 *)(iVar11 + 0x1c) = 0;
  }
  return uVar3;
LAB_00085ddc:
  uVar3 = 0xffffffff;
  goto LAB_00085de0;
}
