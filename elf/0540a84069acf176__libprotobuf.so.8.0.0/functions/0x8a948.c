// 功能：实现 PrintUnknownFields：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintUnknownFields、SimpleItoa_abi_cxx11_、TextGenerator::Print、memcpy、operator_delete，使用字符串 " "，并访问全局量 LAB_0008b0b6，按多分支选择处理路径。
// 名称：PrintUnknownFields
// 地址：0x8a948
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintUnknownFields(google::protobuf::UnknownFieldSet
   const&, google::protobuf::TextFormat::Printer::TextGenerator&) const */

void __thiscall
google::protobuf::TextFormat::Printer::PrintUnknownFields
          (Printer *this,UnknownFieldSet *param_1,TextGenerator *param_2)

{
  byte bVar1;
  LogMessage *pLVar2;
  char *pcVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  TextGenerator TVar6;
  int iVar7;
  size_t sVar8;
  size_t sVar9;
  TextGenerator TVar10;
  int *piVar11;
  int iVar12;
  string *psVar13;
  size_t sVar14;
  void *pvVar15;
  undefined *puVar16;
  void *pvVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  undefined *puVar21;
  char *pcVar22;
  bool bVar23;
  undefined8 uVar24;
  int local_a0;
  size_t local_90;
  void *local_8c;
  LogFinisher aLStack_6c [4];
  void *local_68;
  char *local_64;
  int local_60;
  char acStack_5c [16];
  char *local_4c;
  int local_48;
  char acStack_44 [32];

  piVar11 = *(int **)param_1;
  if (piVar11 != (int *)0x0) {
    local_a0 = 0;
    do {
      iVar7 = *piVar11;
      if (piVar11[1] - iVar7 >> 4 <= local_a0) {
        return;
      }
      iVar12 = iVar7 + local_a0 * 0x10;
      SimpleItoa_abi_cxx11_((protobuf *)&local_64,*(uint *)(iVar7 + local_a0 * 0x10) & 0x1fffffff);
      switch(*(byte *)(iVar12 + 3) >> 5) {
      case 0:
        TextGenerator::Print(param_2,local_64,local_60);
        uVar4 = extraout_r1;
        if (param_2[0xd] == (TextGenerator)0x0) {
          if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b0b6:
            sVar14 = *(size_t *)(param_2 + 8);
            pcVar18 = *(char **)(param_2 + 4);
          }
          else {
            sVar14 = *(size_t *)(param_2 + 0x14);
            param_2[0xc] = (TextGenerator)0x0;
            if (sVar14 == 0) goto LAB_0008b0b6;
            sVar8 = *(size_t *)(param_2 + 8);
            pvVar17 = *(void **)(param_2 + 0x10);
            pcVar18 = *(char **)(param_2 + 4);
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pcVar18,pvVar17,sVar8);
                pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                sVar14 = sVar14 - *(int *)(param_2 + 8);
                uVar24 = (**(code **)(**(int **)param_2 + 8))
                                   (*(int **)param_2,&local_4c,param_2 + 8);
                uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
                uVar5 = (uint)uVar24 ^ 1;
                param_2[0xd] = SUB41(uVar5,0);
                if ((uVar5 & 0xff) != 0) goto LAB_0008ad4e;
                sVar8 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pcVar18,pvVar17,sVar14);
            pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar14);
            sVar14 = *(int *)(param_2 + 8) - sVar14;
            *(char **)(param_2 + 4) = pcVar18;
            *(size_t *)(param_2 + 8) = sVar14;
            uVar4 = extraout_r1_01;
            if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008ad4e;
          }
          if ((int)sVar14 < 2) {
            sVar8 = 2;
            pcVar3 = ": ";
            do {
              memcpy(pcVar18,pcVar3,sVar14);
              pcVar3 = pcVar3 + *(int *)(param_2 + 8);
              sVar8 = sVar8 - *(int *)(param_2 + 8);
              uVar24 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8);
              uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
              uVar5 = (uint)uVar24 ^ 1;
              param_2[0xd] = SUB41(uVar5,0);
              if ((uVar5 & 0xff) != 0) goto LAB_0008ad4e;
              sVar14 = *(size_t *)(param_2 + 8);
              *(char **)(param_2 + 4) = local_4c;
              pcVar18 = local_4c;
            } while ((int)sVar14 < (int)sVar8);
          }
          else {
            sVar8 = 2;
            pcVar3 = ": ";
          }
          memcpy(pcVar18,pcVar3,sVar8);
          *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar8;
          *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar8;
          uVar4 = extraout_r1_00;
        }
LAB_0008ad4e:
        SimpleItoa_abi_cxx11_(CONCAT44(uVar4,&local_4c));
        TextGenerator::Print(param_2,local_4c,local_48);
        if (local_4c != acStack_44) {
          operator_delete(local_4c);
        }
        if (this[4] == (Printer)0x0) {
          if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008aea0;
          if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008afb2:
            pcVar18 = *(char **)(param_2 + 4);
            sVar14 = *(size_t *)(param_2 + 8);
          }
          else {
            sVar14 = *(size_t *)(param_2 + 0x14);
            param_2[0xc] = (TextGenerator)0x0;
            if (sVar14 == 0) goto LAB_0008afb2;
            sVar8 = *(size_t *)(param_2 + 8);
            pvVar17 = *(void **)(param_2 + 0x10);
            pcVar18 = *(char **)(param_2 + 4);
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pcVar18,pvVar17,sVar8);
                pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                sVar14 = sVar14 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aea0;
                sVar8 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pcVar18,pvVar17,sVar14);
            pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar14);
            sVar14 = *(int *)(param_2 + 8) - sVar14;
            *(char **)(param_2 + 4) = pcVar18;
            *(size_t *)(param_2 + 8) = sVar14;
            if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008aea0;
          }
          if ((int)sVar14 < 1) {
            sVar8 = 1;
            pcVar3 = "\n";
            do {
              memcpy(pcVar18,pcVar3,sVar14);
              pcVar3 = pcVar3 + *(int *)(param_2 + 8);
              sVar8 = sVar8 - *(int *)(param_2 + 8);
              bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8);
              param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aea0;
              sVar14 = *(size_t *)(param_2 + 8);
              *(char **)(param_2 + 4) = local_4c;
              pcVar18 = local_4c;
            } while ((int)sVar14 < (int)sVar8);
          }
          else {
            sVar8 = 1;
            pcVar3 = "\n";
          }
          memcpy(pcVar18,pcVar3,sVar8);
          *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar8;
          *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar8;
