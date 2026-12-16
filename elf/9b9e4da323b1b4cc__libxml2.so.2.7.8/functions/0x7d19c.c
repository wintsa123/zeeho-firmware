// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00076ef4、xmlRegExecNextValues、xmlRegExecPushString、FUN_0007960c、element，使用字符串 "Missing child element(s)"，并访问全局量 LAB_0007d1c6，根据条件分支处理。
// 名称：FUN_0007d19c
// 地址：0x7d19c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007d19c(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;
  char *pcVar5;
  void *__src;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  undefined8 uVar22;
  int local_88;
  int local_80;
  int local_7c;
  char *local_78;
  char *local_74;
  undefined1 auStack_5c [4];
  undefined4 local_58;
  int local_54;
  int local_50 [11];

  iVar14 = *(int *)(param_1 + 0x68);
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_00076ef4();
  }
  uVar1 = *(uint *)(iVar14 + 0x20);
  if ((int)(uVar1 << 0x16) < 0) {
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0x5c) + -1;
LAB_0007d1c6:
    local_88 = 0;
  }
  else {
    iVar16 = *(int *)(iVar14 + 0x1c);
    if ((iVar16 == 0) || ((uVar1 & 0x400) != 0)) goto LAB_0007d1c6;
    local_88 = 0;
    if (1 < *(int *)(iVar16 + 0x34) - 2U) goto LAB_0007d266;
    if (*(int *)(iVar16 + 0x58) != 0x2d) {
      if ((uVar1 & 0x100) != 0) goto LAB_0007d266;
      local_58 = 10;
      if (*(int *)(iVar14 + 0x3c) != 0) {
LAB_0007d220:
        xmlRegExecNextValues(*(undefined4 *)(iVar14 + 0x3c),&local_58,&local_54,local_50,auStack_5c)
        ;
        iVar16 = xmlRegExecPushString(*(undefined4 *)(iVar14 + 0x3c),0);
        if (iVar16 < 0) {
LAB_0007d248:
          *(uint *)(iVar14 + 0x20) = *(uint *)(iVar14 + 0x20) | 0x100;
          FUN_0007960c(param_1,"Missing child element(s)",local_58,local_54,local_50);
          local_88 = 1;
        }
        else {
          local_88 = 0;
          if (iVar16 == 0) {
            if (-1 < *(int *)(iVar14 + 0x20) << 0x1d) goto LAB_0007d248;
            local_88 = 0;
          }
        }
LAB_0007d266:
        if (*(int *)(*(int *)(iVar14 + 0x1c) + 0x34) != 2) goto LAB_0007d2e4;
        goto LAB_0007d26e;
      }
      iVar16 = xmlRegNewExecCtxt(*(undefined4 *)(iVar16 + 0x6c),&LAB_00075f4c_1,param_1);
      *(int *)(iVar14 + 0x3c) = iVar16;
      if (iVar16 != 0) goto LAB_0007d220;
      pcVar5 = "failed to create a regex context";
LAB_0007d212:
      FUN_00079a40(param_1,"xmlSchemaValidatorPopElem",pcVar5);
      goto LAB_0007d218;
    }
LAB_0007d2e4:
    if (*(int *)(param_1 + 0x44) != 0) {
      xmlSchemaFreeValue();
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (*(int *)(iVar14 + 0x2c) == 0) {
      piVar12 = *(int **)(iVar14 + 0x1c);
      if ((*piVar12 == 4) || ((*piVar12 == 1 && (piVar12[0x16] != 0x2d)))) {
        uVar6 = *(undefined4 *)(iVar14 + 0x14);
      }
      else {
        if ((piVar12[0xd] & 0xfffffffdU) != 4) goto LAB_0007d26e;
        uVar6 = *(undefined4 *)(iVar14 + 0x14);
        piVar12 = (int *)piVar12[0x1a];
      }
      local_88 = FUN_0007c38c(param_1,iVar14,piVar12,uVar6);
      bVar21 = local_88 < 0;
LAB_0007d316:
      if (!bVar21) goto LAB_0007d26e;
      pcVar5 = "calling xmlSchemaVCheckCVCSimpleType()";
      goto LAB_0007d212;
    }
    iVar16 = *(int *)(*(int *)(iVar14 + 0x2c) + 0x4c);
    uVar1 = *(uint *)(iVar14 + 0x20);
    if ((iVar16 != 0) && ((uVar1 & 0x24) == 0x20)) {
      if ((int)(uVar1 << 0x1c) < 0) {
        piVar12 = *(int **)(*(int *)(param_1 + 0x68) + 0x1c);
        iVar17 = *piVar12;
        if (((iVar17 == 5) || (piVar12[0x16] == 0x2d)) && ((piVar12[0xd] & 0xfffffffdU) != 4)) {
          if (piVar12[0xd] == 3) {
            uVar22 = FUN_00076d20(piVar12[7]);
            iVar17 = (int)((ulonglong)uVar22 >> 0x20);
            if ((int)uVar22 != 0) goto LAB_0007d39a;
          }
          FUN_0007bdf8(param_1,0xbf3,0,0,
                       "For a string to be a valid default, the type definition must be a simple type or a complex type with simple content or mixed content and a particle emptiable"
                       ,0,0);
          local_88 = 0xbf3;
        }
        else {
LAB_0007d39a:
          if ((iVar17 != 4) && ((iVar17 != 1 || (piVar12[0x16] == 0x2d)))) {
            if ((piVar12[0xd] & 0xfffffffdU) != 4) goto LAB_0007d406;
            piVar12 = (int *)piVar12[0x1a];
          }
          local_88 = FUN_0007be16(param_1,0,piVar12,iVar16,iVar14 + 0x18,1,1,0);
          if (local_88 < 0) {
            FUN_00079a40(param_1,"xmlSchemaCheckCOSValidDefault",
                         "calling xmlSchemaVCheckCVCSimpleType()");
            pcVar5 = "calling xmlSchemaCheckCOSValidDefault()";
            goto LAB_0007d212;
          }
          if (local_88 == 0) goto LAB_0007d406;
        }
        goto LAB_0007d26e;
      }
      piVar12 = *(int **)(iVar14 + 0x1c);
      if ((*piVar12 == 4) || ((*piVar12 == 1 && (piVar12[0x16] != 0x2d)))) {
LAB_0007d45c:
        local_88 = FUN_0007c38c(param_1,iVar14,piVar12,iVar16);
        bVar21 = local_88 < 0;
        if (local_88 != 0) goto LAB_0007d316;
      }
      else {
        if ((piVar12[0xd] & 0xfffffffdU) == 4) {
          piVar12 = (int *)piVar12[0x1a];
          goto LAB_0007d45c;
        }
        if (local_88 != 0) goto LAB_0007d26e;
      }
LAB_0007d406:
      if ((*(int *)(param_1 + 0x4c) << 0x1f < 0) && (*(int *)(iVar14 + 4) != 0)) {
        iVar16 = FUN_00076d92(*(undefined4 *)(iVar14 + 0x1c),
                              *(undefined4 *)(*(int *)(iVar14 + 0x2c) + 0x4c));
        if (iVar16 == 0) {
          iVar17 = xmlNewText(*(undefined4 *)(*(int *)(iVar14 + 0x2c) + 0x4c));
        }
        else {
          iVar17 = xmlNewText();
          (*xmlFree)(iVar16);
        }
        if (iVar17 == 0) {
          pcVar5 = "calling xmlNewText()";
          goto LAB_0007d212;
        }
        xmlAddChild(*(undefined4 *)(iVar14 + 4),iVar17);
      }
      goto LAB_0007d1c6;
    }
    if (-1 < (int)(uVar1 << 0x1d)) {
      piVar12 = *(int **)(iVar14 + 0x1c);
      if ((*piVar12 == 4) || ((*piVar12 == 1 && (piVar12[0x16] != 0x2d)))) {
        uVar6 = *(undefined4 *)(iVar14 + 0x14);
LAB_0007d4b0:
        local_88 = FUN_0007c38c(param_1,iVar14,piVar12,uVar6);
        bVar21 = local_88 < 0;
        if (local_88 != 0) goto LAB_0007d316;
      }
      else {
        if ((piVar12[0xd] & 0xfffffffdU) == 4) {
          uVar6 = *(undefined4 *)(iVar14 + 0x14);
          piVar12 = (int *)piVar12[0x1a];
          goto LAB_0007d4b0;
        }
        if (local_88 != 0) goto LAB_0007d26e;
      }
      if ((*(int *)(*(int *)(iVar14 + 0x2c) + 0x4c) == 0) ||
         (-1 < *(int *)(*(int *)(iVar14 + 0x2c) + 0x30) << 0x1c)) goto LAB_0007d1c6;
      if (*(int *)(iVar14 + 0x20) << 0x18 < 0) {
        FUN_0007bdf8(param_1,0x740,0,0,
                     "The content must not containt element nodes since there is a fixed value constraint"
                     ,0,0);
        local_88 = 0x740;
      }
      else {
        uVar1 = *(uint *)(*(int *)(iVar14 + 0x1c) + 0x34);
        if (uVar1 == 3) {
          iVar16 = xmlStrEqual(*(undefined4 *)(iVar14 + 0x14));
          if (iVar16 != 0) goto LAB_0007d1c6;
          FUN_0007bdf8(param_1,0x741,0,0,
                       "The initial value \'%s\' does not match the fixed value constraint \'%s\'",
                       *(undefined4 *)(iVar14 + 0x14),
                       *(undefined4 *)(*(int *)(iVar14 + 0x2c) + 0x4c));
          local_88 = 0x741;
        }
        else {
          if (((uVar1 & 0xfffffffd) != 4) ||
             (iVar16 = xmlStrEqual(*(undefined4 *)(iVar14 + 0x14)), iVar16 != 0)) goto LAB_0007d1c6;
          FUN_0007bdf8(param_1,0x742,0,0,
                       "The actual value \'%s\' does not match the fixed value constraint \'%s\'",
                       *(undefined4 *)(iVar14 + 0x14),
                       *(undefined4 *)(*(int *)(iVar14 + 0x2c) + 0x4c));
          local_88 = 0x742;
        }
      }
    }
  }
LAB_0007d26e:
  if (*(int *)(param_1 + 0x5c) < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0xac)) {
    *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  }
  if ((*(int *)(iVar14 + 0x50) == 0) || (iVar16 = FUN_0007cafc(param_1), iVar16 != -1)) {
    iVar16 = *(int *)(iVar14 + 0x38);
    if (iVar16 != 0) {
      if (*(int *)(param_1 + 0xb4) != 0) goto LAB_0007d5a0;
      iVar17 = *(int *)(param_1 + 0xb8);
      while (iVar17 != 0) {
LAB_0007d5a0:
        piVar12 = *(int **)(*(int *)(iVar16 + 0x10) + 4);
        if ((((*piVar12 != 0x18) && (*(int *)(iVar16 + 0x20) != 0)) &&
            (*(int *)(*(int *)(iVar16 + 0x20) + 4) != 0)) &&
           ((*(int *)(param_1 + 0xb8) != 0 ||
            ((iVar17 = *(int *)(*(int *)(iVar16 + 0x10) + 8), iVar17 != -1 &&
             (iVar17 <= *(int *)(param_1 + 0x5c))))))) {
          iVar17 = *(int *)(*(int *)(param_1 + 0x60) + *(int *)(iVar16 + 4) * 4);
          puVar15 = *(undefined4 **)(iVar17 + 0x34);
          if (puVar15 == (undefined4 *)0x0) {
            puVar2 = (undefined4 *)FUN_000781b4();
            *(undefined4 **)(iVar17 + 0x34) = puVar2;
          }
          else {
            for (; puVar2 = puVar15, piVar12 != (int *)puVar15[1]; puVar15 = (undefined4 *)*puVar15)
            {
              if ((undefined4 *)*puVar15 == (undefined4 *)0x0) {
                puVar2 = (undefined4 *)FUN_000781b4();
                *puVar15 = puVar2;
                break;
              }
            }
          }
          piVar12 = (int *)puVar2[5];
          if (piVar12 == (int *)0x0) {
            iVar17 = 0;
            local_80 = 0;
          }
          else {
            local_80 = piVar12[1];
            if (local_80 == 0) {
              iVar17 = 0;
            }
            else {
              iVar17 = *piVar12;
            }
          }
          iVar7 = 0;
          if (puVar2[2] != 0) {
            iVar7 = puVar2[3];
          }
          piVar12 = *(int **)(iVar16 + 0x20);
          iVar4 = piVar12[1];
          iVar9 = *piVar12;
          if (local_80 == 0 && iVar7 == 0) {
            puVar2[2] = iVar9;
            puVar2[4] = piVar12[2];
            puVar2[3] = iVar4;
            *piVar12 = 0;
            piVar12[1] = 0;
            piVar12[2] = 0;
          }
          else {
            iVar18 = *(int *)(*(int *)(*(int *)(iVar16 + 0x10) + 4) + 0x20);
            local_7c = 0;
            do {
              piVar12 = *(int **)(*(int *)(iVar9 + local_7c * 4) + 4);
              if (local_80 != 0) {
                iVar19 = 0;
                do {
                  piVar8 = *(int **)(*(int *)(iVar17 + iVar19 * 4) + 4);
                  if (iVar18 == 1) {
                    iVar11 = FUN_00076854(*(undefined4 *)(*piVar12 + 4),*(undefined4 *)(*piVar8 + 4)
                                         );
                    if (iVar11 == -1) goto LAB_0007d218;
                  }
                  else {
                    iVar11 = 0;
                    for (iVar10 = 0; iVar10 < iVar18; iVar10 = iVar10 + 1) {
                      iVar11 = FUN_00076854(*(undefined4 *)(piVar12[iVar10] + 4),
                                            *(undefined4 *)(piVar8[iVar10] + 4));
                      if (iVar11 == -1) goto LAB_0007d218;
                      if (iVar11 == 0) goto LAB_0007d710;
                    }
                  }
                  if (iVar11 == 1) goto LAB_0007d6da;
LAB_0007d710:
                  iVar19 = iVar19 + 1;
                } while (iVar19 < local_80);
              }
              if (iVar7 != 0) {
                iVar19 = 0;
                do {
                  piVar8 = *(int **)(*(int *)(puVar2[2] + iVar19 * 4) + 4);
                  if (iVar18 == 1) {
                    iVar11 = FUN_00076854(*(undefined4 *)(*piVar12 + 4),*(undefined4 *)(*piVar8 + 4)
                                         );
                    if (iVar11 == -1) goto LAB_0007d218;
                    if (iVar11 != 0) {
LAB_0007d6a2:
                      if (puVar2[5] == 0) {
                        iVar11 = FUN_0007707a();
                        puVar2[5] = iVar11;
                        if (iVar11 == 0) goto LAB_0007d218;
                      }
                      iVar11 = FUN_00076148(puVar2[5],*(undefined4 *)(puVar2[2] + iVar19 * 4));
                      if (iVar11 == -1) goto LAB_0007d218;
                      iVar11 = puVar2[3];
                      *(undefined4 *)(puVar2[2] + iVar19 * 4) =
                           *(undefined4 *)(puVar2[2] + (iVar11 + 0x3fffffff) * 4);
                      puVar2[3] = iVar11 + -1;
                      goto LAB_0007d6da;
                    }
                  }
                  else {
                    iVar11 = 0;
                    while( true ) {
                      if (iVar18 <= iVar11) goto LAB_0007d6a2;
                      iVar10 = FUN_00076854(*(undefined4 *)(piVar12[iVar11] + 4),
                                            *(undefined4 *)(piVar8[iVar11] + 4));
                      if (iVar10 == -1) goto LAB_0007d218;
                      if (iVar10 == 0) break;
                      iVar11 = iVar11 + 1;
                    }
                  }
                  iVar19 = iVar19 + 1;
                } while (iVar19 < iVar7);
              }
              uVar6 = *(undefined4 *)(iVar9 + local_7c * 4);
              if (puVar2[2] == 0) {
                puVar2[4] = 10;
                iVar19 = (*xmlMalloc)(0x28);
                puVar2[2] = iVar19;
                if (iVar19 == 0) {
                  pcVar5 = "allocating an array of IDC node-table items";
                  goto LAB_0007d7b0;
                }
              }
              else {
                iVar19 = puVar2[4];
                if (iVar19 <= (int)puVar2[3]) {
                  puVar2[4] = iVar19 << 1;
                  iVar19 = (*xmlRealloc)(puVar2[2],iVar19 << 3);
                  puVar2[2] = iVar19;
                  if (iVar19 == 0) {
                    pcVar5 = "re-allocating an array of IDC node-table items";
                    goto LAB_0007d7b0;
                  }
                }
              }
              iVar19 = puVar2[3];
              puVar2[3] = iVar19 + 1;
              *(undefined4 *)(puVar2[2] + iVar19 * 4) = uVar6;
LAB_0007d6da:
              local_7c = local_7c + 1;
            } while (local_7c < iVar4);
          }
        }
        iVar16 = *(int *)(iVar16 + 8);
        iVar17 = iVar16;
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x68) + 0x4c) != 0) {
      iVar16 = *(int *)(*(int *)(param_1 + 0x68) + 0x38);
      local_78 = "No match found for key-sequence %s of keyref \'%s\'";
      local_74 = "More than one match found for key-sequence %s of keyref \'%s\'";
      for (; iVar16 != 0; iVar16 = *(int *)(iVar16 + 8)) {
        if (((*(int *)(iVar16 + 0x14) == 0x18) && (*(int *)(iVar16 + 0x20) != 0)) &&
           (*(int *)(*(int *)(iVar16 + 0x20) + 4) != 0)) {
          iVar17 = *(int *)(*(int *)(iVar16 + 0x10) + 4);
          iVar7 = *(int *)(iVar17 + 0x20);
          for (piVar12 = *(int **)(*(int *)(param_1 + 0x68) + 0x34); piVar12 != (int *)0x0;
              piVar12 = (int *)*piVar12) {
            if (*(int *)(*(int *)(iVar17 + 0x24) + 4) == piVar12[1]) {
              bVar21 = false;
              if ((piVar12[5] != 0) && (bVar21 = false, *(int *)(piVar12[5] + 4) != 0)) {
                bVar21 = true;
              }
              goto LAB_0007d810;
            }
          }
          bVar21 = false;
LAB_0007d810:
          for (iVar17 = 0; iVar17 < (*(int **)(iVar16 + 0x20))[1]; iVar17 = iVar17 + 1) {
            iVar4 = *(int *)(**(int **)(iVar16 + 0x20) + iVar17 * 4);
            if (piVar12 == (int *)0x0) {
LAB_0007d854:
              local_54 = 0;
              local_50[0] = 0;
              uVar6 = FUN_0007b608(param_1,&local_54,*(undefined4 *)(iVar4 + 4),iVar7);
              uVar3 = FUN_00076430(local_50,*(undefined4 *)(*(int *)(iVar16 + 0x10) + 4));
              pcVar5 = local_78;
LAB_0007d87a:
              FUN_00077eec(param_1,iVar4,pcVar5,uVar6,uVar3);
              if (local_54 != 0) {
                (*xmlFree)();
                local_54 = 0;
              }
              if (local_50[0] != 0) {
                (*xmlFree)();
              }
            }
            else {
              iVar18 = *(int *)(iVar4 + 4);
              iVar9 = 0;
              for (iVar19 = 0; iVar19 < piVar12[3]; iVar19 = iVar19 + 1) {
                iVar11 = *(int *)(*(int *)(piVar12[2] + iVar19 * 4) + 4);
                for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
                  iVar9 = FUN_00076854(*(undefined4 *)(*(int *)(iVar11 + iVar10 * 4) + 4),
                                       *(undefined4 *)(*(int *)(iVar18 + iVar10 * 4) + 4));
                  if (iVar9 == 0) goto LAB_0007d8ba;
                  if (iVar9 == -1) goto LAB_0007d218;
                }
                if (iVar9 == 1) goto LAB_0007d95c;
LAB_0007d8ba:
              }
              if (iVar9 == 0) {
                if (bVar21) {
                  iVar9 = 0;
                  for (iVar19 = 0; iVar19 < ((int *)piVar12[5])[1]; iVar19 = iVar19 + 1) {
                    iVar11 = *(int *)(*(int *)(*(int *)piVar12[5] + iVar19 * 4) + 4);
                    for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
                      iVar9 = FUN_00076854(*(undefined4 *)(*(int *)(iVar11 + iVar10 * 4) + 4),
                                           *(undefined4 *)(*(int *)(iVar18 + iVar10 * 4) + 4));
                      if (iVar9 == 0) goto LAB_0007d94a;
                      if (iVar9 == -1) goto LAB_0007d218;
                    }
                    if (iVar9 == 1) {
                      local_54 = 0;
                      local_50[0] = 0;
                      uVar6 = FUN_0007b608(param_1,&local_54,*(undefined4 *)(iVar4 + 4),iVar7);
                      uVar3 = FUN_00076430(local_50,*(undefined4 *)(*(int *)(iVar16 + 0x10) + 4));
                      pcVar5 = local_74;
                      goto LAB_0007d87a;
                    }
LAB_0007d94a:
                  }
                  if (iVar9 != 0) goto LAB_0007d95c;
                }
                goto LAB_0007d854;
              }
            }
LAB_0007d95c:
          }
        }
      }
    }
    if (((*(int *)(iVar14 + 0x34) != 0) && (0 < *(int *)(param_1 + 0x5c))) &&
       (((*(int *)(param_1 + 0xb4) != 0 || (*(int *)(param_1 + 0xb8) != 0)) &&
        (piVar12 = *(int **)(*(int *)(param_1 + 0x68) + 0x34), piVar12 != (int *)0x0)))) {
      iVar17 = 0;
      iVar16 = 0;
      iVar7 = *(int *)(*(int *)(param_1 + 0x60) + (*(int *)(param_1 + 0x5c) + 0x3fffffff) * 4);
      do {
        if ((piVar12[3] != 0) || ((piVar12[5] != 0 && (*(int *)(piVar12[5] + 4) != 0)))) {
          iVar4 = piVar12[1];
          if (*(int *)(param_1 + 0xb8) == 0) {
            piVar8 = *(int **)(param_1 + 0x6c);
            do {
              if (piVar8[1] == iVar4) {
                if ((piVar8[2] == -1) || (*(int *)(param_1 + 0x5c) <= piVar8[2])) goto LAB_0007da78;
                break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
          for (piVar8 = *(int **)(iVar7 + 0x34); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            if (piVar8[1] == iVar4) {
              local_78 = (char *)piVar8[3];
              piVar13 = (int *)piVar8[5];
              if (piVar13 == (int *)0x0) {
                local_80 = 0;
                local_7c = 0;
              }
              else {
                local_7c = piVar13[1];
                if (local_7c == 0) {
                  local_80 = 0;
                }
                else {
                  local_80 = *piVar13;
                }
              }
              iVar4 = *(int *)(iVar4 + 0x20);
              iVar18 = piVar8[2];
              iVar9 = 0;
              goto LAB_0007da6c;
            }
          }
          piVar8 = (int *)FUN_000781b4();
          if (piVar8 == (int *)0x0) goto LAB_0007d218;
          iVar4 = piVar12[3];
          if (iVar4 != 0) {
            if (*(int *)(param_1 + 0xbc) == 0) {
              piVar8[2] = piVar12[2];
              piVar12[2] = 0;
              piVar8[4] = piVar12[4];
              piVar12[4] = 0;
              piVar8[3] = iVar4;
              piVar12[3] = 0;
            }
            else {
              __dest = (void *)(*xmlMalloc)(iVar4 << 2);
              piVar8[2] = (int)__dest;
              if (__dest == (void *)0x0) {
                FUN_00078190(0,"allocating an array of IDC node-table items");
                FUN_00075f1e(piVar8);
                goto LAB_0007d218;
              }
              iVar4 = piVar12[3];
              __src = (void *)piVar12[2];
              piVar8[3] = iVar4;
              piVar8[4] = iVar4;
              memcpy(__dest,__src,piVar12[3] << 2);
            }
          }
          if (piVar12[5] != 0) {
            if (piVar8[5] != 0) {
              FUN_00075b74();
            }
            piVar8[5] = piVar12[5];
            piVar12[5] = 0;
          }
          if (*(int *)(iVar7 + 0x34) != 0) {
            *piVar8 = *(int *)(iVar7 + 0x34);
          }
          *(int **)(iVar7 + 0x34) = piVar8;
        }
LAB_0007da78:
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
    FUN_00076dba(param_1,iVar14);
    iVar14 = *(int *)(param_1 + 0x5c);
    if (iVar14 == 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      return 0;
    }
    for (piVar12 = *(int **)(param_1 + 0x6c); piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      if (iVar14 == piVar12[2]) {
        piVar12[2] = 0xffffffff;
      }
    }
    *(int *)(param_1 + 0x5c) = iVar14 + -1;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 0x60) + (iVar14 + -1) * 4);
    return local_88;
  }
LAB_0007d218:
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return -1;
LAB_0007da6c:
  if (piVar12[3] <= iVar9) goto LAB_0007da78;
  iVar19 = *(int *)(piVar12[2] + iVar9 * 4);
  if (iVar19 != 0) {
    if (local_7c != 0) {
      iVar10 = 0;
      iVar11 = iVar16;
      while( true ) {
        iVar16 = iVar11;
        if (local_7c <= iVar10) break;
        iVar16 = *(int *)(local_80 + iVar10 * 4);
        if (iVar4 == 1) {
          iVar17 = FUN_00076854(*(undefined4 *)(**(int **)(iVar19 + 4) + 4),
                                *(undefined4 *)(**(int **)(iVar16 + 4) + 4));
          if (iVar17 == -1) goto LAB_0007d218;
          iVar16 = iVar11;
          if (iVar17 != 0) goto LAB_0007db12;
        }
        else {
          for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
            iVar17 = FUN_00076854(*(undefined4 *)(*(int *)(*(int *)(iVar19 + 4) + iVar11 * 4) + 4),
                                  *(undefined4 *)(*(int *)(*(int *)(iVar16 + 4) + iVar11 * 4) + 4));
            if (iVar17 == -1) goto LAB_0007d218;
            if (iVar17 == 0) goto LAB_0007dacc;
          }
LAB_0007db12:
          if (iVar17 == 1) goto LAB_0007db16;
        }
LAB_0007dacc:
        iVar10 = iVar10 + 1;
        iVar11 = iVar16;
      }
      if (local_7c != iVar10) goto LAB_0007db16;
    }
    if (local_78 == (char *)0x0) goto LAB_0007db16;
    for (iVar11 = 0; iVar11 < (int)local_78; iVar11 = iVar11 + 1) {
      iVar16 = *(int *)(iVar18 + iVar11 * 4);
      if (iVar4 == 1) {
        iVar17 = FUN_00076854(*(undefined4 *)(**(int **)(iVar19 + 4) + 4),
                              *(undefined4 *)(**(int **)(iVar16 + 4) + 4));
        if (iVar17 == -1) goto LAB_0007d218;
        if (iVar17 != 0) goto LAB_0007dbb0;
      }
      else {
        for (iVar10 = 0; iVar10 < iVar4; iVar10 = iVar10 + 1) {
          iVar17 = FUN_00076854(*(undefined4 *)(*(int *)(*(int *)(iVar19 + 4) + iVar10 * 4) + 4),
                                *(undefined4 *)(*(int *)(*(int *)(iVar16 + 4) + iVar10 * 4) + 4));
          if (iVar17 == -1) goto LAB_0007d218;
          if (iVar17 == 0) goto LAB_0007db52;
        }
LAB_0007dbb0:
        if (iVar17 == 1) goto LAB_0007dbb4;
      }
LAB_0007db52:
    }
    if (local_78 != (char *)iVar11) {
LAB_0007dbb4:
      iVar20 = (int)local_78 + -1;
      iVar19 = piVar8[3];
      uVar6 = *(undefined4 *)(iVar18 + iVar20 * 4);
      iVar10 = iVar19 + -1;
      piVar8[3] = iVar10;
      *(undefined4 *)(iVar18 + iVar11 * 4) = uVar6;
      if (local_78 != (char *)iVar19) {
        *(undefined4 *)(iVar18 + iVar20 * 4) = *(undefined4 *)(iVar18 + iVar10 * 4);
      }
      if (piVar8[5] == 0) {
        iVar19 = FUN_0007707a();
        piVar8[5] = iVar19;
        if (iVar19 == 0) goto LAB_0007d218;
      }
      FUN_00076148(piVar8[5],iVar16);
      local_78 = (char *)iVar20;
      goto LAB_0007db16;
    }
    if (piVar8[2] == 0) {
      iVar18 = (*xmlMalloc)(0x28);
      piVar8[2] = iVar18;
      if (iVar18 == 0) {
        pcVar5 = "allocating IDC list of node-table items";
LAB_0007d7b0:
        FUN_00078190(0,pcVar5);
        goto LAB_0007d218;
      }
      piVar8[4] = 1;
    }
    else {
      iVar18 = piVar8[4];
      if (iVar18 <= piVar8[3]) {
        piVar8[4] = iVar18 << 1;
        iVar18 = (*xmlRealloc)(piVar8[2],iVar18 << 3);
        piVar8[2] = iVar18;
        if (iVar18 == 0) {
          pcVar5 = "re-allocating IDC list of node-table items";
          goto LAB_0007d7b0;
        }
      }
    }
    iVar18 = piVar8[2];
    iVar11 = piVar8[3];
    piVar8[3] = iVar11 + 1;
    *(int *)(iVar18 + iVar11 * 4) = iVar19;
  }
LAB_0007db16:
  iVar9 = iVar9 + 1;
  goto LAB_0007da6c;
}
