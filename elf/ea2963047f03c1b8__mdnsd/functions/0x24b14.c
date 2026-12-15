// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_00033476、FUN_0003cd9c、s、FUN_00034170，使用字符串 "mDNS_Execute"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00024b14
// 地址：0x24b14
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00024b14(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_r1;
  char *pcVar8;
  undefined4 extraout_r1_00;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  int local_34;

  FUN_00033258(param_1,"mDNS_Execute");
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x23c)) {
    iVar12 = *(int *)(param_1 + 700);
    if (iVar12 != 0) {
      uVar5 = FUN_00033476(*(undefined2 *)(iVar12 + 0x270));
      FUN_0003cd9c(0,"mDNS_Execute: ERROR m->CurrentQuestion already set: %##s (%s)",iVar12 + 0x170,
                   uVar5);
    }
    iVar12 = *(int *)(param_1 + 0x2170);
    if (iVar12 != 0) {
      uVar5 = FUN_00034170(iVar12 + 4,*(int *)(iVar12 + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,"mDNS_Execute: ERROR m->CurrentRecord already set: %s",uVar5);
    }
    iVar12 = *(int *)(param_1 + 0x234);
    if ((*(int *)(param_1 + 0x2184) != 0) && (-1 < iVar12 - *(int *)(param_1 + 0x2184))) {
      *(undefined4 *)(param_1 + 0x2184) = 0;
    }
    if ((*(int *)(param_1 + 0x2180) != 0) &&
       (DAT_0006414c * 10 <= iVar12 - *(int *)(param_1 + 0x217c))) {
      *(int *)(param_1 + 0x2180) = 0;
    }
    if ((*(int *)(param_1 + 0x2d0) != 0) && (-1 < iVar12 - *(int *)(param_1 + 0x248))) {
      iVar11 = 0;
      *(int *)(param_1 + 0x248) = iVar12 + 0x3fffffff;
      piVar15 = (int *)(param_1 + 0xab4);
      do {
        if (-1 < *(int *)(param_1 + 0x234) - *piVar15) {
          *piVar15 = *(int *)(param_1 + 0x234) + 0x3fffffff;
          piVar18 = piVar15 + -499;
          while (*piVar18 != 0) {
            FUN_0001de9c(param_1,iVar11);
            if (((int *)*piVar18)[2] == 0) {
              FUN_000157fc(param_1,piVar18);
            }
            else {
              piVar18 = (int *)*piVar18;
            }
          }
        }
        if (0 < *(int *)(param_1 + 0x248) - *piVar15) {
          *(int *)(param_1 + 0x248) = *piVar15;
        }
        iVar11 = iVar11 + 1;
        piVar15 = piVar15 + 1;
      } while (iVar11 != 499);
    }
    if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x25c)) {
      *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x234) + 0x3fffffff;
      FUN_0001a014(param_1,*(undefined4 *)(param_1 + 0x2168));
      FUN_0001a014(param_1,*(undefined4 *)(param_1 + 0x2164));
    }
    if (*(int *)(param_1 + 0x2ae0) != 0) {
      FUN_00011c1c(param_1);
    }
    *(undefined4 *)(param_1 + 0x2ae0) = 0;
    if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x260)) {
      *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x234) + 0x3fffffff;
      FUN_00015504(param_1);
    }
    if ((*(int *)(param_1 + 0x280) != 0) &&
       (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x280))) {
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined4 *)(param_1 + 0x264) = 0;
    }
    if (((*(int *)(param_1 + 0x284) != 0) &&
        (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x284))) &&
       (*(undefined4 *)(param_1 + 0x284) = 0, *(char *)(param_1 + 0x279) == '\x01')) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(2,"Re-sleep delay passed; now checking for Sleep Proxy Servers");
      }
      FUN_00024470(param_1);
    }
    local_34 = 0;
    while (puVar13 = *(undefined4 **)(param_1 + 0x2b8), puVar13 != (undefined4 *)0x0) {
      if (local_34 == 1000) goto LAB_00024c74;
      if ((puVar13[2] != 0) && (*(int *)(param_1 + 0x234) - puVar13[2] < 0)) goto LAB_00025044;
      puVar17 = puVar13 + 0x5c;
      uVar5 = FUN_000324dc(puVar17);
      FUN_0003debc(uVar5,499);
      iVar12 = FUN_00015ad8(param_1,extraout_r1,puVar13[1],puVar17);
      if (iVar12 != 0) {
        FUN_0001de9c(param_1,extraout_r1,iVar12);
      }
      if (puVar13 == *(undefined4 **)(param_1 + 0x2b8)) {
        *(undefined4 *)(param_1 + 0x2b8) = *puVar13;
        if (*(char *)(param_1 + 0x2c) != '\0') {
          FUN_0003cd9c(0,"AnswerNewQuestion ERROR! Cache already locked!");
        }
        iVar11 = *(int *)(param_1 + 700);
        *(undefined1 *)(param_1 + 0x2c) = 1;
        if (iVar11 != 0) {
          uVar5 = FUN_00033476(*(undefined2 *)(iVar11 + 0x270));
          FUN_0003cd9c(0,"AnswerNewQuestion ERROR m->CurrentQuestion already set: %##s (%s)",
                       iVar11 + 0x170,uVar5);
        }
        *(undefined4 **)(param_1 + 700) = puVar13;
        if (*(char *)((int)puVar13 + 0x112) == '\x02') {
          uVar5 = FUN_00033476(*(undefined2 *)(puVar13 + 0x9c));
          FUN_0003cd9c(0,"AnswerNewQuestion: NoAnswer_Fail %##s (%s)",puVar17,uVar5);
          FUN_0001830c(param_1,param_1 + 0x7fdc,puVar17,puVar13[1],*(undefined2 *)(puVar13 + 0x9c),
                       *(undefined2 *)((int)puVar13 + 0x272),0x3c,0,puVar13[0x37]);
          *(undefined1 *)((int)puVar13 + 0x112) = 0;
          FUN_0001db40(param_1,param_1 + 0x7fdc,2);
          if (puVar13 == *(undefined4 **)(param_1 + 700)) {
            *(undefined1 *)((int)puVar13 + 0x112) = 2;
          }
          *(undefined1 *)(param_1 + 0x7fe0) = 0;
          if (puVar13 != *(undefined4 **)(param_1 + 700)) {
            if (DAT_0007ad18 != 0) {
              pcVar8 = "AnswerNewQuestion: Question deleted while generating NoAnswer_Fail response"
              ;
              goto LAB_00024d40;
            }
            goto LAB_00024d46;
          }
        }
        iVar11 = FUN_0001d6c0(param_1,puVar13,0);
        if (iVar11 == 0) {
          cVar1 = *(char *)((int)puVar13 + 0x14a);
          if (((*(char *)(puVar13 + 0x9e) == '\0') || (*(char *)(puVar13 + 0x2f) == '\0')) &&
             (cVar1 == '\0')) {
            if ((*(char *)(puVar13 + 0x33) != '\0') || (iVar12 == 0)) goto LAB_00024e94;
            bVar3 = true;
            bVar4 = false;
            for (piVar15 = *(int **)(iVar12 + 8); piVar15 != (int *)0x0; piVar15 = (int *)*piVar15)
            {
              iVar12 = FUN_00033604(piVar15 + 1,puVar13);
              if (iVar12 == 0) {
                if ((*(short *)((int)puVar13 + 0x16e) == 0) &&
                   ((*(short *)((int)piVar15 + 6) == 1 || (*(short *)((int)piVar15 + 6) == 0x1c))))
                {
                  if (*(short *)(puVar13 + 0x9c) == 1) {
                    bVar3 = false;
                  }
                  else if (*(short *)(puVar13 + 0x9c) == 0x1c) {
                    bVar3 = false;
                  }
                }
              }
              else {
                uVar6 = FUN_0003dc60(*(int *)(param_1 + 0x234) - piVar15[0xd],DAT_0006414c);
                uVar10 = piVar15[3];
                if (uVar6 < uVar10) {
                  if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1b) < 0) {
                    bVar3 = false;
                  }
                  else if (*(char *)((int)puVar13 + 0x275) != '\0') {
                    bVar3 = false;
                  }
                  puVar13[8] = puVar13[8] + 1;
                  bVar4 = true;
                  if (0x400 < *(ushort *)(piVar15 + 4)) {
                    puVar13[10] = puVar13[10] + 1;
                  }
                  if ((int)((uint)*(byte *)(piVar15 + 1) << 0x1b) < 0) {
                    puVar13[0xb] = puVar13[0xb] + 1;
                  }
                  FUN_0001db40(param_1,piVar15,1);
                  if (puVar13 != *(undefined4 **)(param_1 + 700)) break;
                }
                else {
                  uVar5 = FUN_00034170(piVar15 + 1,piVar15[9] + 4,param_1 + 0x2f);
                  FUN_0003cd9c(0,
                               "AnswerNewQuestion: How is rr->resrec.rroriginalttl %lu <= SecsSinceRcvd %lu for %s %d %d"
                               ,uVar10,uVar6,uVar5,*(undefined4 *)(param_1 + 0x234),piVar15[0xd]);
                }
              }
            }
          }
          else {
            uVar2 = *(undefined1 *)(puVar13 + 0x2f);
            *(undefined1 *)(puVar13 + 0x2f) = 0;
            *(undefined1 *)((int)puVar13 + 0x14a) = 0;
            FUN_0001e14c(param_1,0,6);
            *(undefined1 *)(puVar13 + 0x2f) = uVar2;
            *(char *)((int)puVar13 + 0x14a) = cVar1;
LAB_00024e94:
            bVar4 = false;
            bVar3 = true;
          }
          if (puVar13 == *(undefined4 **)(param_1 + 700)) {
            if ((((*(char *)(puVar13 + 0x9e) == '\0') || (*(char *)(puVar13 + 0x2f) == '\0')) &&
                (!bVar4 && *(char *)((int)puVar13 + 0x14a) == '\0')) &&
               (*(char *)((int)puVar13 + 0x279) != '\0')) {
              if (DAT_0007ad18 != 0) {
                uVar5 = FUN_00033476(*(undefined2 *)(puVar13 + 0x9c));
                FUN_0003cd9c(3,
                             "AnswerNewQuestion: Generating response for retrying with search domains %##s (%s)"
                             ,puVar17,uVar5);
              }
              FUN_0001e14c(param_1,0,3);
              if (puVar13 != *(undefined4 **)(param_1 + 700)) goto LAB_00024d46;
            }
            iVar12 = DAT_0006414c;
            if (((bVar3) && (0 < (int)puVar13[4])) && (puVar13[0xf] == 0)) {
              iVar11 = (DAT_0006414c + 2) / 3;
              puVar13[4] = iVar11;
              puVar13[3] = *(int *)(param_1 + 0x234) - iVar11;
              if (*(short *)((int)puVar13 + 0x16e) == 0) {
                if (*(int *)(param_1 + 0x268) == 0) {
                  iVar12 = FUN_00030ea2(iVar12 * 5);
                  *(uint *)(param_1 + 0x268) = (uint)(iVar12 + DAT_0006414c + -1) / 0x32 + 1;
                }
                puVar13[3] = puVar13[3] + *(int *)(param_1 + 0x268);
              }
            }
            FUN_0001584c(param_1,puVar13);
          }
        }
      }
      else if (DAT_0007ad18 != 0) {
        pcVar8 = "AnswerNewQuestion: Question deleted while doing CheckCacheExpiration";
LAB_00024d40:
        FUN_0003cd9c(3,pcVar8);
      }