LAB_0008aea0:
          param_2[0xc] = (TextGenerator)0x1;
        }
        else {
          if (param_2[0xd] != (TextGenerator)0x0) break;
          if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008ad8a:
            pcVar18 = *(char **)(param_2 + 4);
            sVar14 = *(size_t *)(param_2 + 8);
          }
          else {
            sVar14 = *(size_t *)(param_2 + 0x14);
            param_2[0xc] = (TextGenerator)0x0;
            if (sVar14 == 0) goto LAB_0008ad8a;
            sVar8 = *(size_t *)(param_2 + 8);
            pvVar17 = *(void **)(param_2 + 0x10);
            pcVar18 = *(char **)(param_2 + 4);
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pcVar18,pvVar17,sVar8);
                pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                sVar14 = sVar14 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto switchD_0008a9a8_default;
                sVar8 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pcVar18,pvVar17,sVar14);
            pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar14);
            sVar14 = *(int *)(param_2 + 8) - sVar14;
            *(char **)(param_2 + 4) = pcVar18;
            *(size_t *)(param_2 + 8) = sVar14;
            if (param_2[0xd] != (TextGenerator)0x0) break;
          }
          if ((int)sVar14 < 1) {
            sVar8 = 1;
            pcVar3 = " ";
            do {
              memcpy(pcVar18,pcVar3,sVar14);
              pcVar3 = pcVar3 + *(int *)(param_2 + 8);
              sVar8 = sVar8 - *(int *)(param_2 + 8);
              bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8);
              param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto switchD_0008a9a8_default;
              sVar14 = *(size_t *)(param_2 + 8);
              *(char **)(param_2 + 4) = local_4c;
              pcVar18 = local_4c;
            } while ((int)sVar14 < (int)sVar8);
          }
          else {
            sVar8 = 1;
            pcVar3 = " ";
          }
          memcpy(pcVar18,pcVar3,sVar8);
          *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar8;
          *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar8;
        }
        break;
      case 1:
        TextGenerator::Print(param_2,local_64,local_60);
        TVar10 = param_2[0xd];
        pcVar18 = ": 0x";
        iVar19 = 0;
        iVar7 = 0;
        iVar20 = 1;
        do {
          pcVar18 = pcVar18 + 1;
          if (*pcVar18 == '\n') {
            sVar14 = (iVar20 - iVar19) + 1;
            TVar6 = TVar10;
            if (sVar14 == 0) {
              TVar6 = (TextGenerator)((byte)TVar10 | 1);
            }
            if (TVar6 == (TextGenerator)0x0) {
              if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b10e:
                pcVar3 = *(char **)(param_2 + 4);
                local_90 = *(size_t *)(param_2 + 8);
              }
              else {
                local_90 = *(size_t *)(param_2 + 0x14);
                param_2[0xc] = (TextGenerator)0x0;
                if (local_90 == 0) goto LAB_0008b10e;
                local_8c = *(void **)(param_2 + 0x10);
                sVar8 = *(size_t *)(param_2 + 8);
                pcVar3 = *(char **)(param_2 + 4);
                if ((int)sVar8 < (int)local_90) {
                  do {
                    memcpy(pcVar3,local_8c,sVar8);
                    local_8c = (void *)((int)local_8c + *(int *)(param_2 + 8));
                    local_90 = local_90 - *(int *)(param_2 + 8);
                    bVar1 = (**(code **)(**(int **)param_2 + 8))
                                      (*(int **)param_2,&local_4c,param_2 + 8);
                    TVar10 = (TextGenerator)(bVar1 ^ 1);
                    param_2[0xd] = TVar10;
                    if (TVar10 != (TextGenerator)0x0) goto LAB_0008ad2c;
                    sVar8 = *(size_t *)(param_2 + 8);
                    *(char **)(param_2 + 4) = local_4c;
                    pcVar3 = local_4c;
                  } while ((int)sVar8 < (int)local_90);
                }
                memcpy(pcVar3,local_8c,local_90);
                TVar10 = param_2[0xd];
                pcVar3 = (char *)(*(int *)(param_2 + 4) + local_90);
                local_90 = *(int *)(param_2 + 8) - local_90;
                *(char **)(param_2 + 4) = pcVar3;
                *(size_t *)(param_2 + 8) = local_90;
                if (TVar10 != (TextGenerator)0x0) goto LAB_0008ad2c;
              }
              puVar21 = &DAT_000a4274 + iVar19;
              if ((int)local_90 < (int)sVar14) {
                do {
                  memcpy(pcVar3,puVar21,local_90);
                  puVar21 = puVar21 + *(int *)(param_2 + 8);
                  sVar14 = sVar14 - *(int *)(param_2 + 8);
                  bVar1 = (**(code **)(**(int **)param_2 + 8))
                                    (*(int **)param_2,&local_4c,param_2 + 8);
                  TVar10 = (TextGenerator)(bVar1 ^ 1);
                  param_2[0xd] = TVar10;
                  if (TVar10 != (TextGenerator)0x0) goto LAB_0008ad2c;
                  local_90 = *(size_t *)(param_2 + 8);
                  *(char **)(param_2 + 4) = local_4c;
                  pcVar3 = local_4c;
                } while ((int)local_90 < (int)sVar14);
              }
              memcpy(pcVar3,puVar21,sVar14);
              TVar10 = param_2[0xd];
              *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
              *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
            }
LAB_0008ad2c:
            iVar19 = iVar7 + 2;
            param_2[0xc] = (TextGenerator)0x1;
          }
          bVar23 = iVar20 != 3;
          iVar7 = iVar20;
          iVar20 = iVar20 + 1;
        } while (bVar23);
        sVar14 = 4 - iVar19;
        if (sVar14 == 0) {
          TVar10 = (TextGenerator)((byte)TVar10 | 1);
        }
        if (TVar10 == (TextGenerator)0x0) {
          if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b008:
            pcVar18 = *(char **)(param_2 + 4);
            sVar8 = *(size_t *)(param_2 + 8);
          }
          else {
            sVar8 = *(size_t *)(param_2 + 0x14);
            param_2[0xc] = (TextGenerator)0x0;
            if (sVar8 == 0) goto LAB_0008b008;
            sVar9 = *(size_t *)(param_2 + 8);
            pvVar17 = *(void **)(param_2 + 0x10);
            pcVar18 = *(char **)(param_2 + 4);
            if ((int)sVar9 < (int)sVar8) {
              do {
                memcpy(pcVar18,pvVar17,sVar9);
                pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                sVar8 = sVar8 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ac92;
                sVar9 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
              } while ((int)sVar9 < (int)sVar8);
            }
            memcpy(pcVar18,pvVar17,sVar8);
            pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar8);
            sVar8 = *(int *)(param_2 + 8) - sVar8;
            *(char **)(param_2 + 4) = pcVar18;
            *(size_t *)(param_2 + 8) = sVar8;
            if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008ac92;
          }
          puVar16 = &DAT_000a4274 + iVar19;
          puVar21 = &DAT_000a4274 + iVar19;
          if ((int)sVar8 < (int)sVar14) {
            do {
              memcpy(pcVar18,puVar16,sVar8);
              puVar16 = puVar16 + *(int *)(param_2 + 8);
              sVar14 = sVar14 - *(int *)(param_2 + 8);
              bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8);
              param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ac92;
              sVar8 = *(size_t *)(param_2 + 8);
              *(char **)(param_2 + 4) = local_4c;
              pcVar18 = local_4c;
              puVar21 = puVar16;
            } while ((int)sVar8 < (int)sVar14);
          }
          memcpy(pcVar18,puVar21,sVar14);
          *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
          *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
        }
