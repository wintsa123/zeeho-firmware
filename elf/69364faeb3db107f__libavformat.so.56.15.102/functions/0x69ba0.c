// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rb16、avformat_new_stream、avpriv_set_pts_info、avio_rb32，使用字符串 "Video compression %i"，并访问全局量 LAB_00069e5a，根据条件分支处理。
// 名称：FUN_00069ba0
// 地址：0x69ba0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00069ba0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  long *plVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined8 uVar18;
  uint local_90;
  int iStack_8c;
  uint local_88;
  int iStack_84;
  int local_78;
  long local_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  char local_30;
  undefined1 local_2c;

  piVar9 = *(int **)(param_1 + 0xc);
  uVar16 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar16,piVar9,4,0);
  uVar18 = avio_rb16(uVar16);
  iVar2 = (int)uVar18;
  if (iVar2 == 2) {
    avio_skip(uVar16,(int)((ulonglong)uVar18 >> 0x20),0x16,0);
    iVar2 = avformat_new_stream(param_1,0);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar15 = avformat_new_stream(param_1,0);
    if (iVar15 == 0) {
      return 0xfffffff4;
    }
    avpriv_set_pts_info(iVar15,0x40,1,0xf);
    uVar13 = *(undefined4 *)(iVar15 + 0x28);
    uVar12 = *(undefined4 *)(iVar15 + 0x2c);
    *(undefined4 *)(*(int *)(iVar15 + 8) + 8) = 0;
    *(undefined4 *)(iVar15 + 0x5c) = uVar12;
    *(undefined4 *)(iVar15 + 0x60) = uVar13;
    uVar13 = avio_rb32(uVar16);
    *(undefined4 *)(iVar15 + 0x44) = 0;
    *(undefined4 *)(iVar15 + 0x40) = uVar13;
    iVar3 = avio_rb32(uVar16);
    if (iVar3 == 1) {
      iVar3 = *(int *)(iVar15 + 8);
      *(undefined4 *)(iVar3 + 0x30) = 0x4d564331;
    }
    else if (iVar3 == 2) {
      iVar3 = *(int *)(iVar15 + 8);
      *(undefined4 *)(iVar3 + 0x8c) = 0x1b;
      *(undefined4 *)(iVar3 + 0x30) = 0xe;
    }
    else {
      avpriv_request_sample(param_1,"Video compression %i",iVar3);
      iVar3 = *(int *)(iVar15 + 8);
    }
    *(undefined4 *)(iVar3 + 0x34) = 0;
    uVar13 = avio_rb32(uVar16);
    *(undefined4 *)(*(int *)(iVar15 + 8) + 0x78) = uVar13;
    uVar13 = avio_rb32(uVar16);
    iVar3 = *(int *)(iVar15 + 8);
    *(undefined4 *)(iVar3 + 0x7c) = uVar13;
    avio_skip(uVar16,iVar3,0xc,0);
    uVar13 = *(undefined4 *)(iVar15 + 0x40);
    uVar12 = *(undefined4 *)(iVar15 + 0x44);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 8) = 1;
    *(undefined4 *)(iVar2 + 0x40) = uVar13;
    *(undefined4 *)(iVar2 + 0x44) = uVar12;
    uVar13 = avio_rb32(uVar16);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 0x19c) = uVar13;
    avpriv_set_pts_info(iVar2,0x21,1,uVar13);
    iVar3 = avio_rb32(uVar16);
    if (iVar3 < 1) {
      pcVar6 = "Channel count %d invalid.\n";
LAB_00069e5a:
      av_log(param_1,0x10,pcVar6,iVar3);
      return 0xbebbb1b7;
    }
    iVar4 = *(int *)(iVar2 + 8);
    *(int *)(iVar4 + 0x1a0) = iVar3;
    if (iVar3 == 1) {
      uVar13 = 4;
    }
    else {
      uVar13 = 3;
    }
    *(undefined4 *)(iVar4 + 0x1c0) = uVar13;
    *(undefined4 *)(iVar4 + 0x1c4) = 0;
    uVar18 = avio_rb32(uVar16);
    uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0x191) {
      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x30) = 0x10001;
    }
    else {
      avpriv_request_sample(param_1,"Audio compression (format %i)",(int)uVar18);
      uVar13 = extraout_r1_07;
    }
    avio_skip(uVar16,uVar13,0xc,0);
    uVar13 = *(undefined4 *)(param_1 + 0x10);
    iVar3 = av_malloc(0x81);
    if (iVar3 != 0) {
      uVar18 = avio_get_str(uVar13,0x80,iVar3,0x81);
      if ((int)uVar18 < 0x80) {
        iVar4 = 0x80 - (int)uVar18;
        avio_skip(uVar13,(int)((ulonglong)uVar18 >> 0x20),iVar4,iVar4 >> 0x1f);
      }
      av_dict_set(param_1 + 0x474,"title",iVar3,8);
    }
    uVar12 = *(undefined4 *)(param_1 + 0x10);
    uVar18 = av_malloc(0x101);
    uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar3 = (int)uVar18;
    if (iVar3 != 0) {
      uVar18 = avio_get_str(uVar12,0x100,iVar3,0x101);
      if ((int)uVar18 < 0x100) {
        iVar4 = 0x100 - (int)uVar18;
        avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar4,iVar4 >> 0x1f);
      }
      av_dict_set(param_1 + 0x474,"comment",iVar3,8);
      uVar13 = extraout_r1_01;
    }
    avio_skip(uVar16,uVar13,0x80,0);
    if ((int)(uint)(*(int *)(iVar15 + 0x40) == 0) <= *(int *)(iVar15 + 0x44)) {
      local_88 = 0;
      iStack_84 = 0;
      local_90 = 0;
      iStack_8c = 0;
      do {
        iVar3 = avio_rb32(uVar16);
        iVar4 = avio_rb32(uVar16);
        uVar18 = avio_rb32(uVar16);
        avio_skip(uVar16,(int)((ulonglong)uVar18 >> 0x20),8,0);
        av_add_index_entry(iVar2,extraout_r1_02,iVar3,0,local_88,iStack_84,iVar4,0,1);
        av_add_index_entry(iVar15,1,iVar3 + iVar4,0,local_90,iStack_8c,(int)uVar18,0,1);
        bVar17 = 0xfffffffe < local_90;
        local_90 = local_90 + 1;
        iStack_8c = iStack_8c + (uint)bVar17;
        uVar11 = FUN_000ad060(iVar4,*(int *)(*(int *)(iVar2 + 8) + 0x1a0) << 1);
        iVar3 = *(int *)(iVar15 + 0x44);
        bVar17 = CARRY4(local_88,uVar11);
        local_88 = local_88 + uVar11;
        iStack_84 = iStack_84 + (uint)bVar17;
        bVar17 = local_90 < *(uint *)(iVar15 + 0x40);
      } while ((int)((iStack_8c - iVar3) - (uint)bVar17) < 0 !=
               (SBORROW4(iStack_8c,iVar3) != SBORROW4(iStack_8c - iVar3,(uint)bVar17)));
    }
