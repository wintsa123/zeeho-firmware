// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 audioPrint、strcmp、strtol、strtod、channel，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_0001389c，根据条件分支处理。
// 名称：FUN_000136b8
// 地址：0x136b8
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000136b8(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  code *pcVar6;
  double dVar7;
  float local_8c;
  float local_88;
  long local_84;
  long local_80 [8];
  float afStack_60 [8];
  float afStack_40 [9];

  if (param_3 < 3) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x41b,"bad argc number\n");
    goto LAB_0001389c;
  }
  pcVar5 = (char *)*param_2;
  iVar1 = strcmp(pcVar5,"adc");
  if (iVar1 != 0) {
    if (((*pcVar5 == 'n') && (pcVar5[1] == 'r')) && (pcVar5[2] == '\0')) {
      if (param_3 == 3) {
        pcVar5 = (char *)param_2[1];
        iVar1 = strcmp(pcVar5,"nrAttenIdx");
        if (iVar1 == 0) {
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
          pcVar6 = *(code **)(*piVar4 + 0x98);
          lVar2 = strtol((char *)param_2[2],(char **)0x0,10);
          iVar1 = (*pcVar6)(piVar4,lVar2);
          if (iVar1 == 0) goto LAB_000137aa;
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x46e,
                     "setNRAttenuation failed\n");
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x474,
                     "bad nr %s param\n",pcVar5);
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x467,"bad argc number\n"
                  );
      }
    }
    else {
      iVar1 = strcmp(pcVar5,"aec");
      if (iVar1 == 0) {
        if (param_3 == 3) {
          pcVar5 = (char *)param_2[1];
          iVar1 = strcmp(pcVar5,"pfGainLimitIdx");
          if (iVar1 == 0) {
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
            pcVar6 = *(code **)(*piVar4 + 0x90);
            lVar2 = strtol((char *)param_2[2],(char **)0x0,10);
            iVar1 = (*pcVar6)(piVar4,lVar2);
            if (iVar1 == 0) goto LAB_000137aa;
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x483,
                       "setDuplexOfAEC failed\n");
          }
          else {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x489,
                       "bad aec %s param\n",pcVar5);
          }
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x47c,
                     "bad argc number\n");
        }
      }
      else {
        iVar1 = strcmp(pcVar5,"uplink");
        if (iVar1 != 0) {
          iVar1 = strcmp(pcVar5,"nlp");
          if (iVar1 == 0) {
            if (param_3 == 3) {
              pcVar5 = (char *)param_2[1];
              iVar1 = strcmp(pcVar5,"pfWeightIdx");
              if (iVar1 == 0) {
                local_88 = 1.4013e-45;
                local_84 = strtol((char *)param_2[2],(char **)0x0,10);
              }
              else {
                iVar1 = strcmp(pcVar5,"cnEstiIdx");
                if (iVar1 == 0) {
                  local_88 = 2.8026e-45;
                  local_80[0] = strtol((char *)param_2[2],(char **)0x0,10);
                }
                else {
                  iVar1 = strcmp(pcVar5,"cnExecIdx");
                  if (iVar1 != 0) {
                    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4bb,
                               "bad nlp %s param\n",pcVar5);
                    goto LAB_00013962;
                  }
                  local_88 = 5.60519e-45;
                  local_80[1] = strtol((char *)param_2[2],(char **)0x0,10);
                }
              }
              piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
              iVar1 = (**(code **)(*piVar4 + 0xa0))(piVar4,&local_88);
              if (iVar1 == 0) goto LAB_000137aa;
              audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4c1,
                         "setNLPConfig failed\n");
            }
            else {
              audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4a6,
                         "bad argc number\n");
            }
            goto LAB_00013962;
          }
          iVar1 = strcmp(pcVar5,"seq");
          if (iVar1 == 0) {
            local_88 = 0.0;
          }
          else {
            iVar1 = strcmp(pcVar5,"req");
            if (iVar1 != 0) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x503,
                         "bad hfaec %s param\n",param_2[1]);
              goto LAB_0001389c;
            }
            local_88 = 1.4013e-45;
          }
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
          iVar1 = (**(code **)(*piVar4 + 0xac))(piVar4,&local_88);
          if (iVar1 == 0) {
            pcVar5 = (char *)param_2[1];
            if (((*pcVar5 == 'e') && (pcVar5[1] == 'n')) && (pcVar5[2] == '\0')) {
              if (param_3 != 3) {
                audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4db,
                           "bad argc number\n");
                goto LAB_00013962;
              }
              lVar2 = strtol((char *)param_2[2],(char **)0x0,10);
              local_84 = CONCAT31(local_84._1_3_,lVar2 != 0);
            }
            else {
              if (param_3 != 4) {
                audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4e4,
                           "bad argc number\n");
                goto LAB_00013962;
              }
              lVar2 = strtol((char *)param_2[2],(char **)0x0,10);
              pcVar5 = (char *)param_2[1];
              if (((*pcVar5 == 'c') && (pcVar5[1] == 'f')) && (pcVar5[2] == '\0')) {
                lVar3 = strtol((char *)param_2[3],(char **)0x0,10);
                local_80[lVar2] = lVar3;
              }
              else {
                iVar1 = strcmp(pcVar5,"gain");
                if (iVar1 == 0) {
                  dVar7 = strtod((char *)param_2[3],(char **)0x0);
                  afStack_60[lVar2] = (float)dVar7;
                }
                else {
                  if ((*pcVar5 != 'q') || (pcVar5[1] != '\0')) {
                    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4f6,
                               "bad seq %s param\n",pcVar5);
                    goto LAB_00013962;
                  }
                  dVar7 = strtod((char *)param_2[3],(char **)0x0);
                  afStack_40[lVar2] = (float)dVar7;
                }
              }
            }
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x14);
            iVar1 = (**(code **)(*piVar4 + 0xa8))(piVar4,&local_88);
            if (iVar1 == 0) goto LAB_000137aa;
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4fd,
                       "setHandsfreeEQ failed\n");
          }
          else {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x4d4,
                       "getHandsfreeEQ failed\n");
          }
          goto LAB_00013962;
        }
        if (param_3 == 3) {
          pcVar5 = (char *)param_2[1];
          iVar1 = strcmp(pcVar5,"gain");
          if (iVar1 == 0) {
            piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
            pcVar6 = *(code **)(*piVar4 + 0x50);
            dVar7 = strtod((char *)param_2[2],(char **)0x0);
            iVar1 = (*pcVar6)((float)dVar7,piVar4);
            if (iVar1 == 0) goto LAB_000137aa;
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x498,
                       "setDuplexOfAEC failed\n");
          }
          else {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x49e,
                       "bad uplink %s param\n",pcVar5);
          }
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x491,
                     "bad argc number\n");
        }
      }
    }