LAB_0008ac92:
        pcVar18 = (char *)FastHex32ToBuffer(*(uint *)(iVar12 + 8),(char *)&local_4c);
        sVar14 = strlen(pcVar18);
        TextGenerator::Print(param_2,pcVar18,sVar14);
        if (this[4] == (Printer)0x0) {
          if (param_2[0xd] == (TextGenerator)0x0) {
            if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008af50:
              pvVar17 = *(void **)(param_2 + 4);
              sVar14 = *(size_t *)(param_2 + 8);
            }
            else {
              sVar14 = *(size_t *)(param_2 + 0x14);
              param_2[0xc] = (TextGenerator)0x0;
              if (sVar14 == 0) goto LAB_0008af50;
              sVar8 = *(size_t *)(param_2 + 8);
              pvVar15 = *(void **)(param_2 + 0x10);
              pvVar17 = *(void **)(param_2 + 4);
              if ((int)sVar8 < (int)sVar14) {
                do {
                  memcpy(pvVar17,pvVar15,sVar8);
                  pvVar15 = (void *)((int)pvVar15 + *(int *)(param_2 + 8));
                  sVar14 = sVar14 - *(int *)(param_2 + 8);
                  bVar1 = (**(code **)(**(int **)param_2 + 8))
                                    (*(int **)param_2,&local_68,param_2 + 8);
                  param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                  if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aea0;
                  sVar8 = *(size_t *)(param_2 + 8);
                  *(void **)(param_2 + 4) = local_68;
                  pvVar17 = local_68;
                } while ((int)sVar8 < (int)sVar14);
              }
              memcpy(pvVar17,pvVar15,sVar14);
              pvVar17 = (void *)(*(int *)(param_2 + 4) + sVar14);
              sVar14 = *(int *)(param_2 + 8) - sVar14;
              *(void **)(param_2 + 4) = pvVar17;
              *(size_t *)(param_2 + 8) = sVar14;
              if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008aea0;
            }
            if ((int)sVar14 < 1) {
              sVar8 = 1;
              pcVar18 = "\n";
              do {
                memcpy(pvVar17,pcVar18,sVar14);
                pcVar18 = pcVar18 + *(int *)(param_2 + 8);
                sVar8 = sVar8 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_68,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aea0;
                sVar14 = *(size_t *)(param_2 + 8);
                *(void **)(param_2 + 4) = local_68;
                pvVar17 = local_68;
              } while ((int)sVar14 < (int)sVar8);
LAB_0008bcae:
              pvVar17 = local_68;
            }
            else {
              sVar8 = 1;
              pcVar18 = "\n";
            }
            goto LAB_0008bcb0;
          }
          goto LAB_0008aea0;
        }
        if (param_2[0xd] != (TextGenerator)0x0) break;
        if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008acc6:
          pvVar17 = *(void **)(param_2 + 4);
          sVar14 = *(size_t *)(param_2 + 8);
        }
        else {
          sVar14 = *(size_t *)(param_2 + 0x14);
          param_2[0xc] = (TextGenerator)0x0;
          if (sVar14 == 0) goto LAB_0008acc6;
          sVar8 = *(size_t *)(param_2 + 8);
          pvVar15 = *(void **)(param_2 + 0x10);
          pvVar17 = *(void **)(param_2 + 4);
          if ((int)sVar8 < (int)sVar14) {
            do {
              memcpy(pvVar17,pvVar15,sVar8);
              pvVar15 = (void *)((int)pvVar15 + *(int *)(param_2 + 8));
              sVar14 = sVar14 - *(int *)(param_2 + 8);
              bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_68,param_2 + 8);
              param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto switchD_0008a9a8_default;
              sVar8 = *(size_t *)(param_2 + 8);
              *(void **)(param_2 + 4) = local_68;
              pvVar17 = local_68;
            } while ((int)sVar8 < (int)sVar14);
          }
          memcpy(pvVar17,pvVar15,sVar14);
          pvVar17 = (void *)(*(int *)(param_2 + 4) + sVar14);
          sVar14 = *(int *)(param_2 + 8) - sVar14;
          *(void **)(param_2 + 4) = pvVar17;
          *(size_t *)(param_2 + 8) = sVar14;
          if (param_2[0xd] != (TextGenerator)0x0) break;
        }
        if ((int)sVar14 < 1) {
          sVar8 = 1;
          pcVar18 = " ";
          do {
            memcpy(pvVar17,pcVar18,sVar14);
            pcVar18 = pcVar18 + *(int *)(param_2 + 8);
            sVar8 = sVar8 - *(int *)(param_2 + 8);
            bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_68,param_2 + 8);
            param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto switchD_0008a9a8_default;
            sVar14 = *(size_t *)(param_2 + 8);
            *(void **)(param_2 + 4) = local_68;
            pvVar17 = local_68;
          } while ((int)sVar14 < (int)sVar8);
