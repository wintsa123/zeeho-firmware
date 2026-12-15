// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CIDME_GetCidcb、L2CA_CullConfigPtrs、L2CA_ConfigRspCs、FUN_0027008c、FUN_00270888，操作全局量 LAB_0027139e、LAB_0027136e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00271344
// 地址：0x271344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00271344(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  char *pcVar11;
  ushort uVar12;
  ushort uVar13;
  char *pcVar14;
  byte bVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  char cVar20;
  uint uVar21;
  bool bVar22;
  uint local_88;
  ushort local_74 [6];
  ushort local_68;
  ushort local_66;
  undefined1 *local_64;
  byte *local_60;
  ushort local_54;
  ushort local_50 [7];
  ushort local_42;
  int local_40;
  byte *local_3c;
  ushort local_30;
  int local_2c;

  uVar16 = *(ushort *)(param_1 + 4);
  local_2c = __stack_chk_guard;
  if ((int)((uint)uVar16 << 0x15) < 0) goto LAB_0027139e;
  if (-1 < (int)((uint)uVar16 << 0x17)) {
    uVar10 = (uint)*(ushort *)(param_2 + 0xc);
    goto LAB_0027136e;
  }
  uVar2 = *(undefined2 *)(param_2 + 4);
  *(ushort *)(param_1 + 4) = uVar16 & 0xfe1f;
  iVar7 = CIDME_GetCidcb(uVar2);
  if (iVar7 != 0) {
    uVar10 = (uint)*(ushort *)(param_2 + 0xc);
    if ((((-1 < (int)(uVar10 << 0x1f)) || (*(ushort *)(iVar7 + 0xe) <= *(ushort *)(param_2 + 0x18)))
        && ((-1 < (int)(uVar10 << 0x1e) || (*(short *)(param_2 + 0x1a) == *(short *)(iVar7 + 0x10)))
           )) && ((*(ushort *)(param_2 + 0xc) & 0x24) == 0)) {
      pcVar14 = *(char **)(iVar7 + 0x34);
      if (-1 < (int)(uVar10 << 0x1c)) {
        if (pcVar14 != (char *)0x0) {
LAB_002718c2:
          if ((((pcVar14[2] & 7U) != 0) && ((int)(uVar10 << 0x1b) < 0)) &&
             (*(char *)(param_2 + 0x24) != pcVar14[3])) goto LAB_002713d2;
        }
LAB_0027136e:
        iVar7 = param_2 + 0xc;
        uVar2 = *(undefined2 *)(param_2 + 4);
        uVar3 = *(undefined1 *)(param_2 + 10);
        if (*(char *)(param_2 + 0x10) != '\0' || (uVar10 & 0xffe0) != 0) {
          *(short *)(param_2 + 0xc) = (short)(uVar10 & 0xffe0);
          L2CA_CullConfigPtrs(iVar7);
          L2CA_ConfigRspCs(uVar2,uVar3,3,iVar7);
          goto LAB_0027139e;
        }
        iVar6 = FUN_0027008c(param_1,*(undefined2 *)(param_1 + 0x3c),0,local_74,local_50);
        if (iVar6 == 0) {
          *(undefined1 *)(param_1 + 0x3e) = 5;
          *(undefined2 *)(param_1 + 0x40) = 0xffff;
          *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3a) + 1;
          FUN_00270888(param_1,0x807);
          goto LAB_0027139e;
        }
        iVar6 = FUN_0026fd14(local_50,8);
        if (iVar6 == 0) {
          iVar6 = FUN_0026fd14(iVar7,8);
          bVar4 = false;
          if ((iVar6 != 0) && (bVar4 = false, **(char **)(param_2 + 0x20) != '\0')) {
            bVar4 = true;
            CsrPmemFree(local_60);
            local_60 = (byte *)CsrPmemAlloc(10);
            *local_60 = 0;
            local_60[1] = 0;
            local_60[2] = 0;
            local_60[3] = 0;
            local_74[0] = local_74[0] | 8;
            local_60[4] = 0;
            local_60[5] = 0;
            local_60[6] = 0;
            local_60[7] = 0;
            local_60[8] = 0;
            local_60[9] = 0;
          }
        }
        else {
          iVar6 = FUN_0026fd14(iVar7,8);
          if (iVar6 == 0) {
            if (*local_3c == 0) {
              uVar10 = 0;
              bVar22 = false;
              uVar18 = 0;
            }
            else {
              uVar21 = 1;
              uVar17 = (uint)*local_60 | 1 << (uint)*local_3c & 0xffU;
              uVar10 = 0;
              bVar22 = false;
LAB_002714ba:
              if ((uVar21 & uVar17) == 0) {
                if ((int)(uVar17 << 0x1f) < 0) {
                  *local_3c = 0;
                  uVar17 = (uint)*local_60;
                }
                else {
                  uVar17 = (uint)*local_60;
                }
                goto LAB_002714d4;
              }
              *local_3c = (byte)uVar10;
              uVar18 = (uint)*local_3c;
            }
LAB_00271b18:
            bVar4 = false;
          }
          else {
            uVar10 = (uint)**(byte **)(param_2 + 0x20);
            uVar18 = (uint)*local_3c;
            uVar17 = (uint)*local_60;
            if (uVar18 == uVar10) {
              bVar22 = true;
              goto LAB_00271b18;
            }
            bVar22 = true;
            if ((1 < uVar10 - 1) && (uVar10 <= uVar18)) {
              uVar21 = 1 << uVar10;
              uVar17 = uVar17 | 1 << uVar18 & 0xffU;
              goto LAB_002714ba;
            }
LAB_002714d4:
            if (uVar17 == 0) {
LAB_00271ab6:
              L2CA_FreeConfigPtrs(local_50);
              L2CA_FreeConfigPtrs(local_74);
              FUN_00270888(param_1,0x819);
              goto LAB_0027139e;
            }
            bVar4 = true;
            if (((uint)*(ushort *)(param_1 + 0x40) & 1 << uVar10) == 0) goto LAB_00271ab6;
            *(ushort *)(param_1 + 0x40) = *(ushort *)(param_1 + 0x40) & ~(ushort)(1 << uVar10);
            uVar18 = (uint)*local_3c;
          }
          if (uVar18 == 0) {
            *local_60 = 0;
            local_60[1] = 0;
            local_60[2] = 0;
            local_60[3] = 0;
            local_60[4] = 0;
            local_60[5] = 0;
            local_60[6] = 0;
            local_60[7] = 0;
            local_60[8] = 0;
            local_60[9] = 0;
            if (uVar10 != 0) {
              local_74[0] = local_74[0] | 8;
            }
          }
          else if (-1 < (int)((uint)*(ushort *)(param_1 + 0x24) << 0x1c)) {
            *local_60 = (byte)uVar18;
            if (bVar22) {
              iVar6 = *(int *)(param_2 + 0x20);
              uVar16 = *(ushort *)(local_3c + 8);
              uVar12 = *(ushort *)(local_60 + 8);
              if (iVar6 == -8) {
                uVar13 = uVar16;
                if (uVar16 < uVar12) {
LAB_00271b4c:
                  if (uVar12 < uVar13) {
                    uVar13 = *(ushort *)(iVar6 + 8);
                    goto LAB_00271b54;
                  }
                }
LAB_00271542:
                *(ushort *)(local_60 + 8) = uVar13;
                *(ushort *)(iVar6 + 8) = uVar13;
              }
              else {
                uVar13 = *(ushort *)(iVar6 + 8);
                if (uVar16 < uVar12) {
                  if (uVar16 <= uVar13) goto LAB_00271b4c;
LAB_00271b88:
                  *(ushort *)(local_60 + 8) = uVar16;
                  uVar13 = *(ushort *)(iVar6 + 8);
                }
                else if (uVar12 <= uVar13) {
                  if (uVar13 <= uVar16) goto LAB_00271542;
                  goto LAB_00271b88;
                }
LAB_00271b54:
                *(ushort *)(local_60 + 8) = uVar13;
              }
              if (uVar18 == 4) goto LAB_00271b3c;
              local_60[2] = *(byte *)(iVar6 + 2);
              iVar6 = *(int *)(param_2 + 0x20);
              uVar16 = *(ushort *)(param_2 + 0xc);
              uVar2 = *(undefined2 *)(iVar6 + 6);
              *(undefined2 *)(local_60 + 4) = *(undefined2 *)(iVar6 + 4);
              *(undefined2 *)(local_60 + 6) = uVar2;
              if ((int)((uint)uVar16 << 0x19) < 0) goto LAB_00271b62;
              uVar16 = (ushort)*(byte *)(iVar6 + 1);
            }
            else {
              if (uVar18 == 4) {
LAB_00271b3c:
                local_60[1] = 0;
                local_60[2] = 0;
                local_60[4] = 0;
                local_60[5] = 0;
                local_60[6] = 0;
                local_60[7] = 0;
                local_74[0] = local_74[0] | 8;
                goto LAB_00271598;
              }
              if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x19) < 0) {
LAB_00271b62:
                uVar16 = *(ushort *)(param_2 + 0x2c);
              }
              else {
                uVar16 = local_30;
              }
            }
            if (uVar16 == 0) {
              uVar16 = 1;
            }
            if ((uVar16 <= local_54) || (uVar16 <= local_30)) {
              local_54 = uVar16;
            }
            if (local_54 < 0x40) {
              local_60[1] = (byte)local_54;
              local_74[0] = local_74[0] | 8;
            }
            else {
              local_60[1] = 0x3f;
              local_74[0] = local_74[0] | 0x48;
            }
          }
        }
