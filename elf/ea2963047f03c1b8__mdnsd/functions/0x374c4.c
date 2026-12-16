// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033476、FUN_0003cd9c、s、FUN_00033258、FUN_0003330c，使用字符串 "queryrecord_result_callback: Suppressed quest…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000374c4
// 地址：0x374c4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000374c4(int param_1,int param_2,char *param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;

  iVar12 = *(int *)(param_2 + 0x2a4);
  if (param_4 == 6) {
    if (DAT_0007ad18 != 0) {
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"queryrecord_result_callback: Suppressed question %##s (%s)",param_2 + 0x170,
                   uVar2);
    }
    iVar13 = -0x10012;
    param_4 = 6;
    goto LAB_000374fc;
  }
  if (*param_3 == -0x10) {
    FUN_00033258(param_1,"queryrecord_result_callback");
    iVar13 = 0;
    if (*(char *)(param_2 + 0x27a) != '\0') {
      if (*(int *)(param_1 + 0x234) - *(int *)(param_2 + 0xc0) < 0) {
        iVar13 = 0;
      }
      else {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
          FUN_0003cd9c(3,"queryrecord_result_callback:Question %##s (%s) timing out, InterfaceID %p"
                       ,param_2 + 0x170,uVar2,*(undefined4 *)(param_2 + 0x150));
        }
        iVar13 = -0x10020;
      }
    }
    FUN_0003330c(param_1,"queryrecord_result_callback");
    if (iVar13 == -0x10020) goto LAB_000374fc;
    if (*(int *)(param_3 + 0x18) != 0) {
      iVar13 = -0x10012;
      goto LAB_000374fc;
    }
    iVar13 = FUN_00031012(*(undefined4 *)(param_3 + 0x1c));
    if (iVar13 != 0) {
      uVar2 = FUN_00034170(param_3,*(int *)(param_3 + 0x20) + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,
                   "queryrecord_result_callback: ERROR!! answering multicast question %s with unicast cache record"
                   ,uVar2);
      return;
    }
    iVar13 = -0x10012;
  }
  else {
    iVar13 = 0;
  }
  if (((*(int *)(param_3 + 0x18) != 0) || (*(short *)(param_3 + 0xc) != 0)) ||
     ((param_4 & 0xfffffffb) == 0)) goto LAB_000374fc;
  if (DAT_0007ad18 != 0) {
    uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    FUN_0003cd9c(3,
                 "queryrecord_result_callback: Retrying question %##s (%s) after appending search domains"
                 ,param_2 + 0x170,uVar2);
  }
  if ((*(char *)(param_2 + 0x27d) == -1) || (*(char *)(param_2 + 0x27e) == '\0')) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,
                   "%3d: RetryQuestionWithSearchDomains: Not appending search domains - SuppressQuery %d, SearchListIndex %d, AppendSearchDomains %d"
                   ,*(undefined4 *)(iVar12 + 8),param_4,(int)*(char *)(param_2 + 0x27d),
                   (int)*(char *)(param_2 + 0x27e));
    }
    goto LAB_000374fc;
  }
  *(undefined1 *)(param_2 + 0x279) = 0;
  if (*(int *)(param_2 + 0x29c) == 0) {
    puVar3 = malloc(0x100);
    *(undefined1 **)(param_2 + 0x29c) = puVar3;
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      sVar4 = FUN_000310a8((void *)(param_2 + 0x170),param_2 + 0x270);
      if (sVar4 < 0x101) {
        memcpy(*(void **)(param_2 + 0x29c),(void *)(param_2 + 0x170),sVar4);
      }
      else {
        **(undefined1 **)(param_2 + 0x29c) = 0;
      }
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"AppendSearchDomain: qnameOrig %##s",*(undefined4 *)(param_2 + 0x29c));
      }
      goto LAB_00037634;
    }
    pcVar10 = "AppendNewSearchDomain: ERROR!!  malloc failure";
  }
  else {
LAB_00037634:
    iVar5 = FUN_0002f650(param_1,*(undefined4 *)(param_2 + 0x150),param_2 + 0x27d,
                         *(char *)(param_2 + 0x27f) == '\0');
    if (*(char *)(param_2 + 0x27d) != -1) {
      if (iVar5 == 0) {
        if ((*(char *)(param_2 + 0x27e) == '\0') ||
           (iVar6 = FUN_00031148(param_2 + 0x170), iVar6 != 1)) {
          if (DAT_0007ad18 != 0) {
            uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
            FUN_0003cd9c(3,
                         "AppnedNewSearchDomain: No more search domains for question with name %##s (%s), not trying anymore"
                         ,param_2 + 0x170,uVar2);
          }
          goto LAB_000374fc;
        }
      }
      else {
        iVar6 = FUN_000310a8(*(int *)(param_2 + 0x29c),*(int *)(param_2 + 0x29c) + 0x100);
        iVar7 = FUN_000310a8(iVar5,iVar5 + 0x100);
        if (0x100 < iVar6 + iVar7) {
          uVar11 = *(undefined4 *)(param_2 + 0x29c);
          uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
          uVar8 = FUN_000310a8(*(int *)(param_2 + 0x29c),*(int *)(param_2 + 0x29c) + 0x100);
          uVar9 = FUN_000310a8(iVar5,iVar5 + 0x100);
          FUN_0003cd9c(0,
                       "AppendNewSearchDomain: ERROR!! exceeding max domain length for %##s (%s) SearchDomain %##s length %d, Question name length %d"
                       ,uVar11,uVar2,iVar5,uVar8,uVar9);
          goto LAB_000374fc;
        }
      }
      iVar6 = FUN_0001b7e4(&DAT_0007ad20,param_2);
      if (iVar6 != 0) {
        uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(0,
                     "AppendNewSearchDomain: ERROR!! %##s %s mDNS_StopQuery: %d, while retrying with search domains"
                     ,param_2 + 0x170,uVar2,iVar6);
      }
      sVar4 = FUN_000310a8(*(int *)(param_2 + 0x29c),*(int *)(param_2 + 0x29c) + 0x100);
      if (sVar4 < 0x101) {
        memcpy((void *)(param_2 + 0x170),*(void **)(param_2 + 0x29c),sVar4);
      }
      else {
        *(undefined1 *)(param_2 + 0x170) = 0;
      }
      if (iVar5 == 0) {
        bVar1 = false;
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
          FUN_0003cd9c(3,
                       "AppnedNewSearchDomain: No more search domains for question with name %##s (%s), trying one last time"
                       ,param_2 + 0x170,uVar2);
          bVar1 = false;
        }
      }
      else {
        FUN_000312c0(param_2 + 0x170,iVar5);
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,
                       "AppnedNewSearchDomain: Returning question with name %##s, SearchListIndex %d"
                       ,param_2 + 0x170,(int)*(char *)(param_2 + 0x27d));
        }
        bVar1 = true;
      }
      iVar5 = FUN_0002215c(param_1,param_2);
      if (iVar5 == 0) {
        if (DAT_0007ad18 != 0) {
          uVar8 = *(undefined4 *)(iVar12 + 8);
          uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
          FUN_0003cd9c(1,
                       "%3d: RetryQuestionWithSearchDomains(%##s, %s), retrying after appending search domain"
                       ,uVar8,param_2 + 0x170,uVar2);
        }
        if (!bVar1) {
          *(undefined1 *)(param_2 + 0x27d) = 0xff;
          return;
        }
        return;
      }
      uVar8 = *(undefined4 *)(iVar12 + 8);
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(0,
                   "%3d: ERROR: RetryQuestionWithSearchDomains %##s %s mDNS_StartQuery: %d, while retrying with search domains"
                   ,uVar8,param_2 + 0x170,uVar2,iVar5);
      *(undefined4 *)(param_2 + 0x2a4) = 0;
      goto LAB_000374fc;
    }
    pcVar10 = "AppendNewSearchDomain: ERROR!! uDNS_GetNextSearchDomain returned -1";
  }
  FUN_0003cd9c(0,pcVar10);
LAB_000374fc:
  FUN_000370b8(param_1,iVar12,param_2,param_3,param_4,iVar13);
  return;
}