LAB_0008b882:
          pvVar17 = local_68;
        }
        else {
          sVar8 = 1;
          pcVar18 = " ";
        }
        goto LAB_0008b884;
      case 2:
        TextGenerator::Print(param_2,local_64,local_60);
        TVar10 = param_2[0xd];
        pcVar18 = ": 0x";
        iVar19 = 0;
        iVar7 = 0;
        iVar20 = 1;
        do {
          pcVar18 = pcVar18 + 1;
          if (*pcVar18 == '\n') {
            sVar14 = (iVar20 - iVar19) + 1;
            TVar6 = TVar10;
            if (sVar14 == 0) {
              TVar6 = (TextGenerator)((byte)TVar10 | 1);
            }
            if (TVar6 == (TextGenerator)0x0) {
              if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b16e:
                pcVar3 = *(char **)(param_2 + 4);
                local_90 = *(size_t *)(param_2 + 8);
              }
              else {
                local_90 = *(size_t *)(param_2 + 0x14);
                param_2[0xc] = (TextGenerator)0x0;
                if (local_90 == 0) goto LAB_0008b16e;
                local_8c = *(void **)(param_2 + 0x10);
                sVar8 = *(size_t *)(param_2 + 8);
                pcVar3 = *(char **)(param_2 + 4);
                if ((int)sVar8 < (int)local_90) {
                  do {
                    memcpy(pcVar3,local_8c,sVar8);
                    local_8c = (void *)((int)local_8c + *(int *)(param_2 + 8));
                    local_90 = local_90 - *(int *)(param_2 + 8);
                    bVar1 = (**(code **)(**(int **)param_2 + 8))
                                      (*(int **)param_2,&local_4c,param_2 + 8);
                    TVar10 = (TextGenerator)(bVar1 ^ 1);
                    param_2[0xd] = TVar10;
                    if (TVar10 != (TextGenerator)0x0) goto LAB_0008ac36;
                    sVar8 = *(size_t *)(param_2 + 8);
                    *(char **)(param_2 + 4) = local_4c;
                    pcVar3 = local_4c;
                  } while ((int)sVar8 < (int)local_90);
                }
                memcpy(pcVar3,local_8c,local_90);
                TVar10 = param_2[0xd];
                pcVar3 = (char *)(*(int *)(param_2 + 4) + local_90);
                local_90 = *(int *)(param_2 + 8) - local_90;
                *(char **)(param_2 + 4) = pcVar3;
                *(size_t *)(param_2 + 8) = local_90;
                if (TVar10 != (TextGenerator)0x0) goto LAB_0008ac36;
              }
              puVar21 = &DAT_000a4274 + iVar19;
              if ((int)local_90 < (int)sVar14) {
                do {
                  memcpy(pcVar3,puVar21,local_90);
                  puVar21 = puVar21 + *(int *)(param_2 + 8);
                  sVar14 = sVar14 - *(int *)(param_2 + 8);
                  bVar1 = (**(code **)(**(int **)param_2 + 8))
                                    (*(int **)param_2,&local_4c,param_2 + 8);
                  TVar10 = (TextGenerator)(bVar1 ^ 1);
                  param_2[0xd] = TVar10;
                  if (TVar10 != (TextGenerator)0x0) goto LAB_0008ac36;
                  local_90 = *(size_t *)(param_2 + 8);
                  *(char **)(param_2 + 4) = local_4c;
                  pcVar3 = local_4c;
                } while ((int)local_90 < (int)sVar14);
              }
              memcpy(pcVar3,puVar21,sVar14);
              TVar10 = param_2[0xd];
              *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
              *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
            }
LAB_0008ac36:
            iVar19 = iVar7 + 2;
            param_2[0xc] = (TextGenerator)0x1;
          }
          bVar23 = iVar20 != 3;
          iVar7 = iVar20;
          iVar20 = iVar20 + 1;
        } while (bVar23);
        sVar14 = 4 - iVar19;
        if (sVar14 == 0) {
          TVar10 = (TextGenerator)((byte)TVar10 | 1);
        }
        if (TVar10 == (TextGenerator)0x0) {
          if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b060:
            pcVar18 = *(char **)(param_2 + 4);
            sVar8 = *(size_t *)(param_2 + 8);
          }
          else {
            sVar8 = *(size_t *)(param_2 + 0x14);
            param_2[0xc] = (TextGenerator)0x0;
            if (sVar8 == 0) goto LAB_0008b060;
            sVar9 = *(size_t *)(param_2 + 8);
            pvVar17 = *(void **)(param_2 + 0x10);
            pcVar18 = *(char **)(param_2 + 4);
            if ((int)sVar9 < (int)sVar8) {
              do {
                memcpy(pcVar18,pvVar17,sVar9);
                pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                sVar8 = sVar8 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ab9a;
                sVar9 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
              } while ((int)sVar9 < (int)sVar8);
            }
            memcpy(pcVar18,pvVar17,sVar8);
            pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar8);
            sVar8 = *(int *)(param_2 + 8) - sVar8;
            *(char **)(param_2 + 4) = pcVar18;
            *(size_t *)(param_2 + 8) = sVar8;
            if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008ab9a;
          }
          puVar16 = &DAT_000a4274 + iVar19;
          puVar21 = &DAT_000a4274 + iVar19;
          if ((int)sVar8 < (int)sVar14) {
            do {
              memcpy(pcVar18,puVar16,sVar8);
              puVar16 = puVar16 + *(int *)(param_2 + 8);
              sVar14 = sVar14 - *(int *)(param_2 + 8);
              bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8);
              param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ab9a;
              sVar8 = *(size_t *)(param_2 + 8);
              *(char **)(param_2 + 4) = local_4c;
              pcVar18 = local_4c;
              puVar21 = puVar16;
            } while ((int)sVar8 < (int)sVar14);
          }
          memcpy(pcVar18,puVar21,sVar14);
          *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
          *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
        }
LAB_0008ab9a:
        pcVar18 = (char *)FastHex64ToBuffer(*(ulonglong *)(iVar12 + 8),(char *)&local_4c);
        sVar14 = strlen(pcVar18);
        TextGenerator::Print(param_2,pcVar18,sVar14);
        if (this[4] == (Printer)0x0) {
          if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008aea0;
          if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008ae50:
            pvVar17 = *(void **)(param_2 + 4);
            sVar14 = *(size_t *)(param_2 + 8);
          }
          else {
            sVar14 = *(size_t *)(param_2 + 0x14);
            param_2[0xc] = (TextGenerator)0x0;
            if (sVar14 == 0) goto LAB_0008ae50;
            sVar8 = *(size_t *)(param_2 + 8);
            pvVar15 = *(void **)(param_2 + 0x10);
            pvVar17 = *(void **)(param_2 + 4);
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pvVar17,pvVar15,sVar8);
                pvVar15 = (void *)((int)pvVar15 + *(int *)(param_2 + 8));
                sVar14 = sVar14 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_68,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aea0;
                sVar8 = *(size_t *)(param_2 + 8);
                *(void **)(param_2 + 4) = local_68;
                pvVar17 = local_68;
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pvVar17,pvVar15,sVar14);
            pvVar17 = (void *)(*(int *)(param_2 + 4) + sVar14);
            sVar14 = *(int *)(param_2 + 8) - sVar14;
            *(void **)(param_2 + 4) = pvVar17;
            *(size_t *)(param_2 + 8) = sVar14;
            if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008aea0;
          }
          if ((int)sVar14 < 1) {
            sVar8 = 1;
            pcVar18 = "\n";
            do {
              memcpy(pvVar17,pcVar18,sVar14);
              pcVar18 = pcVar18 + *(int *)(param_2 + 8);
              sVar8 = sVar8 - *(int *)(param_2 + 8);
              bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_68,param_2 + 8);
              param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aea0;
              sVar14 = *(size_t *)(param_2 + 8);
              *(void **)(param_2 + 4) = local_68;
              pvVar17 = local_68;
            } while ((int)sVar14 < (int)sVar8);
            goto LAB_0008bcae;
          }
          sVar8 = 1;
          pcVar18 = "\n";