LAB_00069d22:
    uVar16 = 0;
  }
  else {
    if (iVar2 == 0) {
      uVar18 = avio_rb16(uVar16);
      if ((int)uVar18 == 3) {
        avio_skip(uVar16,(int)((ulonglong)uVar18 >> 0x20),4,0);
        uVar13 = *(undefined4 *)(param_1 + 0x10);
        avio_skip(uVar13,extraout_r1,4,0);
        iVar2 = avio_rb32(uVar13);
        avio_skip(uVar13,iVar2,4,0);
        if (0 < iVar2) {
          iVar15 = 0;
          do {
            while( true ) {
              avio_read(uVar13,&local_3c,0x10);
              local_2c = 0;
              iVar3 = avio_rb32(uVar13);
              if (iVar3 < 0) {
                pcVar6 = "entry size %d is invalid\n";
                goto LAB_00069e5a;
              }
              iVar4 = strcmp((char *)&local_3c,"__NUM_I_TRACKS");
              plVar10 = *(long **)(param_1 + 0xc);
              uVar12 = *(undefined4 *)(param_1 + 0x10);
              if (iVar4 != 0) break;
              lVar7 = 0;
              if (iVar3 != 0x7fffffff) {
                pcVar6 = (char *)av_malloc(iVar3 + 1);
                if (pcVar6 != (char *)0x0) {
                  uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                  if ((int)uVar18 < iVar3) {
                    iVar3 = iVar3 - (int)uVar18;
                    avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                  }
                  lVar7 = strtol(pcVar6,(char **)0x0,10);
                  av_free(pcVar6);
                }
              }
              *plVar10 = lVar7;
LAB_00069d6c:
              iVar15 = iVar15 + 1;
              if (iVar2 == iVar15) goto LAB_00069cf8;
            }
            iVar4 = strcmp((char *)&local_3c,"__NUM_A_TRACKS");
            if (iVar4 == 0) {
              lVar7 = 0;
              if (iVar3 != 0x7fffffff) {
                pcVar6 = (char *)av_malloc(iVar3 + 1);
                if (pcVar6 != (char *)0x0) {
                  uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                  if ((int)uVar18 < iVar3) {
                    iVar3 = iVar3 - (int)uVar18;
                    avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                  }
                  lVar7 = strtol(pcVar6,(char **)0x0,10);
                  av_free(pcVar6);
                }
              }
              plVar10[1] = lVar7;
              goto LAB_00069d6c;
            }
            if ((local_3c == 0x4d4d4f43) && (local_38 == 0x544e45)) {
LAB_00069dd0:
              if (iVar3 != 0x7fffffff) {
                iVar4 = av_malloc(iVar3 + 1);
                if (iVar4 != 0) {
                  uVar18 = avio_get_str(uVar12,iVar3,iVar4,iVar3 + 1);
                  if ((int)uVar18 < iVar3) {
                    iVar3 = iVar3 - (int)uVar18;
                    avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                  }
                  av_dict_set(param_1 + 0x474,&local_3c,iVar4,8);
                }
              }
              goto LAB_00069d6c;
            }
            if (local_3c != 0x4c544954) {
              if (((local_3c != 0x504f4f4c) || (local_38 != 0x444f4d5f)) ||
                 ((short)local_34 != 0x45)) goto LAB_00069cbe;
LAB_00069e2c:
              avio_skip(uVar12);
              goto LAB_00069d6c;
            }
            if ((short)local_38 == 0x45) goto LAB_00069dd0;
LAB_00069cbe:
            if ((((local_3c == 0x5f4d554e) && (local_38 == 0x504f4f4c)) && ((short)local_34 == 0x53)
                ) || (((local_3c == 0x4954504f && (local_38 == 0x455a494d)) &&
                      ((local_34 & 0xffff) == 0x44)))) goto LAB_00069e2c;
            iVar15 = iVar15 + 1;
            avpriv_request_sample(param_1,"Variable %s",&local_3c);
            avio_skip(uVar13,extraout_r1_00,iVar3,iVar3 >> 0x1f);
          } while (iVar2 != iVar15);
        }
LAB_00069cf8:
        if (1 < piVar9[1]) {
          pcVar6 = "Multiple audio streams support";
          goto LAB_0006ad88;
        }
        if (piVar9[1] == 0) {
          local_78 = 0;
        }
        else {
          local_78 = avformat_new_stream(param_1,0);
          if (local_78 == 0) {
            return 0xfffffff4;
          }
          uVar13 = *(undefined4 *)(param_1 + 0x10);
          iVar2 = *(int *)(local_78 + 8);
          *(undefined4 *)(iVar2 + 8) = 1;
          avio_skip(uVar13,iVar2,4,0);
          iVar2 = avio_rb32(uVar13);
          avio_skip(uVar13,iVar2,4,0);
          if (0 < iVar2) {
            iVar15 = 0;
            do {
              avio_read(uVar13,&local_3c,0x10);
              local_2c = 0;
              iVar3 = avio_rb32(uVar13);
              if (iVar3 < 0) {
                av_log(param_1,0x10,"entry size %d is invalid\n",iVar3);
                return 0;
              }
              uVar12 = *(undefined4 *)(param_1 + 0x10);
              if (((local_3c == 0x49445f5f) && (local_38 == 0x4f435f52)) && (local_34 == 0x544e55))
              {
                if (iVar3 == 0x7fffffff) {
LAB_0006a24e:
                  uVar18 = 0;
                }
                else {
                  pcVar6 = (char *)av_malloc(iVar3 + 1);
                  if (pcVar6 == (char *)0x0) goto LAB_0006a24e;
                  uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                  if ((int)uVar18 < iVar3) {
                    iVar3 = iVar3 - (int)uVar18;
                    avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                  }
                  lVar7 = strtol(pcVar6,(char **)0x0,10);
                  av_free(pcVar6);
                  uVar18 = VectorShiftRight(CONCAT44(lVar7,lVar7),0x20);
                }
                *(undefined8 *)(local_78 + 0x40) = uVar18;
              }
              else {
                iVar4 = *(int *)(param_1 + 0xc);
                if (((local_3c == 0x49445541) && (local_38 == 0x4f465f4f)) &&
                   ((local_34 == 0x54414d52 && (local_30 == '\0')))) {
                  local_5c = 0;
                  if (iVar3 != 0x7fffffff) {
                    pcVar6 = (char *)av_malloc(iVar3 + 1);
                    if (pcVar6 != (char *)0x0) {
                      uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                      if ((int)uVar18 < iVar3) {
                        iVar3 = iVar3 - (int)uVar18;
                        avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                      }
                      local_5c = strtol(pcVar6,(char **)0x0,10);
                      av_free(pcVar6);
                    }
                  }
                  *(long *)(iVar4 + 0x1c) = local_5c;
                }
                else if (((local_3c == 0x504d4f43) && (local_38 == 0x53534552)) &&
                        (local_34 == 0x4e4f49)) {
                  local_5c = 0;
                  if (iVar3 != 0x7fffffff) {
                    pcVar6 = (char *)av_malloc(iVar3 + 1);
                    if (pcVar6 != (char *)0x0) {
                      uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                      if ((int)uVar18 < iVar3) {
                        iVar3 = iVar3 - (int)uVar18;
                        avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                      }
                      local_5c = strtol(pcVar6,(char **)0x0,10);
                      av_free(pcVar6);
                    }
                  }
                  *(long *)(iVar4 + 0x18) = local_5c;
                }
                else if (((local_3c == 0x41464544) && (local_38 == 0x5f544c55)) &&
                        (local_34 == 0x4c4f56)) {
                  if (iVar3 != 0x7fffffff) {
                    iVar4 = av_malloc(iVar3 + 1);
                    if (iVar4 != 0) {
                      uVar18 = avio_get_str(uVar12,iVar3,iVar4,iVar3 + 1);
                      if ((int)uVar18 < iVar3) {
                        iVar3 = iVar3 - (int)uVar18;
                        avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                      }
                      av_dict_set(param_1 + 0x474,&local_3c,iVar4,8);
                    }
                  }
                }
                else if (((local_3c == 0x5f4d554e) && (local_38 == 0x4e414843)) &&
                        ((local_34 == 0x534c454e && (local_30 == '\0')))) {
                  lVar7 = 0;
                  if (iVar3 != 0x7fffffff) {
                    pcVar6 = (char *)av_malloc(iVar3 + 1);
                    if (pcVar6 != (char *)0x0) {
                      uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                      if ((int)uVar18 < iVar3) {
                        iVar4 = iVar3 - (int)uVar18;
                        avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar4,iVar4 >> 0x1f);
                      }
                      lVar7 = strtol(pcVar6,(char **)0x0,10);
                      av_free(pcVar6);
                      if (0 < lVar7) {
                        if (lVar7 == 1) {
                          uVar12 = 4;
                        }
                        else {
                          uVar12 = 3;
                        }
                        iVar3 = *(int *)(local_78 + 8);
                        *(long *)(iVar3 + 0x1a0) = lVar7;
                        *(undefined4 *)(iVar3 + 0x1c0) = uVar12;
                        *(undefined4 *)(iVar3 + 0x1c4) = 0;
                        goto LAB_0006a1b4;
                      }
                    }
                  }
                  av_log(param_1,0x10,"Channel count %d invalid.\n",lVar7);
LAB_0006a19c:
                  avpriv_request_sample(param_1,"Variable %s",&local_3c);
                  avio_skip(uVar13,extraout_r1_03,iVar3,iVar3 >> 0x1f);
                }
                else if (((local_3c == 0x504d4153) && (local_38 == 0x525f454c)) &&
                        (local_34 == 0x455441)) {
                  lVar7 = 0;
                  iVar4 = *(int *)(local_78 + 8);
                  if (iVar3 == 0x7fffffff) {
                    iVar3 = iVar4;
                  }
                  else {
                    pcVar6 = (char *)av_malloc(iVar3 + 1);
                    if (pcVar6 != (char *)0x0) {
                      uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                      if ((int)uVar18 < iVar3) {
                        iVar3 = iVar3 - (int)uVar18;
                        avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                      }
                      lVar7 = strtol(pcVar6,(char **)0x0,10);
                      av_free(pcVar6);
                    }
                    iVar3 = *(int *)(local_78 + 8);
                  }
                  *(long *)(iVar4 + 0x19c) = lVar7;
                  avpriv_set_pts_info(local_78,0x21,1,*(undefined4 *)(iVar3 + 0x19c));
                }
                else {
                  if ((((local_3c != 0x504d4153) || (local_38 != 0x575f454c)) ||
                      (local_34 != 0x48544449)) || (local_30 != '\0')) goto LAB_0006a19c;
                  iVar4 = 0;
                  if (iVar3 != 0x7fffffff) {
                    pcVar6 = (char *)av_malloc(iVar3 + 1);
                    if (pcVar6 != (char *)0x0) {
                      uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                      if ((int)uVar18 < iVar3) {
                        iVar3 = iVar3 - (int)uVar18;
                        avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                      }
                      lVar7 = strtol(pcVar6,(char **)0x0,10);
                      iVar4 = lVar7 << 3;
                      av_free(pcVar6);
                    }
                  }
                  *(int *)(*(int *)(local_78 + 8) + 0x318) = iVar4;
                }
              }
LAB_0006a1b4:
              iVar15 = iVar15 + 1;
            } while (iVar2 != iVar15);
          }
          if (piVar9[6] == 100) {
            iVar15 = piVar9[7];
            iVar3 = *(int *)(local_78 + 8);
            iVar2 = *(int *)(iVar3 + 0x318);
            if ((iVar15 != 0x191) || (iVar2 != 0x10)) goto LAB_0006a79e;
            *(undefined4 *)(iVar3 + 0x30) = 0x10001;
          }
          else {
            iVar2 = *(int *)(*(int *)(local_78 + 8) + 0x318);
            iVar15 = piVar9[7];
LAB_0006a79e:
            avpriv_request_sample
                      (param_1,"Audio compression %i (format %i, sr %i)",piVar9[6],iVar15,iVar2);
            iVar3 = *(int *)(local_78 + 8);
            *(undefined4 *)(iVar3 + 0x30) = 0;
          }
          if (*(int *)(iVar3 + 0x1a0) < 1) {
            av_log(param_1,0x10,"No valid channel count found.\n");
            return 0xbebbb1b7;
          }
        }
        if (1 < *piVar9) {
          pcVar6 = "Multiple video streams support";
LAB_0006ad88:
          avpriv_request_sample(param_1,pcVar6);
          return 0xbaa8beb0;
        }
        if (*piVar9 == 0) {
          if (piVar9[1] == 0) goto LAB_00069d22;
          iVar2 = 0;
LAB_0006a688:
          if ((int)(uint)(*(int *)(local_78 + 0x40) == 0) <= *(int *)(local_78 + 0x44)) {
            uVar11 = 0;
            iVar15 = 0;
            uVar14 = 0;
            iVar3 = 0;
            do {
              uVar13 = avio_rb32(uVar16);
              uVar18 = avio_rb32(uVar16);
              avio_skip(uVar16,(int)((ulonglong)uVar18 >> 0x20),8,0);
              av_add_index_entry(local_78,extraout_r1_06,uVar13,0,uVar14,iVar3,(int)uVar18,0,1);
              if (*(int *)(*(int *)(local_78 + 8) + 8) == 1) {
                uVar5 = FUN_000ad060((int)uVar18,*(int *)(*(int *)(local_78 + 8) + 0x1a0) << 1);
                bVar17 = CARRY4(uVar14,uVar5);
                uVar14 = uVar14 + uVar5;
              }
              else {
                bVar17 = 0xfffffffe < uVar14;
                uVar14 = uVar14 + 1;
              }
              iVar3 = iVar3 + (uint)bVar17;
              iVar4 = *(int *)(local_78 + 0x44);
              bVar17 = 0xfffffffe < uVar11;
              uVar11 = uVar11 + 1;
              iVar15 = iVar15 + (uint)bVar17;
              bVar17 = uVar11 < *(uint *)(local_78 + 0x40);
            } while ((int)((iVar15 - iVar4) - (uint)bVar17) < 0 !=
                     (SBORROW4(iVar15,iVar4) != SBORROW4(iVar15 - iVar4,(uint)bVar17)));
          }
        }
        else {
          iVar2 = avformat_new_stream(param_1,0);
          if (iVar2 == 0) {
            return 0xfffffff4;
          }
          uVar13 = *(undefined4 *)(param_1 + 0x10);
          iVar15 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar15 + 8) = 0;
          avio_skip(uVar13,iVar15,4,0);
          iVar15 = avio_rb32(uVar13);
          avio_skip(uVar13,iVar15,4,0);
          if (0 < iVar15) {
            iVar4 = 0;
            do {
              avio_read(uVar13,&local_3c,0x10);
              local_2c = 0;
              uVar18 = avio_rb32(uVar13);
              iVar3 = (int)uVar18;
              if (iVar3 < 0) {
                pcVar6 = "entry size %d is invalid\n";
                goto LAB_00069e5a;
              }
              uVar12 = *(undefined4 *)(param_1 + 0x10);
              if (((local_3c == 0x49445f5f) && (local_38 == 0x4f435f52)) && (local_34 == 0x544e55))
              {
                if (iVar3 == 0x7fffffff) {
LAB_0006a584:
                  uVar18 = 0;
                }
                else {
                  pcVar6 = (char *)av_malloc(iVar3 + 1);
                  if (pcVar6 == (char *)0x0) goto LAB_0006a584;
                  uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                  if ((int)uVar18 < iVar3) {
                    iVar3 = iVar3 - (int)uVar18;
                    avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                  }
                  lVar7 = strtol(pcVar6,(char **)0x0,10);
                  av_free(pcVar6);
                  uVar18 = VectorShiftRight(CONCAT44(lVar7,lVar7),0x20);
                }
                *(undefined8 *)(iVar2 + 0x38) = uVar18;
                *(undefined8 *)(iVar2 + 0x40) = uVar18;
              }
              else if (((local_3c == 0x504d4f43) && (local_38 == 0x53534552)) &&
                      (local_34 == 0x4e4f49)) {
                if (iVar3 != 0x7fffffff) {
                  pcVar6 = (char *)av_malloc(iVar3 + 1);
                  if (pcVar6 != (char *)0x0) {
                    uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                    if ((int)uVar18 < iVar3) {
                      iVar3 = iVar3 - (int)uVar18;
                      avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                    }
                    cVar1 = *pcVar6;
                    if ((cVar1 == '1') && (pcVar6[1] == '\0')) {
                      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x30) = 0x4d564331;
                    }
                    else if ((cVar1 == '2') && (pcVar6[1] == '\0')) {
                      iVar3 = *(int *)(iVar2 + 8);
                      *(undefined4 *)(iVar3 + 0x8c) = 0x1d;
                      *(undefined4 *)(iVar3 + 0x30) = 0xe;
                    }
                    else if ((cVar1 == '3') && (pcVar6[1] == '\0')) {
                      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x30) = 0x53474952;
                    }
                    else if (((*pcVar6 == '1') && (pcVar6[1] == '0')) && (pcVar6[2] == '\0')) {
                      *(undefined4 *)(*(int *)(iVar2 + 8) + 0x30) = 8;
                    }
                    else {
                      iVar3 = strcmp(pcVar6,"MVC2");
                      if (iVar3 == 0) {
                        *(undefined4 *)(*(int *)(iVar2 + 8) + 0x30) = 0x4d564332;
                      }
                      else {
                        avpriv_request_sample(param_1,"Video compression %s",pcVar6);
                      }
                    }
                    av_free(pcVar6);
                    goto LAB_0006a4de;
                  }
                }
LAB_0006a45c:
                avpriv_request_sample(param_1,"Variable %s",&local_3c);
                avio_skip(uVar13,extraout_r1_04,iVar3,iVar3 >> 0x1f);
              }
              else if (local_3c == 0x535046) {
                FUN_00069b28(&local_44,uVar12,iVar3);
                avpriv_set_pts_info(iVar2,0x40,uStack_40,local_44);
                *(undefined4 *)(iVar2 + 0x5c) = local_44;
                *(undefined4 *)(iVar2 + 0x60) = uStack_40;
              }
              else if (((local_3c == 0x47494548) && ((local_38 & 0xffff) == 0x5448)) &&
                      ((local_38 >> 0x10 & 0xff) == 0)) {
                iVar8 = *(int *)(iVar2 + 8);
                lVar7 = 0;
                if (iVar3 != 0x7fffffff) {
                  pcVar6 = (char *)av_malloc(iVar3 + 1);
                  if (pcVar6 != (char *)0x0) {
                    uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                    if ((int)uVar18 < iVar3) {
                      iVar3 = iVar3 - (int)uVar18;
                      avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                    }
                    lVar7 = strtol(pcVar6,(char **)0x0,10);
                    av_free(pcVar6);
                  }
                }
                *(long *)(iVar8 + 0x7c) = lVar7;
              }
              else if (((local_3c == 0x45584950) && (local_38 == 0x53415f4c)) &&
                      ((local_34 == 0x54434550 && (local_30 == '\0')))) {
                FUN_00069b28(&local_50,uVar12,iVar3);
                *(undefined4 *)(iVar2 + 0x50) = local_50;
                *(undefined4 *)(iVar2 + 0x54) = uStack_4c;
                av_reduce((undefined4 *)(iVar2 + 0x50),iVar2 + 0x54,*(int *)(iVar2 + 0x50),
                          *(int *)(iVar2 + 0x50) >> 0x1f,*(int *)(iVar2 + 0x54),
                          *(int *)(iVar2 + 0x54) >> 0x1f,0x7fffffff,0);
              }
              else if ((local_3c == 0x54444957) && ((short)local_38 == 0x48)) {
                iVar8 = *(int *)(iVar2 + 8);
                lVar7 = 0;
                if (iVar3 != 0x7fffffff) {
                  pcVar6 = (char *)av_malloc(iVar3 + 1);
                  if (pcVar6 != (char *)0x0) {
                    uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                    if ((int)uVar18 < iVar3) {
                      iVar3 = iVar3 - (int)uVar18;
                      avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                    }
                    lVar7 = strtol(pcVar6,(char **)0x0,10);
                    av_free(pcVar6);
                  }
                }
                *(long *)(iVar8 + 0x78) = lVar7;
              }
              else if (((local_3c == 0x4549524f) && (local_38 == 0x5441544e)) &&
                      (local_34 == 0x4e4f49)) {
                if (iVar3 != 0x7fffffff) {
                  pcVar6 = (char *)av_malloc(iVar3 + 1);
                  if (pcVar6 != (char *)0x0) {
                    uVar18 = avio_get_str(uVar12,iVar3,pcVar6,iVar3 + 1);
                    if ((int)uVar18 < iVar3) {
                      iVar3 = iVar3 - (int)uVar18;
                      avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                    }
                    lVar7 = strtol(pcVar6,(char **)0x0,10);
                    av_free(pcVar6);
                    if (lVar7 == 0x44d) {
                      iVar8 = *(int *)(iVar2 + 8);
                      uVar12 = av_strdup("BottomUp");
                      iVar3 = *(int *)(iVar2 + 8);
                      *(undefined4 *)(iVar8 + 0x60) = uVar12;
                      *(undefined4 *)(iVar3 + 100) = 9;
                    }
                  }
                }
              }
              else if ((((local_3c == 0x50535f51) && (local_38 == 0x41495441)) &&
                       ((short)local_34 == 0x4c)) ||
                      (((local_3c == 0x45545f51 && (local_38 == 0x524f504d)) &&
                       (((local_34 & 0xffff) == 0x4c41 && (local_34._2_1_ == '\0')))))) {
                if (iVar3 != 0x7fffffff) {
                  iVar8 = av_malloc(iVar3 + 1);
                  if (iVar8 != 0) {
                    uVar18 = avio_get_str(uVar12,iVar3,iVar8,iVar3 + 1);
                    if ((int)uVar18 < iVar3) {
                      iVar3 = iVar3 - (int)uVar18;
                      avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
                    }
                    av_dict_set(param_1 + 0x474,&local_3c,iVar8,8);
                  }
                }
              }
              else {
                if ((((local_3c != 0x45544e49) || (local_38 != 0x43414c52)) ||
                    (local_34 != 0x474e49)) && ((local_3c != 0x4b434150 || (local_38 != 0x474e49))))
                goto LAB_0006a45c;
                avio_skip(uVar12,(int)((ulonglong)uVar18 >> 0x20),iVar3,iVar3 >> 0x1f);
              }
LAB_0006a4de:
              iVar4 = iVar4 + 1;
            } while (iVar15 != iVar4);
          }
          if (piVar9[1] != 0) goto LAB_0006a688;
        }
        if ((*piVar9 != 0) && ((int)(uint)(*(int *)(iVar2 + 0x40) == 0) <= *(int *)(iVar2 + 0x44)))
        {
          uVar11 = 0;
          iVar15 = 0;
          uVar14 = 0;
          iVar3 = 0;
          do {
            uVar13 = avio_rb32(uVar16);
            uVar18 = avio_rb32(uVar16);
            avio_skip(uVar16,(int)((ulonglong)uVar18 >> 0x20),8,0);
            av_add_index_entry(iVar2,extraout_r1_05,uVar13,0,uVar14,iVar3,(int)uVar18,0,1);
            if (*(int *)(*(int *)(iVar2 + 8) + 8) == 1) {
              uVar5 = FUN_000ad060((int)uVar18,*(int *)(*(int *)(iVar2 + 8) + 0x1a0) << 1);
              bVar17 = CARRY4(uVar14,uVar5);
              uVar14 = uVar14 + uVar5;
            }
            else {
              bVar17 = 0xfffffffe < uVar14;
              uVar14 = uVar14 + 1;
            }
            iVar3 = iVar3 + (uint)bVar17;
            iVar4 = *(int *)(iVar2 + 0x44);
            bVar17 = 0xfffffffe < uVar11;
            uVar11 = uVar11 + 1;
            iVar15 = iVar15 + (uint)bVar17;
            bVar17 = uVar11 < *(uint *)(iVar2 + 0x40);
          } while ((int)((iVar15 - iVar4) - (uint)bVar17) < 0 !=
                   (SBORROW4(iVar15,iVar4) != SBORROW4(iVar15 - iVar4,(uint)bVar17)));
        }
        goto LAB_00069d22;
      }
    }
    avpriv_request_sample(param_1,"Version %i",iVar2);
    uVar16 = 0xbaa8beb0;
  }
  return uVar16;
}