LAB_0001389c:
    *param_4 = 0x6961665b;
    *(undefined2 *)(param_4 + 1) = 0x5d6c;
    *(undefined1 *)((int)param_4 + 6) = 0;
    return 7;
  }
  lVar2 = strtol((char *)param_2[2],(char **)0x0,10);
  if (param_3 == 4) {
    pcVar5 = (char *)param_2[1];
    iVar1 = strcmp(pcVar5,"MicOpGain");
    if (iVar1 == 0) {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      iVar1 = (**(code **)(*piVar4 + 0x60))(piVar4,0,&local_8c,&local_88);
      if (iVar1 == 0) {
        if (lVar2 == 0) {
          dVar7 = strtod((char *)param_2[3],(char **)0x0);
          local_8c = (float)dVar7;
        }
        else {
          if (lVar2 != 1) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x43a,
                       "channel(%d) is not supported.\n",lVar2);
            goto LAB_00013962;
          }
          dVar7 = strtod((char *)param_2[3],(char **)0x0);
          local_88 = (float)dVar7;
        }
        piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar1 = (**(code **)(*piVar4 + 0x5c))(local_8c,piVar4,0);
        if (iVar1 == 0) {
LAB_000137aa:
          *param_4 = 0x5d6b6f5b;
          *(undefined1 *)(param_4 + 1) = 0;
          return 5;
        }
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x43f,
                   "setAdcOpGain failed\n");
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x42d,
                   "getAdcOpGain failed\n");
      }
    }
    else {
      iVar1 = strcmp(pcVar5,"MicPgaGain");
      if (iVar1 == 0) {
        piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar1 = (**(code **)(*piVar4 + 0x58))(piVar4,0,&local_8c,&local_88);
        if (iVar1 == 0) {
          if (lVar2 == 0) {
            dVar7 = strtod((char *)param_2[3],(char **)0x0);
            local_8c = (float)dVar7;
          }
          else {
            if (lVar2 != 1) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x454,
                         "channel(%d) is not supported.\n",lVar2);
              goto LAB_00013962;
            }
            dVar7 = strtod((char *)param_2[3],(char **)0x0);
            local_88 = (float)dVar7;
          }
          piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          iVar1 = (**(code **)(*piVar4 + 0x54))(local_8c,piVar4,0);
          if (iVar1 == 0) goto LAB_000137aa;
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x459,
                     "setAdcPgaGain failed\n");
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x447,
                     "getAdcPgaGain failed\n");
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x45f,
                   "bad adc %s param\n",pcVar5);
      }
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x426,"bad argc number\n");
  }
LAB_00013962:
  *param_4 = 0x6961665b;
  *(undefined2 *)(param_4 + 1) = 0x5d6c;
  *(undefined1 *)((int)param_4 + 6) = 0;
  return 7;
}