LAB_0008bcb0:
          memcpy(pvVar17,pcVar18,sVar8);
          *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar8;
          *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar8;
          goto LAB_0008aea0;
        }
        if (param_2[0xd] != (TextGenerator)0x0) break;
        if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008abd0:
          pvVar17 = *(void **)(param_2 + 4);
          sVar14 = *(size_t *)(param_2 + 8);
        }
        else {
          sVar14 = *(size_t *)(param_2 + 0x14);
          param_2[0xc] = (TextGenerator)0x0;
          if (sVar14 == 0) goto LAB_0008abd0;
          sVar8 = *(size_t *)(param_2 + 8);
          pvVar15 = *(void **)(param_2 + 0x10);
          pvVar17 = *(void **)(param_2 + 4);
          if ((int)sVar8 < (int)sVar14) {
            do {
              memcpy(pvVar17,pvVar15,sVar8);
              pvVar15 = (void *)((int)pvVar15 + *(int *)(param_2 + 8));
              sVar14 = sVar14 - *(int *)(param_2 + 8);
              bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_68,param_2 + 8);
              param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto switchD_0008a9a8_default;
              sVar8 = *(size_t *)(param_2 + 8);
              *(void **)(param_2 + 4) = local_68;
              pvVar17 = local_68;
            } while ((int)sVar8 < (int)sVar14);
          }
          memcpy(pvVar17,pvVar15,sVar14);
          pvVar17 = (void *)(*(int *)(param_2 + 4) + sVar14);
          sVar14 = *(int *)(param_2 + 8) - sVar14;
          *(void **)(param_2 + 4) = pvVar17;
          *(size_t *)(param_2 + 8) = sVar14;
          if (param_2[0xd] != (TextGenerator)0x0) break;
        }
        if ((int)sVar14 < 1) {
          sVar8 = 1;
          pcVar18 = " ";
          do {
            memcpy(pvVar17,pcVar18,sVar14);
            pcVar18 = pcVar18 + *(int *)(param_2 + 8);
            sVar8 = sVar8 - *(int *)(param_2 + 8);
            bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_68,param_2 + 8);
            param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto switchD_0008a9a8_default;
            sVar14 = *(size_t *)(param_2 + 8);
            *(void **)(param_2 + 4) = local_68;
            pvVar17 = local_68;
          } while ((int)sVar14 < (int)sVar8);
          goto LAB_0008b882;
        }
        sVar8 = 1;
        pcVar18 = " ";
LAB_0008b884:
        memcpy(pvVar17,pcVar18,sVar8);
        *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar8;
        *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar8;
        break;
      case 3:
        TextGenerator::Print(param_2,local_64,local_60);
        psVar13 = *(string **)(iVar12 + 8);
        UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)&local_68);
        if ((*(int *)(psVar13 + 4) == 0) ||
           (iVar7 = UnknownFieldSet::ParseFromArray
                              ((UnknownFieldSet *)&local_68,*(void **)psVar13,*(int *)(psVar13 + 4))
           , iVar7 == 0)) {
          pcVar18 = ": \"";
          TVar10 = param_2[0xd];
          iVar20 = 0;
          iVar7 = 0;
          iVar12 = 1;
          do {
            pcVar18 = pcVar18 + 1;
            if (*pcVar18 == '\n') {
              sVar14 = (iVar12 - iVar20) + 1;
              TVar6 = TVar10;
              if (sVar14 == 0) {
                TVar6 = (TextGenerator)((byte)TVar10 | 1);
              }
              if (TVar6 == (TextGenerator)0x0) {
                if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b1ce:
                  pcVar3 = *(char **)(param_2 + 4);
                  local_90 = *(size_t *)(param_2 + 8);
                }
                else {
                  local_90 = *(size_t *)(param_2 + 0x14);
                  param_2[0xc] = (TextGenerator)0x0;
                  if (local_90 == 0) goto LAB_0008b1ce;
                  local_8c = *(void **)(param_2 + 0x10);
                  sVar8 = *(size_t *)(param_2 + 8);
                  pcVar3 = *(char **)(param_2 + 4);
                  if ((int)sVar8 < (int)local_90) {
                    do {
                      memcpy(pcVar3,local_8c,sVar8);
                      local_8c = (void *)((int)local_8c + *(int *)(param_2 + 8));
                      local_90 = local_90 - *(int *)(param_2 + 8);
                      bVar1 = (**(code **)(**(int **)param_2 + 8))
                                        (*(int **)param_2,(protobuf *)&local_4c,param_2 + 8);
                      TVar10 = (TextGenerator)(bVar1 ^ 1);
                      param_2[0xd] = TVar10;
                      if (TVar10 != (TextGenerator)0x0) goto LAB_0008adec;
                      sVar8 = *(size_t *)(param_2 + 8);
                      *(char **)(param_2 + 4) = local_4c;
                      pcVar3 = local_4c;
                    } while ((int)sVar8 < (int)local_90);
                  }
                  memcpy(pcVar3,local_8c,local_90);
                  TVar10 = param_2[0xd];
                  pcVar3 = (char *)(*(int *)(param_2 + 4) + local_90);
                  local_90 = *(int *)(param_2 + 8) - local_90;
                  *(char **)(param_2 + 4) = pcVar3;
                  *(size_t *)(param_2 + 8) = local_90;
                  if (TVar10 != (TextGenerator)0x0) goto LAB_0008adec;
                }
                pcVar22 = "\". Value: \"" + iVar20 + 8;
                if ((int)local_90 < (int)sVar14) {
                  do {
                    memcpy(pcVar3,pcVar22,local_90);
                    pcVar22 = pcVar22 + *(int *)(param_2 + 8);
                    sVar14 = sVar14 - *(int *)(param_2 + 8);
                    bVar1 = (**(code **)(**(int **)param_2 + 8))
                                      (*(int **)param_2,(protobuf *)&local_4c,param_2 + 8);
                    TVar10 = (TextGenerator)(bVar1 ^ 1);
                    param_2[0xd] = TVar10;
                    if (TVar10 != (TextGenerator)0x0) goto LAB_0008adec;
                    local_90 = *(size_t *)(param_2 + 8);
                    *(char **)(param_2 + 4) = local_4c;
                    pcVar3 = local_4c;
                  } while ((int)local_90 < (int)sVar14);
                }
                memcpy(pcVar3,pcVar22,sVar14);
                TVar10 = param_2[0xd];
                *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
                *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
              }
LAB_0008adec:
              iVar20 = iVar7 + 2;
              param_2[0xc] = (TextGenerator)0x1;
            }
            bVar23 = iVar12 != 2;
            iVar7 = iVar12;
            iVar12 = iVar12 + 1;
          } while (bVar23);
          sVar14 = 3 - iVar20;
          if (sVar14 == 0) {
            TVar10 = (TextGenerator)((byte)TVar10 | 1);
          }
          if (TVar10 == (TextGenerator)0x0) {
            if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b6cc:
              pcVar18 = *(char **)(param_2 + 4);
              sVar8 = *(size_t *)(param_2 + 8);
            }
            else {
              sVar8 = *(size_t *)(param_2 + 0x14);
              param_2[0xc] = (TextGenerator)0x0;
              if (sVar8 == 0) goto LAB_0008b6cc;
              sVar9 = *(size_t *)(param_2 + 8);
              pvVar17 = *(void **)(param_2 + 0x10);
              pcVar18 = *(char **)(param_2 + 4);
              if ((int)sVar9 < (int)sVar8) {
                do {
                  memcpy(pcVar18,pvVar17,sVar9);
                  pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                  sVar8 = sVar8 - *(int *)(param_2 + 8);
                  bVar1 = (**(code **)(**(int **)param_2 + 8))
                                    (*(int **)param_2,(protobuf *)&local_4c,param_2 + 8);
                  param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                  if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aab6;
                  sVar9 = *(size_t *)(param_2 + 8);
                  *(char **)(param_2 + 4) = local_4c;
                  pcVar18 = local_4c;
                } while ((int)sVar9 < (int)sVar8);
              }
              memcpy(pcVar18,pvVar17,sVar8);
              pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar8);
              sVar8 = *(int *)(param_2 + 8) - sVar8;
              *(char **)(param_2 + 4) = pcVar18;
              *(size_t *)(param_2 + 8) = sVar8;
              if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008aab6;
            }
            pcVar22 = "\". Value: \"" + iVar20 + 8;
            pcVar3 = "\". Value: \"" + iVar20 + 8;
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pcVar18,pcVar22,sVar8);
                pcVar22 = pcVar22 + *(int *)(param_2 + 8);
                sVar14 = sVar14 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))
                                  (*(int **)param_2,(protobuf *)&local_4c,param_2 + 8);
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aab6;
                sVar8 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
                pcVar3 = pcVar22;
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pcVar18,pcVar3,sVar14);
            *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
            *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
          }
