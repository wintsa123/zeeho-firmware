// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、FUN_00161c04，使用字符串 "AnswerLocalQuestionWithLocalAuthRecord: ERROR…"，并访问全局量 DAT_002b7ec0，根据条件分支处理。
// 名称：FUN_00161d98
// 地址：0x161d98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00161d98(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined *puVar8;
  code *pcVar9;

  iVar7 = *(int *)(param_1 + 0x138);
  if (iVar7 == 0) {
    uVar3 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,
                    "AnswerLocalQuestionWithLocalAuthRecord: ERROR!! CurrentQuestion NULL while answering with %s"
                    ,uVar3);
    return;
  }
  bVar1 = *(byte *)(param_2 + 4);
  if (param_3 == 0) {
    if ((bVar1 & 0x3c) == 0) {
      puVar8 = &DAT_002b7ec0;
      goto LAB_00161dbc;
    }
    bVar2 = false;
  }
  else {
    if (*(short *)(iVar7 + 0x234) == 5) {
LAB_00161df8:
      if ((bVar1 & 0x3c) == 0) {
        puVar8 = &DAT_002b7ebc;
LAB_00161dbc:
        uVar3 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
        LogMsgWithLevel(0,
                        "AnswerLocalQuestionWithLocalAuthRecord: *NOT* delivering %s event for local record type %X %s"
                        ,puVar8,bVar1,uVar3);
        return;
      }
LAB_00161e00:
      bVar2 = false;
    }
    else {
      if (bVar1 == 0xf0) goto LAB_00161e00;
      if (*(short *)(param_2 + 6) != 5) goto LAB_00161df8;
      if ((bVar1 & 0x3c) == 0) {
        puVar8 = &DAT_002b7ebc;
        goto LAB_00161dbc;
      }
      bVar2 = true;
    }
    *(undefined1 *)(param_2 + 0x80) = 1;
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_1 + 0x30) = iVar4;
  if (iVar4 == iVar5) {
    pcVar9 = *(code **)(iVar7 + 0x25c);
    if (pcVar9 == (code *)0x0) goto LAB_00161e7a;
LAB_00161e36:
    if (*(char *)(iVar7 + 0xfe) == '\0') {
      if (param_3 == 0) {
        iVar4 = -1;
      }
      else {
        iVar4 = 1;
      }
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + iVar4;
      if (((*(int *)(param_2 + 0x78) == 2) && ((*(byte *)(param_2 + 4) & 0x32) != 0)) &&
         (*(ushort *)(param_2 + 6) == 0x1c || (*(ushort *)(param_2 + 6) & 0xfffb) == 1)) {
        if ((bVar2) && (*(int *)(iVar7 + 0x244) == 0)) {
          iVar5 = *(int *)(param_1 + 0x2c);
          iVar4 = *(int *)(param_1 + 0x30);
          if (iVar5 == iVar4) {
            *(int *)(param_1 + 0x30) = iVar5 + -1;
            goto LAB_00161f1e;
          }
LAB_00161efc:
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "AnswerLocalQuestionWithLocalAuthRecord",iVar5,iVar4);
          iVar4 = *(int *)(param_1 + 0x30);
        }
        else {
          if (param_3 == 0) {
            cVar6 = -1;
          }
          else {
            cVar6 = '\x01';
          }
          *(undefined4 *)(iVar7 + 0x10) = 0;
          *(char *)(iVar7 + 0xb8) = *(char *)(iVar7 + 0xb8) + cVar6;
          (*pcVar9)(param_1,iVar7,param_2 + 4,param_3);
          iVar5 = *(int *)(param_1 + 0x2c);
          iVar4 = *(int *)(param_1 + 0x30);
          if (iVar5 != iVar4) goto LAB_00161efc;
        }
        *(int *)(param_1 + 0x30) = iVar4 + -1;
        if (!bVar2) {
          return;
        }
LAB_00161f1e:
        if (*(int *)(param_1 + 0x138) == iVar7) {
          FUN_00161c04(param_1,iVar7,param_2 + 4);
          return;
        }
        return;
      }
      (*pcVar9)(param_1,iVar7,param_2 + 4,param_3);
    }
  }
  else {
    LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "AnswerLocalQuestionWithLocalAuthRecord",iVar5,iVar4);
    pcVar9 = *(code **)(iVar7 + 0x25c);
    if (pcVar9 != (code *)0x0) goto LAB_00161e36;
  }
  iVar5 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) != iVar5) {
    LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "AnswerLocalQuestionWithLocalAuthRecord",*(int *)(param_1 + 0x2c),iVar5);
    iVar5 = *(int *)(param_1 + 0x30);
  }
LAB_00161e7a:
  *(int *)(param_1 + 0x30) = iVar5 + -1;
  return;
}