LAB_00024d46:
      *(undefined4 *)(param_1 + 700) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      local_34 = local_34 + 1;
    }
    if (local_34 == 1000) {
LAB_00024c74:
      FUN_0003cd9c(0,"mDNS_Execute: AnswerNewQuestion exceeded loop limit");
    }
LAB_00025044:
    iVar12 = 1000;
    do {
      if (*(char *)(param_1 + 0x278) == '\0') goto LAB_00025054;
      *(undefined1 *)(param_1 + 0x278) = 0;
      *(int *)(param_1 + 0x2170) = *(int *)(param_1 + 0x2164);
      FUN_0001d664(param_1);
      piVar15 = (int *)(param_1 + 0x1294);
      do {
        piVar18 = piVar15 + 1;
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          iVar11 = piVar15[2];
          *(int *)(param_1 + 0x2170) = iVar11;
          if (iVar11 != 0) {
            FUN_0001d664(param_1);
          }
        }
        piVar15 = piVar18;
      } while ((int *)(param_1 + 0x1a60) != piVar18);
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    FUN_0003cd9c(0,"mDNS_Execute: m->LocalRemoveEvents exceeded loop limit");
LAB_00025054:
    iVar12 = 0;
    piVar15 = (int *)(param_1 + 0x2170);
    while (puVar13 = *(undefined4 **)(param_1 + 0x2c4), puVar13 != (undefined4 *)0x0) {
      if (iVar12 == 1000) goto LAB_000251fe;
      iVar11 = *(int *)(param_1 + 700);
      *(undefined4 *)(param_1 + 0x2c4) = *puVar13;
      if (iVar11 != 0) {
        uVar5 = FUN_00033476(*(undefined2 *)(iVar11 + 0x270));
        FUN_0003cd9c(0,"AnswerNewLocalOnlyQuestion ERROR m->CurrentQuestion already set: %##s (%s)",
                     iVar11 + 0x170,uVar5);
      }
      *(undefined4 **)(param_1 + 700) = puVar13;
      iVar11 = *piVar15;
      if (iVar11 != 0) {
        uVar5 = FUN_00034170(iVar11 + 4,*(int *)(iVar11 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,"AnswerNewLocalOnlyQuestion ERROR m->CurrentRecord already set %s",uVar5);
      }
      uVar5 = FUN_000324dc(puVar13 + 0x5c);
      FUN_0003debc(uVar5,499);
      iVar11 = FUN_000158a4(param_1 + 0x1280,extraout_r1_00,puVar13[1],puVar13 + 0x5c);
      if (iVar11 == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = false;
        *piVar15 = *(int *)(iVar11 + 8);
        do {
          do {
            piVar18 = (int *)*piVar15;
            if ((piVar18 == (int *)0x0) || (piVar18 == *(int **)(iVar11 + 0x14))) goto LAB_00025172;
            *piVar15 = *piVar18;
            iVar7 = FUN_00031e4a(piVar18,puVar13);
          } while (iVar7 == 0);
          bVar3 = true;
          FUN_0001d310(param_1,piVar18,1);
        } while (puVar13 == *(undefined4 **)(param_1 + 700));
      }
LAB_00025172:
      if (puVar13 == *(undefined4 **)(param_1 + 700)) {
        *piVar15 = *(int *)(param_1 + 0x2164);
        do {
          do {
            piVar18 = (int *)*piVar15;
            if ((piVar18 == (int *)0x0) || (piVar18 == *(int **)(param_1 + 0x216c))) {
              if ((!bVar3) &&
                 ((puVar13 == *(undefined4 **)(param_1 + 700) &&
                  (*(char *)((int)puVar13 + 0x277) != '\0')))) {
                FUN_0001e14c(param_1,0xfffffffe,3);
              }
              goto LAB_000251e4;
            }
            *piVar15 = *piVar18;
            iVar11 = FUN_000336f0(piVar18 + 1,puVar13);
          } while (iVar11 == 0);
          bVar3 = true;
          FUN_0001d310(param_1,piVar18,1);
        } while (puVar13 == *(undefined4 **)(param_1 + 700));
      }
LAB_000251e4:
      iVar12 = iVar12 + 1;
      *(undefined4 *)(param_1 + 700) = 0;
      *piVar15 = 0;
    }
    if (iVar12 == 1000) {
LAB_000251fe:
      FUN_0003cd9c(0,"mDNS_Execute: AnswerNewLocalOnlyQuestion exceeded loop limit");
    }
    piVar15 = (int *)0x0;
    iVar12 = 0;
    piVar18 = (int *)0x0;
    do {
      piVar14 = *(int **)(param_1 + 0x216c);
      if ((piVar14 == (int *)0x0) || (piVar14 == piVar15)) break;
      iVar11 = *piVar14;
      *(int *)(param_1 + 0x216c) = iVar11;
      if ((char)piVar14[1] == '\x02') {
        if (iVar11 == 0) {
          if (piVar15 != (int *)0x0) {
            FUN_0003cd9c(0,"mDNS_Execute: ERROR!!: head %p, NewLocalRecords %p",piVar15);
          }
          piVar15 = piVar14;
          piVar14 = piVar18;
        }
        else {
          piVar9 = (int *)(param_1 + 0x2164);
          piVar16 = *(int **)(param_1 + 0x2164);
          while( true ) {
            if (piVar16 == (int *)0x0) {
              uVar5 = FUN_00034170(piVar14 + 1,piVar14[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(0,"mDNS_Execute: ERROR!! Cannot find record %s in ResourceRecords list",
                           uVar5);
              goto LAB_00025250;
            }
            if (piVar16 == piVar14) break;
            piVar9 = piVar16;
            piVar16 = (int *)*piVar16;
          }
          *piVar9 = iVar11;
          if (piVar15 == (int *)0x0) {
            while ((int *)*piVar9 != (int *)0x0) {
              piVar9 = (int *)*piVar9;
            }
            *piVar9 = (int)piVar14;
            piVar15 = piVar14;
          }
          else {
            *piVar18 = (int)piVar14;
          }
          *piVar14 = 0;
        }
      }
      else {
        FUN_0001d4a8(param_1,piVar14,1);
        piVar14 = piVar18;
      }
      iVar12 = iVar12 + 1;
      piVar18 = piVar14;
    } while (iVar12 != 1000);
LAB_00025250:
    *(int **)(param_1 + 0x216c) = piVar15;
    if (iVar12 == 1000) {
      FUN_0003cd9c(0,"mDNS_Execute: m->NewLocalRecords exceeded loop limit");
    }
    if (*(char *)(param_1 + 0x2174) != '\0') {
      *(undefined1 *)(param_1 + 0x2174) = 0;
      piVar15 = (int *)(param_1 + 0x1294);
      do {
        piVar18 = piVar15 + 1;
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          iVar12 = 100;
          do {
            puVar13 = (undefined4 *)piVar15[5];
            if (puVar13 == (undefined4 *)0x0) goto LAB_0002538c;
            piVar15[5] = *puVar13;
            if (*(char *)(puVar13 + 1) == '\x02') {
              uVar5 = FUN_00034170(puVar13 + 1,puVar13[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(0,"mDNS_Execute: LocalOnlyRecord %s not ready",uVar5);
            }
            else {
              FUN_0001d4a8(param_1,puVar13,1);
            }
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
          FUN_0003cd9c(0,"mDNS_Execute: ag->NewLocalOnlyRecords exceeded loop limit");
LAB_0002538c:
        }
        piVar15 = piVar18;
      } while ((int *)(param_1 + 0x1a60) != piVar18);
    }
    if (((*(int *)(param_1 + 0xc) == 0) && (*(char *)(param_1 + 0x279) != '\x02')) ||
       (FUN_0001d5f0(param_1), *(int *)(param_1 + 0xc) == 0)) {
      iVar12 = *(int *)(param_1 + 0x234);
      if ((*(int *)(param_1 + 0x244) == 0) || (-1 < iVar12 - *(int *)(param_1 + 0x244))) {
        *(undefined4 *)(param_1 + 0x244) = 0;
        if ((-1 < iVar12 - *(int *)(param_1 + 0x24c)) || (-1 < iVar12 - *(int *)(param_1 + 0x250)))
        {
          FUN_00016124(param_1);
        }
        iVar12 = *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x24c);
        if (-1 < iVar12) {
          FUN_0003cd9c(0,
                       "mDNS_Execute: SendQueries didn\'t send all its queries (%d - %d = %d) will try again in one second"
                       ,*(int *)(param_1 + 0x234),*(int *)(param_1 + 0x24c),iVar12);
          piVar15 = *(int **)(param_1 + 0x2b4);
          *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x234) + DAT_0006414c;
          for (; (piVar15 != (int *)0x0 && ((int *)*(int *)(param_1 + 0x2b8) != piVar15));
              piVar15 = (int *)*piVar15) {
            if ((0 < piVar15[4]) &&
               ((piVar15[0xf] == 0 && (-1 < *(int *)(param_1 + 0x234) - (piVar15[4] + piVar15[3]))))
               ) {
              uVar5 = FUN_00033476(*(undefined2 *)(piVar15 + 0x9c));
              FUN_0003cd9c(0,"mDNS_Execute: SendQueries didn\'t send %##s (%s)",piVar15 + 0x5c,uVar5
                           ,iVar12);
            }
          }
        }
        iVar12 = *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x250);
        if (-1 < iVar12) {
          FUN_0003cd9c(0,
                       "mDNS_Execute: SendQueries didn\'t send all its probes (%d - %d = %d) will try again in one second"
                       ,*(int *)(param_1 + 0x234),*(int *)(param_1 + 0x250),iVar12);
          *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x234) + DAT_0006414c;
        }
        if ((-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x254)) &&
           (FUN_000230f8(param_1), -1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x254))) {
          FUN_0003cd9c(0,
                       "mDNS_Execute: SendResponses didn\'t send all its responses; will try again in one second"
                      );
          *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x234) + DAT_0006414c;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x268) = 0;
    *(undefined4 *)(param_1 + 0x26c) = 0;
    if ((*(int *)(param_1 + 0x2ac) != 0) &&
       (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x2ac))) {
      iVar12 = *(int *)(param_1 + 700);
      *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x234) + 0x3fffffff;
      if (iVar12 != 0) {
        uVar5 = FUN_00033476(*(undefined2 *)(iVar12 + 0x270));
        FUN_0003cd9c(0,"TimeoutQuestions ERROR m->CurrentQuestion already set: %##s (%s)",
                     iVar12 + 0x170,uVar5);
      }
      *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