LAB_0008aab6:
          CEscape((protobuf *)&local_4c,psVar13);
          TextGenerator::Print(param_2,local_4c,local_48);
          if (local_4c != acStack_44) {
            operator_delete(local_4c);
          }
          if (param_2[0xd] == (TextGenerator)0x0) {
            if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008aae0:
              pcVar18 = *(char **)(param_2 + 4);
              sVar14 = *(size_t *)(param_2 + 8);
            }
            else {
              sVar14 = *(size_t *)(param_2 + 0x14);
              param_2[0xc] = (TextGenerator)0x0;
              if (sVar14 == 0) goto LAB_0008aae0;
              sVar8 = *(size_t *)(param_2 + 8);
              pvVar17 = *(void **)(param_2 + 0x10);
              pcVar18 = *(char **)(param_2 + 4);
              if ((int)sVar8 < (int)sVar14) {
                do {
                  memcpy(pcVar18,pvVar17,sVar8);
                  pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                  sVar14 = sVar14 - *(int *)(param_2 + 8);
                  bVar1 = (**(code **)(**(int **)param_2 + 8))
                                    (*(int **)param_2,(protobuf *)&local_4c,param_2 + 8);
                  param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                  if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ab2c;
                  sVar8 = *(size_t *)(param_2 + 8);
                  *(char **)(param_2 + 4) = local_4c;
                  pcVar18 = local_4c;
                } while ((int)sVar8 < (int)sVar14);
              }
              memcpy(pcVar18,pvVar17,sVar14);
              pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar14);
              sVar14 = *(int *)(param_2 + 8) - sVar14;
              *(char **)(param_2 + 4) = pcVar18;
              *(size_t *)(param_2 + 8) = sVar14;
              if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008ab2c;
            }
            if ((int)sVar14 < 1) {
              sVar8 = 1;
              pcVar3 = "\"";
              do {
                memcpy(pcVar18,pcVar3,sVar14);
                pcVar3 = pcVar3 + *(int *)(param_2 + 8);
                sVar8 = sVar8 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))
                                  (*(int **)param_2,(protobuf *)&local_4c,param_2 + 8);
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008ab2c;
                sVar14 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
              } while ((int)sVar14 < (int)sVar8);
            }
            else {
              sVar8 = 1;
              pcVar3 = "\"";
            }
            memcpy(pcVar18,pcVar3,sVar8);
            *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar8;
            *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar8;
          }
