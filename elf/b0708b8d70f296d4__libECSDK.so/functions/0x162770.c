// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 LogMsgWithLevel、verbosedebugf_、__aeabi_idiv、FUN_001626fc、GetRRDisplayString_rdb，使用字符串 "CheckCacheExpiration ERROR! Cache already loc…"，并访问全局量 LAB_001629c6，根据条件分支处理。
// 名称：FUN_00162770
// 地址：0x162770
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00162770(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;

  if (*(char *)(param_1 + 0x34) != '\0') {
    LogMsgWithLevel(0,"CheckCacheExpiration ERROR! Cache already locked!");
    return;
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  piVar15 = (int *)(param_3 + 8);
  do {
    piVar12 = (int *)*piVar15;
    while( true ) {
      piVar3 = piVar12;
      iVar9 = mDNSPlatformOneSecond;
      if (piVar3 == (int *)0x0) {
        if (*(int **)(param_3 + 0xc) != piVar15) {
          verbosedebugf_("CheckCacheExpiration: Updating CacheGroup tail from %p to %p",
                         *(int **)(param_3 + 0xc),piVar15);
        }
        *(int **)(param_3 + 0xc) = piVar15;
        *(undefined1 *)(param_1 + 0x34) = 0;
        return;
      }
      iVar18 = param_1 + 0x37;
      iVar17 = (int)(piVar3 + 1);
      iVar5 = *(int *)(param_1 + 0xdc);
      iVar13 = piVar3[3] * mDNSPlatformOneSecond + piVar3[0xc];
      if (-1 < iVar5 - iVar13) break;
      iVar16 = piVar3[0xd];
      if (iVar16 == 0) {
LAB_001629c6:
        iVar9 = mDNSPlatformOneSecond;
        if (piVar3[0x10] != 0) {
          uVar8 = piVar3[0x11];
          if (uVar8 < 4) {
            if (-1 < iVar5 - piVar3[0xe]) {
              *(int *)(param_1 + 0xf4) = iVar5;
              uVar6 = __aeabi_idiv(0x3fffffff,iVar9);
              iVar10 = piVar3[0x10];
              iVar13 = iVar5 + 0x3fffffff;
              goto joined_r0x001629f8;
            }
            uVar11 = piVar3[3];
            iVar13 = (int)(mDNSPlatformOneSecond * uVar11) / 0x32 + piVar3[0xe];
          }
          else {
            uVar11 = piVar3[3];
          }
          uVar6 = __aeabi_idiv(iVar13 - iVar5,mDNSPlatformOneSecond);
          goto LAB_00162804;
        }
        iVar9 = mDNSPlatformOneSecond * 0x3c;
        uVar6 = __aeabi_idiv(iVar13 - iVar5,mDNSPlatformOneSecond);
      }
      else {
        if (iVar16 - iVar5 < 1) {
          FUN_001626fc(param_1,piVar3);
          iVar5 = *(int *)(param_1 + 0xdc);
          goto LAB_001629c6;
        }
        uVar6 = __aeabi_idiv(iVar16 - iVar5,mDNSPlatformOneSecond);
        iVar10 = piVar3[0x10];
        iVar13 = iVar16;
joined_r0x001629f8:
        if (iVar10 == 0) {
          iVar9 = iVar9 * 0x3c;
        }
        else {
          uVar8 = piVar3[0x11];
          uVar11 = piVar3[3];
LAB_00162804:
          if (uVar8 < 4) {
            iVar9 = (int)(iVar9 * uVar11) / 0x32;
          }
          else if (uVar11 < 0xb) {
            if (uVar11 == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = iVar9 / 10;
            }
          }
        }
      }
      uVar7 = GetRRDisplayString_rdb(iVar17,piVar3[9] + 4,iVar18);
      verbosedebugf_("CheckCacheExpiration:%6d %5d %s",uVar6,iVar9,uVar7);
      iVar9 = param_1 + param_2 * 4;
      if (0 < *(int *)(iVar9 + 0x928) - iVar13) {
        *(int *)(iVar9 + 0x928) = iVar13;
      }
      piVar12 = (int *)*piVar3;
      piVar15 = piVar3;
    }
    *piVar15 = *piVar3;
    uVar7 = piVar3[0x10];
    iVar13 = *(int *)(param_1 + 0xdc);
    iVar9 = piVar3[0xc];
    uVar14 = piVar3[3];
    uVar6 = GetRRDisplayString_rdb(iVar17,piVar3[9] + 4,iVar18);
    verbosedebugf_("CheckCacheExpiration: Deleting%7d %7d %p %s",iVar13 - iVar9,uVar14,uVar7,uVar6);
    iVar9 = piVar3[0x10];
    if (iVar9 != 0) {
      if ((((*(short *)(iVar9 + 0x132) != 0) && (*(int *)(iVar9 + 0x238) == 0)) &&
          (0 < *(int *)(iVar9 + 0x10))) && (*(int *)(iVar9 + 0x38) == 0)) {
        iVar5 = mDNSPlatformOneSecond + 2;
        iVar13 = iVar5 / 3;
        *(int *)(iVar9 + 0x10) = iVar13;
        *(int *)(iVar9 + 0xc) = *(int *)(param_1 + 0xdc) - iVar13;
        SetNextQueryTime(param_1,iVar9,iVar5 * 0x55555556);
      }
      iVar9 = *(int *)(param_1 + 0x138);
      if (iVar9 != 0) {
        uVar7 = DNSTypeName(*(undefined2 *)(iVar9 + 0x234));
        LogMsgWithLevel(0,"CacheRecordRmv ERROR m->CurrentQuestion already set: %##s (%s)",
                        iVar9 + 0x134,uVar7);
      }
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x130);
      piVar12 = (int *)*(int *)(param_1 + 0x130);
      while ((piVar4 = piVar12, piVar4 != (int *)0x0 && ((int *)*(int *)(param_1 + 0x134) != piVar4)
             )) {
        if ((piVar4[0x92] != 0) && (piVar4[0x2d] != 0)) goto LAB_001628f6;
        iVar9 = ResourceRecordAnswersQuestion(iVar17,piVar4);
        if (iVar9 != 0) {
          uVar7 = GetRRDisplayString_rdb(iVar17,piVar3[9] + 4,iVar18);
          verbosedebugf_("CacheRecordRmv %p %s",piVar3,uVar7);
          piVar4[0xb] = 0;
          piVar4[0xc] = 0;
          iVar9 = piVar4[8];
          if (piVar4[0x31] == 0) {
            if (iVar9 != 0) goto LAB_0016295e;
            uVar6 = DNSTypeName(*(undefined2 *)(piVar4 + 0x8d));
            iVar9 = piVar4[0x32];
            if (iVar9 == 0) {
              uVar1 = 0;
              uVar2 = 0;
              iVar13 = 0;
            }
            else {
              uVar1 = *(undefined1 *)(iVar9 + 0x1c);
              iVar13 = iVar9 + 8;
              uVar2 = *(undefined1 *)(iVar9 + 0x1d);
            }
            LogMsgWithLevel(0,
                            "CacheRecordRmv ERROR!!: How can CurrentAnswers already be zero for %p %##s (%s) DNSServer %#a:%d"
                            ,piVar4,piVar4 + 0x4d,uVar6,iVar13,CONCAT11(uVar1,uVar2));
          }
          else {
            if (iVar9 == 0) {
              if (mDNS_LoggingEnabled != 0) {
                uVar6 = DNSTypeName(*(undefined2 *)(piVar4 + 0x8d));
                iVar9 = piVar4[0x32];
                if (iVar9 == 0) {
                  uVar1 = 0;
                  uVar2 = 0;
                  iVar13 = 0;
                }
                else {
                  uVar1 = *(undefined1 *)(iVar9 + 0x1c);
                  iVar13 = iVar9 + 8;
                  uVar2 = *(undefined1 *)(iVar9 + 0x1d);
                }
                LogMsgWithLevel(3,
                                "CacheRecordRmv: Question %p %##s (%s) deliverAddEvents set, DNSServer %#a:%d"
                                ,piVar4,piVar4 + 0x4d,uVar6,iVar13,CONCAT11(uVar1,uVar2));
              }
              goto LAB_001628f6;
            }
LAB_0016295e:
            piVar4[8] = iVar9 + -1;
            if (0x400 < *(ushort *)(piVar3 + 4)) {
              piVar4[9] = piVar4[9] + -1;
            }
            if ((int)((uint)*(byte *)(piVar3 + 1) << 0x1b) < 0) {
              piVar4[10] = piVar4[10] + -1;
            }
          }
          if (*(short *)piVar3[9] != 0) {
            if (piVar4[8] == 0) {
              if (mDNS_LoggingEnabled != 0) {
                uVar7 = DNSTypeName(*(undefined2 *)(piVar4 + 0x8d));
                LogMsgWithLevel(3,
                                "CacheRecordRmv: Last answer for %##s (%s) expired from cache; will reconfirm antecedents"
                                ,piVar4 + 0x4d,uVar7,uVar6);
              }
              FUN_0015afb0(param_1,piVar4 + 0x4d,piVar4[1],0);
            }
            AnswerCurrentQuestionWithResourceRecord(param_1,piVar3,0);
          }
        }
        piVar12 = *(int **)(param_1 + 0x138);
        if (*(int **)(param_1 + 0x138) == piVar4) {
LAB_001628f6:
          piVar12 = (int *)*piVar4;
          *(int **)(param_1 + 0x138) = piVar12;
        }
      }
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
    }
    FUN_00158710(param_1,piVar3);
  } while( true );
}