LAB_00271598:
        iVar6 = FUN_0026fd14(local_50,4);
        if (iVar6 == 0) {
          iVar7 = FUN_0026fd14(iVar7,4);
          if ((iVar7 != 0) && (*(char *)(*(int *)(param_2 + 0x1c) + 1) != '\x01')) {
            CsrPmemFree(local_64);
            pvVar9 = (void *)CsrPmemAlloc(0x18);
            local_64 = memset(pvVar9,0,0x18);
            bVar4 = true;
            *(undefined4 *)(local_64 + 0x10) = 0xffffffff;
            local_74[0] = local_74[0] | 4;
            *(undefined4 *)(local_64 + 0x14) = 0xffffffff;
            local_64[1] = 1;
          }
        }
        else {
          iVar7 = FUN_0026fd14(iVar7,4);
          if (iVar7 == 0) {
            bVar22 = true;
            cVar20 = *(char *)(local_40 + 1);
            bVar5 = false;
LAB_002715c0:
            if (cVar20 != '\x02') {
              bVar22 = false;
            }
            if (bVar22) {
              cVar20 = false;
              goto LAB_00271934;
            }
          }
          else {
            cVar1 = *(char *)(*(int *)(param_2 + 0x1c) + 1);
            cVar20 = *(char *)(local_40 + 1);
            if (cVar1 != '\x02' || cVar20 != '\x01') {
              bVar5 = true;
              bVar22 = cVar1 == '\x01';
              goto LAB_002715c0;
            }
            bVar5 = true;
            cVar20 = bVar5;
LAB_00271934:
            bVar4 = true;
          }
          local_74[0] = local_74[0] | 4;
          local_64[1] = cVar20;
          *local_64 = 0;
          uVar18 = *(uint *)(local_40 + 4);
          uVar10 = uVar18;
          if (bVar5) {
            uVar17 = *(uint *)(local_64 + 4);
            if (*(int *)(param_2 + 0x1c) == -4) goto LAB_002715f4;
            uVar10 = *(uint *)(*(int *)(param_2 + 0x1c) + 4);
            if (uVar18 < uVar17) {
              if (uVar10 < uVar18) {
LAB_00271a96:
                *(uint *)(local_64 + 4) = uVar18;
              }
              else if (uVar10 <= uVar17) goto LAB_002715f4;
            }
            else if (uVar17 <= uVar10) {
              if (uVar18 < uVar10) goto LAB_00271a96;
              goto LAB_002715f4;
            }
            bVar4 = true;
          }
          else {
LAB_002715f4:
            *(uint *)(local_64 + 4) = uVar10;
          }
          uVar18 = *(uint *)(local_40 + 8);
          uVar10 = uVar18;
          if (bVar5) {
            uVar17 = *(uint *)(local_64 + 8);
            if (*(int *)(param_2 + 0x1c) == -8) goto LAB_002715fe;
            uVar10 = *(uint *)(*(int *)(param_2 + 0x1c) + 8);
            if (uVar18 < uVar17) {
              if (uVar10 < uVar18) {
LAB_00271a92:
                *(uint *)(local_64 + 8) = uVar18;
              }
              else if (uVar10 <= uVar17) goto LAB_002715fe;
            }
            else if (uVar17 <= uVar10) {
              if (uVar18 < uVar10) goto LAB_00271a92;
              goto LAB_002715fe;
            }
            bVar4 = true;
          }
          else {
LAB_002715fe:
            *(uint *)(local_64 + 8) = uVar10;
          }
          uVar10 = *(uint *)(local_40 + 0xc);
          if (bVar5) {
            uVar18 = *(uint *)(local_64 + 0xc);
            if (*(int *)(param_2 + 0x1c) == -0xc) goto LAB_00271a1e;
            uVar17 = *(uint *)(*(int *)(param_2 + 0x1c) + 0xc);
            if (uVar10 < uVar18) {
              if (uVar17 < uVar10) {
LAB_00271980:
                *(uint *)(local_64 + 0xc) = uVar10;
                goto LAB_00271982;
              }
              uVar10 = uVar17;
              goto LAB_00271a14;
            }
            if (uVar18 <= uVar17) {
              if (uVar10 < uVar17) goto LAB_00271980;
              uVar10 = uVar17;
              goto LAB_00271630;
            }
LAB_00271982:
            bVar4 = true;
          }
          else {
            uVar18 = *(uint *)(local_64 + 0xc);
LAB_00271a1e:
            if (uVar10 < uVar18) {
LAB_00271a14:
              if (uVar18 < uVar10) goto LAB_00271982;
            }
LAB_00271630:
            *(uint *)(local_64 + 0xc) = uVar10;
          }
          uVar18 = *(uint *)(local_40 + 0x10);
          uVar10 = uVar18;
          if (bVar5) {
            uVar17 = *(uint *)(local_64 + 0x10);
            if (*(int *)(param_2 + 0x1c) == -0x10) goto LAB_0027163a;
            uVar10 = *(uint *)(*(int *)(param_2 + 0x1c) + 0x10);
            if (uVar18 < uVar17) {
              if (uVar10 < uVar18) {
LAB_00271a9a:
                *(uint *)(local_64 + 0x10) = uVar18;
              }
              else if (uVar10 <= uVar17) goto LAB_0027163a;
            }
            else if (uVar17 <= uVar10) {
              if (uVar18 < uVar10) goto LAB_00271a9a;
              goto LAB_0027163a;
            }
            bVar4 = true;
          }
          else {
LAB_0027163a:
            *(uint *)(local_64 + 0x10) = uVar10;
          }
          uVar10 = *(uint *)(local_40 + 0x14);
          if (bVar5) {
            uVar18 = *(uint *)(local_64 + 0x14);
            if (*(int *)(param_2 + 0x1c) == -0x14) goto LAB_002719d2;
            uVar17 = *(uint *)(*(int *)(param_2 + 0x1c) + 0x14);
            if (uVar10 < uVar18) {
              if (uVar17 < uVar10) {
LAB_00271986:
                *(uint *)(local_64 + 0x14) = uVar10;
                goto LAB_00271988;
              }
              uVar10 = uVar17;
              goto LAB_002719ca;
            }
            if (uVar18 <= uVar17) {
              if (uVar10 < uVar17) goto LAB_00271986;
              uVar10 = uVar17;
              goto LAB_00271666;
            }
LAB_00271988:
            bVar4 = true;
          }
          else {
            uVar18 = *(uint *)(local_64 + 0x14);
LAB_002719d2:
            if (uVar10 < uVar18) {
LAB_002719ca:
              if (uVar18 < uVar10) goto LAB_00271988;
            }
LAB_00271666:
            *(uint *)(local_64 + 0x14) = uVar10;
          }
        }
        uVar16 = local_74[0];
        if ((int)((uint)local_50[0] << 0x1f) < 0) {
          uVar10 = (uint)*(ushort *)(param_2 + 0xc);
          if ((*(ushort *)(param_2 + 0xc) & 1) == 0) {
            uVar12 = 0x3fd;
          }
          else {
            uVar12 = *(ushort *)(param_2 + 0x18);
          }
          uVar18 = local_74[0] | 1;
          local_74[0] = (ushort)uVar18;
LAB_00271690:
          uVar13 = (ushort)uVar18;
          if (local_68 <= uVar12) {
            local_68 = uVar12;
            goto LAB_0027169e;
          }
          if ((uVar16 & 0x20) == 0) {
            bVar4 = true;
            goto LAB_002716a6;
          }
LAB_00271972:
          uVar8 = 1;
          FUN_00270654(param_1 + 0x30,uVar10,1);
        }
        else {
          uVar10 = (uint)*(ushort *)(param_2 + 0xc);
          if (((*(ushort *)(param_2 + 0xc) & 1) != 0) &&
             (uVar12 = *(ushort *)(param_2 + 0x18), uVar12 != 0x3fd)) {
            uVar18 = local_74[0] | 1;
            local_74[0] = (ushort)uVar18;
            goto LAB_00271690;
          }
          uVar18 = (uint)local_74[0];
LAB_0027169e:
          uVar13 = (ushort)uVar18;
          if (-1 < (int)(uVar18 << 0x1a)) {
LAB_002716a6:
            if ((int)((uint)local_50[0] << 0x1e) < 0) {
              if ((uVar10 & 2) != 0) {
                uVar16 = *(ushort *)(param_2 + 0x1a);
                goto LAB_00271958;
              }
              uVar16 = 0xffff;
              if (local_42 < local_66) {
LAB_00271b1c:
                local_74[0] = uVar13 | 2;
                if (local_66 < uVar16) goto LAB_00271972;
              }
              else {
LAB_002716d4:
                if (local_42 < uVar16) goto LAB_0027196e;
              }
              local_66 = uVar16;
              local_74[0] = uVar13 | 2;
            }
            else if (((uVar10 & 2) != 0) && (uVar16 = *(ushort *)(param_2 + 0x1a), uVar16 != 0xffff)
                    ) {
LAB_00271958:
              local_74[0] = uVar13 | 2;
              if (local_42 < local_66) {
                if (local_42 <= uVar16) goto LAB_00271b1c;
LAB_0027196e:
                local_74[0] = uVar13 | 2;
                local_66 = local_42;
              }
              else if (local_66 <= uVar16) goto LAB_002716d4;
              goto LAB_00271972;
            }
          }
          if (bVar4) {
            uVar10 = (uint)*(ushort *)(param_2 + 0xc);
            goto LAB_00271972;
          }
          puVar19 = *(ushort **)(param_1 + 0x30);
          if (puVar19 == (ushort *)0x0) {
            pvVar9 = (void *)CsrPmemAlloc(0x24);
            puVar19 = memset(pvVar9,0,0x24);
            uVar10 = (uint)*(ushort *)(param_2 + 0xc);
            *(ushort **)(param_1 + 0x30) = puVar19;
          }
          local_88 = (uint)*puVar19;
          pcVar14 = *(char **)(param_2 + 0x20);
          if ((uVar10 & 1) == 0) {
            uVar16 = 0x3fd;
          }
          else {
            uVar16 = *(ushort *)(param_2 + 0x18);
            local_88 = local_88 | 1;
          }
          puVar19[6] = uVar16;
          uVar18 = (uVar10 & 0xf) >> 3;
          if ((uVar18 & pcVar14 != (char *)0x0) != 0) {
            local_88 = local_88 | 8;
            CsrPmemFree(*(undefined4 *)(puVar19 + 10));
            uVar8 = CsrMemDup(pcVar14,10);
            *(undefined4 *)(puVar19 + 10) = uVar8;
          }
          if (((uVar10 & 4) != 0) && (-1 < (int)(local_88 << 0x1d))) {
            local_88._0_2_ = (ushort)local_88 | 4;
            uVar8 = L2CA_AllocQoS();
            *(undefined4 *)(puVar19 + 8) = uVar8;
          }
          if ((uVar10 & 0x40) == 0) {
LAB_0027198c:
            if (pcVar14 == (char *)0x0) goto LAB_00271992;
LAB_00271784:
            if (*pcVar14 == '\0') goto LAB_00271992;
            if ((uVar10 & 0x10) == 0) {
              bVar15 = 1;
            }
            else {
              bVar15 = (byte)puVar19[0xc] | *(byte *)(param_2 + 0x24);
            }
            local_88._0_2_ = (ushort)local_88 | 0x10;
            *(byte *)(puVar19 + 0xc) = bVar15;
          }
          else {
            local_88._0_2_ = (ushort)local_88 | 0x40;
            puVar19[0x10] = *(ushort *)(param_2 + 0x2c);
            if (uVar18 == 0) goto LAB_0027198c;
            if ((pcVar14 != (char *)0x0) != 0) {
              *(undefined1 *)(*(int *)(puVar19 + 10) + 1) = 0;
              goto LAB_00271784;
            }
LAB_00271992:
            *(undefined1 *)(puVar19 + 0xc) = 0;
            local_88._0_2_ = (ushort)local_88 & 0xffef;
          }
          uVar16 = *(ushort *)(param_1 + 4);
          *puVar19 = (ushort)local_88;
          *(ushort *)(param_1 + 4) = uVar16 | 0x80;
          uVar8 = 0;
        }
        L2CA_FreeConfigPtrs(local_50);
        L2CA_ConfigRspCs(*(undefined2 *)(param_2 + 4),*(undefined1 *)(param_2 + 10),uVar8,local_74);
        iVar7 = FUN_00270a2c(param_1);
        if (iVar7 != 0) {
          FUN_00271284(param_1);
        }
        goto LAB_0027139e;
      }
      pcVar11 = *(char **)(param_2 + 0x20);
      if (pcVar14 == (char *)0x0) {
LAB_00271b66:
        if (*pcVar11 == '\0') goto LAB_0027136e;
      }
      else if (((pcVar11[1] == *pcVar14) && (*(short *)(pcVar11 + 8) == *(short *)(pcVar14 + 6))) &&
              (pcVar11[2] == pcVar14[5])) {
        if (pcVar14[2] == '\0') goto LAB_00271b66;
        if ((((-1 < (int)(uVar10 << 0x1b)) || (*(char *)(param_2 + 0x24) != '\0')) ||
            (pcVar14[3] != '\x01')) && (*pcVar11 == pcVar14[2])) goto LAB_002718c2;
      }
    }
  }
LAB_002713d2:
  if (*(short *)(param_1 + 0x2c) == -1) {
    FUN_002705fc(*(undefined2 *)(param_2 + 4),*(undefined1 *)(param_2 + 10));
  }
  else {
    FUN_0026feac(param_1,*(undefined1 *)(param_2 + 10));
    L2CA_FreeConfigPtrs(*(undefined4 *)(param_1 + 0x28));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_002706ec((undefined4 *)(param_1 + 0x28),param_2 + 0xc);
  }
LAB_0027139e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