LAB_0008ab2c:
          if (this[4] == (Printer)0x0) {
            TextGenerator::Print(param_2,"\n",1);
          }
          else {
            TextGenerator::Print(param_2," ",1);
          }
        }
        else {
          if (this[4] == (Printer)0x0) {
            TextGenerator::Print(param_2," {\n",3);
            if (0x3fffffffU - *(int *)(param_2 + 0x14) < 2) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            std::__cxx11::string::_M_append((char *)(param_2 + 0x10),0xa0048);
          }
          else {
            TextGenerator::Print(param_2," { ",3);
          }
          PrintUnknownFields(this,(UnknownFieldSet *)&local_68,param_2);
          if (this[4] == (Printer)0x0) {
            uVar5 = *(uint *)(param_2 + 0x14);
            if ((uVar5 == 0) || (uVar5 < (uint)(*(int *)(param_2 + 0x28) << 1))) {
              internal::LogMessage::LogMessage
                        ((LogMessage *)&local_4c,2,"google/protobuf/text_format.cc",0x3b3);
              pLVar2 = (LogMessage *)
                       internal::LogMessage::operator<<
                                 ((LogMessage *)&local_4c," Outdent() without matching Indent().");
              internal::LogFinisher::operator=(aLStack_6c,pLVar2);
              internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
            }
            else {
              std::__cxx11::string::resize((uint)(param_2 + 0x10),(char)uVar5 + -2);
            }
            TextGenerator::Print(param_2,"}\n",2);
          }
          else {
            TextGenerator::Print(param_2,"} ",2);
          }
        }
        UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)&local_68);
        break;
      case 4:
        TextGenerator::Print(param_2,local_64,local_60);
        if (this[4] == (Printer)0x0) {
          TVar10 = param_2[0xd];
          pcVar18 = " {\n";
          iVar7 = 0;
          iVar20 = 0;
          iVar19 = 1;
          do {
            pcVar18 = pcVar18 + 1;
            if (*pcVar18 == '\n') {
              sVar14 = (iVar19 - iVar7) + 1;
              TVar6 = TVar10;
              if (sVar14 == 0) {
                TVar6 = (TextGenerator)((byte)TVar10 | 1);
              }
              if (TVar6 == (TextGenerator)0x0) {
                if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b27e:
                  pcVar3 = *(char **)(param_2 + 4);
                  local_90 = *(size_t *)(param_2 + 8);
                }
                else {
                  local_90 = *(size_t *)(param_2 + 0x14);
                  param_2[0xc] = (TextGenerator)0x0;
                  if (local_90 == 0) goto LAB_0008b27e;
                  local_8c = *(void **)(param_2 + 0x10);
                  sVar8 = *(size_t *)(param_2 + 8);
                  pcVar3 = *(char **)(param_2 + 4);
                  if ((int)sVar8 < (int)local_90) {
                    do {
                      memcpy(pcVar3,local_8c,sVar8);
                      local_8c = (void *)((int)local_8c + *(int *)(param_2 + 8));
                      local_90 = local_90 - *(int *)(param_2 + 8);
                      bVar1 = (**(code **)(**(int **)param_2 + 8))
                                        (*(int **)param_2,&local_4c,param_2 + 8);
                      TVar10 = (TextGenerator)(bVar1 ^ 1);
                      param_2[0xd] = TVar10;
                      if (TVar10 != (TextGenerator)0x0) goto LAB_0008af34;
                      sVar8 = *(size_t *)(param_2 + 8);
                      *(char **)(param_2 + 4) = local_4c;
                      pcVar3 = local_4c;
                    } while ((int)sVar8 < (int)local_90);
                  }
                  memcpy(pcVar3,local_8c,local_90);
                  TVar10 = param_2[0xd];
                  pcVar3 = (char *)(*(int *)(param_2 + 4) + local_90);
                  local_90 = *(int *)(param_2 + 8) - local_90;
                  *(char **)(param_2 + 4) = pcVar3;
                  *(size_t *)(param_2 + 8) = local_90;
                  if (TVar10 != (TextGenerator)0x0) goto LAB_0008af34;
                }
                puVar16 = &DAT_000a0564 + iVar7;
                puVar21 = &DAT_000a0564 + iVar7;
                if ((int)local_90 < (int)sVar14) {
                  do {
                    memcpy(pcVar3,puVar16,local_90);
                    puVar16 = puVar16 + *(int *)(param_2 + 8);
                    sVar14 = sVar14 - *(int *)(param_2 + 8);
                    bVar1 = (**(code **)(**(int **)param_2 + 8))
                                      (*(int **)param_2,&local_4c,param_2 + 8);
                    TVar10 = (TextGenerator)(bVar1 ^ 1);
                    param_2[0xd] = TVar10;
                    if (TVar10 != (TextGenerator)0x0) goto LAB_0008af34;
                    local_90 = *(size_t *)(param_2 + 8);
                    *(char **)(param_2 + 4) = local_4c;
                    pcVar3 = local_4c;
                    puVar21 = puVar16;
                  } while ((int)local_90 < (int)sVar14);
                }
                memcpy(pcVar3,puVar21,sVar14);
                TVar10 = param_2[0xd];
                *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
                *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
              }
LAB_0008af34:
              iVar7 = iVar20 + 2;
              param_2[0xc] = (TextGenerator)0x1;
            }
            bVar23 = iVar19 != 2;
            iVar20 = iVar19;
            iVar19 = iVar19 + 1;
          } while (bVar23);
          sVar14 = 3 - iVar7;
          if (sVar14 == 0) {
            TVar10 = (TextGenerator)((byte)TVar10 | 1);
          }
          if (TVar10 == (TextGenerator)0x0) {
            if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b346:
              pcVar18 = *(char **)(param_2 + 4);
              sVar8 = *(size_t *)(param_2 + 8);
            }
            else {
              sVar8 = *(size_t *)(param_2 + 0x14);
              param_2[0xc] = (TextGenerator)0x0;
              if (sVar8 == 0) goto LAB_0008b346;
              sVar9 = *(size_t *)(param_2 + 8);
              pvVar17 = *(void **)(param_2 + 0x10);
              pcVar18 = *(char **)(param_2 + 4);
              if ((int)sVar9 < (int)sVar8) {
                do {
                  memcpy(pcVar18,pvVar17,sVar9);
                  pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                  sVar8 = sVar8 - *(int *)(param_2 + 8);
                  bVar1 = (**(code **)(**(int **)param_2 + 8))
                                    (*(int **)param_2,&local_4c,param_2 + 8);
                  param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                  if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008af00;
                  sVar9 = *(size_t *)(param_2 + 8);
                  *(char **)(param_2 + 4) = local_4c;
                  pcVar18 = local_4c;
                } while ((int)sVar9 < (int)sVar8);
              }
              memcpy(pcVar18,pvVar17,sVar8);
              pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar8);
              sVar8 = *(int *)(param_2 + 8) - sVar8;
              *(char **)(param_2 + 4) = pcVar18;
              *(size_t *)(param_2 + 8) = sVar8;
              if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008af00;
            }
            puVar16 = &DAT_000a0564 + iVar7;
            puVar21 = &DAT_000a0564 + iVar7;
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pcVar18,puVar16,sVar8);
                puVar16 = puVar16 + *(int *)(param_2 + 8);
                sVar14 = sVar14 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008af00;
                sVar8 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
                puVar21 = puVar16;
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pcVar18,puVar21,sVar14);
            *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
            *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
          }