LAB_000254fc:
      puVar13 = *(undefined4 **)(param_1 + 700);
      if (puVar13 != (undefined4 *)0x0) {
        if (puVar13[0x30] != 0) {
          if (*(char *)((int)puVar13 + 0x27a) == '\0') {
            uVar5 = FUN_00033476(*(undefined2 *)(puVar13 + 0x9c));
            FUN_0003cd9c(0,
                         "TimeoutQuestions: ERROR!! TimeoutQuestion not set, but StopTime set for %##s (%s)"
                         ,puVar13 + 0x5c,uVar5);
          }
          iVar11 = puVar13[0x30];
          iVar12 = *(int *)(param_1 + 0x234) - iVar11;
          if (-1 < iVar12) goto code_r0x00025538;
          if (0 < *(int *)(param_1 + 0x2ac) - iVar11) {
            *(int *)(param_1 + 0x2ac) = iVar11;
          }
          goto LAB_00025566;
        }
        goto LAB_0002556e;
      }
    }
    if ((*(int *)(param_1 + 0x2190) != 0) &&
       (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x2190))) {
      FUN_0002cea0(param_1);
    }
    if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 600)) {
      FUN_0002ea88(param_1);
    }
    if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x218c)) {
      FUN_0003025c(param_1);
    }
  }
  FUN_0003330c(param_1,"mDNS_Execute");
  return *(undefined4 *)(param_1 + 0x23c);
code_r0x00025538:
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"TimeoutQuestions: question %p %##s timed out, time %d",puVar13,puVar13 + 0x5c,
                 iVar12);
  }
  FUN_0001e14c(param_1,0,3);
  if (puVar13 == *(undefined4 **)(param_1 + 700)) {
    puVar13[0x30] = 0;
LAB_00025566:
    if (puVar13 == *(undefined4 **)(param_1 + 700)) {
LAB_0002556e:
      *(undefined4 *)(param_1 + 700) = *puVar13;
    }
  }
  goto LAB_000254fc;
}