LAB_0008af00:
          if (0x3fffffffU - *(int *)(param_2 + 0x14) < 2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)(param_2 + 0x10),0xa0048);
        }
        else {
          TVar10 = param_2[0xd];
          pcVar18 = " { ";
          iVar19 = 0;
          iVar7 = 0;
          iVar20 = 1;
          do {
            pcVar18 = pcVar18 + 1;
            if (*pcVar18 == '\n') {
              sVar14 = (iVar20 - iVar19) + 1;
              TVar6 = TVar10;
              if (sVar14 == 0) {
                TVar6 = (TextGenerator)((byte)TVar10 | 1);
              }
              if (TVar6 == (TextGenerator)0x0) {
                if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b2e2:
                  pcVar3 = *(char **)(param_2 + 4);
                  local_90 = *(size_t *)(param_2 + 8);
                }
                else {
                  local_90 = *(size_t *)(param_2 + 0x14);
                  param_2[0xc] = (TextGenerator)0x0;
                  if (local_90 == 0) goto LAB_0008b2e2;
                  local_8c = *(void **)(param_2 + 0x10);
                  sVar8 = *(size_t *)(param_2 + 8);
                  pcVar3 = *(char **)(param_2 + 4);
                  if ((int)sVar8 < (int)local_90) {
                    do {
                      memcpy(pcVar3,local_8c,sVar8);
                      local_8c = (void *)((int)local_8c + *(int *)(param_2 + 8));
                      local_90 = local_90 - *(int *)(param_2 + 8);
                      bVar1 = (**(code **)(**(int **)param_2 + 8))
                                        (*(int **)param_2,&local_4c,param_2 + 8);
                      TVar10 = (TextGenerator)(bVar1 ^ 1);
                      param_2[0xd] = TVar10;
                      if (TVar10 != (TextGenerator)0x0) goto LAB_0008aeba;
                      sVar8 = *(size_t *)(param_2 + 8);
                      *(char **)(param_2 + 4) = local_4c;
                      pcVar3 = local_4c;
                    } while ((int)sVar8 < (int)local_90);
                  }
                  memcpy(pcVar3,local_8c,local_90);
                  TVar10 = param_2[0xd];
                  pcVar3 = (char *)(*(int *)(param_2 + 4) + local_90);
                  local_90 = *(int *)(param_2 + 8) - local_90;
                  *(char **)(param_2 + 4) = pcVar3;
                  *(size_t *)(param_2 + 8) = local_90;
                  if (TVar10 != (TextGenerator)0x0) goto LAB_0008aeba;
                }
                puVar16 = &DAT_000a31ac + iVar19;
                puVar21 = &DAT_000a31ac + iVar19;
                if ((int)local_90 < (int)sVar14) {
                  do {
                    memcpy(pcVar3,puVar16,local_90);
                    puVar16 = puVar16 + *(int *)(param_2 + 8);
                    sVar14 = sVar14 - *(int *)(param_2 + 8);
                    bVar1 = (**(code **)(**(int **)param_2 + 8))
                                      (*(int **)param_2,&local_4c,param_2 + 8);
                    TVar10 = (TextGenerator)(bVar1 ^ 1);
                    param_2[0xd] = TVar10;
                    if (TVar10 != (TextGenerator)0x0) goto LAB_0008aeba;
                    local_90 = *(size_t *)(param_2 + 8);
                    *(char **)(param_2 + 4) = local_4c;
                    pcVar3 = local_4c;
                    puVar21 = puVar16;
                  } while ((int)local_90 < (int)sVar14);
                }
                memcpy(pcVar3,puVar21,sVar14);
                TVar10 = param_2[0xd];
                *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
                *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
              }
LAB_0008aeba:
              iVar19 = iVar7 + 2;
              param_2[0xc] = (TextGenerator)0x1;
            }
            bVar23 = iVar20 != 2;
            iVar7 = iVar20;
            iVar20 = iVar20 + 1;
          } while (bVar23);
          sVar14 = 3 - iVar19;
          if (sVar14 == 0) {
            TVar10 = (TextGenerator)((byte)TVar10 | 1);
          }
          if (TVar10 == (TextGenerator)0x0) {
            if (param_2[0xc] == (TextGenerator)0x0) {
LAB_0008b39c:
              pcVar18 = *(char **)(param_2 + 4);
              sVar8 = *(size_t *)(param_2 + 8);
            }
            else {
              sVar8 = *(size_t *)(param_2 + 0x14);
              param_2[0xc] = (TextGenerator)0x0;
              if (sVar8 == 0) goto LAB_0008b39c;
              sVar9 = *(size_t *)(param_2 + 8);
              pvVar17 = *(void **)(param_2 + 0x10);
              pcVar18 = *(char **)(param_2 + 4);
              if ((int)sVar9 < (int)sVar8) {
                do {
                  memcpy(pcVar18,pvVar17,sVar9);
                  pvVar17 = (void *)((int)pvVar17 + *(int *)(param_2 + 8));
                  sVar8 = sVar8 - *(int *)(param_2 + 8);
                  bVar1 = (**(code **)(**(int **)param_2 + 8))
                                    (*(int **)param_2,&local_4c,param_2 + 8);
                  param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                  if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aa06;
                  sVar9 = *(size_t *)(param_2 + 8);
                  *(char **)(param_2 + 4) = local_4c;
                  pcVar18 = local_4c;
                } while ((int)sVar9 < (int)sVar8);
              }
              memcpy(pcVar18,pvVar17,sVar8);
              pcVar18 = (char *)(*(int *)(param_2 + 4) + sVar8);
              sVar8 = *(int *)(param_2 + 8) - sVar8;
              *(char **)(param_2 + 4) = pcVar18;
              *(size_t *)(param_2 + 8) = sVar8;
              if (param_2[0xd] != (TextGenerator)0x0) goto LAB_0008aa06;
            }
            puVar16 = &DAT_000a31ac + iVar19;
            puVar21 = &DAT_000a31ac + iVar19;
            if ((int)sVar8 < (int)sVar14) {
              do {
                memcpy(pcVar18,puVar16,sVar8);
                puVar16 = puVar16 + *(int *)(param_2 + 8);
                sVar14 = sVar14 - *(int *)(param_2 + 8);
                bVar1 = (**(code **)(**(int **)param_2 + 8))(*(int **)param_2,&local_4c,param_2 + 8)
                ;
                param_2[0xd] = (TextGenerator)(bVar1 ^ 1);
                if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008aa06;
                sVar8 = *(size_t *)(param_2 + 8);
                *(char **)(param_2 + 4) = local_4c;
                pcVar18 = local_4c;
                puVar21 = puVar16;
              } while ((int)sVar8 < (int)sVar14);
            }
            memcpy(pcVar18,puVar21,sVar14);
            *(size_t *)(param_2 + 4) = *(int *)(param_2 + 4) + sVar14;
            *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) - sVar14;
          }
        }
LAB_0008aa06:
        PrintUnknownFields(this,*(UnknownFieldSet **)(iVar12 + 8),param_2);
        if (this[4] == (Printer)0x0) {
          uVar5 = *(uint *)(param_2 + 0x14);
          if ((uVar5 == 0) || (uVar5 < (uint)(*(int *)(param_2 + 0x28) << 1))) {
            internal::LogMessage::LogMessage
                      ((LogMessage *)&local_4c,2,"google/protobuf/text_format.cc",0x3b3);
            pLVar2 = (LogMessage *)
                     internal::LogMessage::operator<<
                               ((LogMessage *)&local_4c," Outdent() without matching Indent().");
            internal::LogFinisher::operator=((LogFinisher *)&local_68,pLVar2);
            internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
          }
          else {
            std::__cxx11::string::resize((uint)(param_2 + 0x10),(char)uVar5 + -2);
          }
          TextGenerator::Print(param_2,"}\n",2);
        }
        else {
          TextGenerator::Print(param_2,"} ",2);
        }
      }
switchD_0008a9a8_default:
      if (local_64 != acStack_5c) {
        operator_delete(local_64);
      }
      piVar11 = *(int **)param_1;
      local_a0 = local_a0 + 1;
    } while (piVar11 != (int *)0x0);
  }
  return;
}
