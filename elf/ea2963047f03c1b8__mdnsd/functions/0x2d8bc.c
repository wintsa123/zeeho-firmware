// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_0002b1f4、FUN_0002b7ec、FUN_0003492a、FUN_00030ea2，使用字符串 "uDNS_ReceiveMsg: TCP DNS response had TC bit …"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_0002d8bc
// 地址：0x2d8bc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002d8bc(int param_1,short *param_2,undefined4 param_3,int param_4,undefined2 param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int *piVar14;
  undefined4 *puVar15;
  byte bVar16;
  int iVar17;
  undefined8 uVar18;

  if ((*(byte *)(param_2 + 1) & 0xf8) == 0x80) {
    for (piVar14 = *(int **)(param_1 + 0x2b4); piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      if ((((int)((uint)*(byte *)(param_2 + 1) << 0x1e) < 0) &&
          (*(short *)((int)piVar14 + 0x16e) == *param_2)) &&
         (*(int *)(param_1 + 0x234) - piVar14[3] < DAT_0006414c * 0x3c)) {
        if (param_4 == 0) {
          FUN_0003cd9c(0,"uDNS_ReceiveMsg: TCP DNS response had TC bit set: ignoring");
        }
        else {
          if (piVar14[0x43] != 0) {
            FUN_0002b1f4();
            piVar14[0x43] = 0;
          }
          uVar6 = FUN_0002b7ec(param_1,0,0,0,param_4,param_5,0,piVar14,0);
          piVar14[0x43] = uVar6;
        }
      }
    }
  }
  else if ((*(byte *)(param_2 + 1) & 0xf8) == 0xa8) {
    bVar1 = *(byte *)((int)param_2 + 3);
    uVar18 = FUN_0003492a();
    iVar7 = (int)uVar18 * DAT_0006414c;
    iVar10 = iVar7 + *(int *)(param_1 + 0x234);
    uVar6 = FUN_00030ea2(iVar7 / 10,(int)((ulonglong)uVar18 >> 0x20),iVar7 * 0x66666667);
    iVar7 = *(int *)(param_1 + 0x2170);
    if (iVar7 != 0) {
      uVar8 = FUN_00034170(iVar7 + 4,*(int *)(iVar7 + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,"uDNS_ReceiveMsg ERROR m->CurrentRecord already set %s",uVar8);
    }
    bVar16 = bVar1 & 0xf;
    *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
LAB_0002d9b2:
    puVar15 = *(undefined4 **)(param_1 + 0x2170);
    if (puVar15 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x2170) = *puVar15;
      if ((((puVar15[7] == 0) && (*(char *)((int)puVar15 + 0x4a) == '\0')) &&
          (iVar7 = FUN_00031012(puVar15[8]), iVar7 == 0)) &&
         (*(short *)((int)puVar15 + 0xf2) == *param_2)) {
        if ((bVar1 & 0xf) == 0) {
          if (((*(char *)(puVar15 + 0x3a) == '\0') || ((int)uVar18 == 0)) ||
             ((puVar15[0x3b] - iVar10 < 0 && (puVar15[0x39] == 7)))) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0;
            *(undefined1 *)(puVar15 + 0x56) = 0;
            puVar15[0x3b] = iVar10;
          }
        }
        else if (bVar16 == 6) {
          iVar7 = -0x1000c;
        }
        else {
          uVar8 = puVar15[8];
          if (bVar16 == 5) {
            FUN_0003cd9c(0,"Update %##s refused",uVar8);
            iVar7 = -0x10011;
          }
          else if (bVar16 == 8) {
            FUN_0003cd9c(0,"Reregister refused (NXRRSET): %##s",uVar8);
            iVar7 = -0x10012;
          }
          else if (bVar16 == 9) {
            iVar7 = FUN_0002921c(param_1,param_2,param_3,uVar8);
            if (iVar7 == 0) {
              pcVar9 = "Permission denied (NOAUTH): %##s";
LAB_0002db2e:
              FUN_0003cd9c(0,pcVar9,uVar8);
LAB_0002db32:
              iVar7 = -0x10001;
            }
          }
          else {
            if (bVar16 != 1) {
              FUN_0003cd9c(0,"Update %##s failed with rcode %d",uVar8,bVar16);
              goto LAB_0002db32;
            }
            iVar7 = FUN_0002921c(param_1,param_2,param_3,uVar8);
            if (iVar7 == 0) {
              pcVar9 = "Format Error: %##s";
              goto LAB_0002db2e;
            }
          }
        }
        sVar4 = 0;
        if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
          FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                       "hndlRecordUpdateReply",*(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
        }
        if (DAT_0007ad18 != 0) {
          uVar2 = *(undefined1 *)((int)puVar15 + 0xf2);
          uVar3 = *(undefined1 *)((int)puVar15 + 0xf3);
          uVar11 = puVar15[0x39];
          uVar8 = FUN_00034170(puVar15 + 1,puVar15[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(3,"hndlRecordUpdateReply: err %d ID %d state %d %s(%p)",iVar7,
                       CONCAT11(uVar2,uVar3),uVar11,uVar8,puVar15);
        }
        puVar15[0x57] = iVar7;
        FUN_00028e90(param_1,puVar15,uVar6);
        *(undefined2 *)((int)puVar15 + 0xf2) = 0;
        if (puVar15[0x40] != 0) {
          if (*(int *)(puVar15[0x40] + 0x33c) != -1) {
            uVar8 = FUN_00034170(puVar15 + 1,puVar15[9] + 4,param_1 + 0x2f);
            iVar17 = puVar15[0x40];
            uVar11 = FUN_00033476(*(undefined2 *)(iVar17 + 0x59c));
            FUN_0003cd9c(0,
                         "hndlRecordUpdateReply: ResourceRecord %s, zone info question %##s (%s) interval %d not -1"
                         ,uVar8,iVar17 + 0x49c,uVar11,*(undefined4 *)(puVar15[0x40] + 0x33c));
          }
          sVar4 = *(short *)(puVar15[0x40] + 0x30a);
          FUN_00018c1c(param_1);
          puVar15[0x40] = 0;
        }
        if ((*(char *)(puVar15 + 1) == '\x01') && (puVar15[0x39] == 3)) {
          if (iVar7 != 0) {
            FUN_0003cd9c(0,"ERROR: Deregistration of record %##s type %d failed with error %d",
                         puVar15[8],*(undefined2 *)((int)puVar15 + 6),iVar7);
          }
          puVar15[0x39] = 4;
          FUN_0001d584(param_1,puVar15);
          goto LAB_0002d9b2;
        }
        if (*(char *)(param_1 + 0x279) != '\0') {
          if ((*(short *)((int)puVar15 + 6) == 0x21) && (puVar15[0x39] == 3)) {
LAB_0002dbac:
            uVar8 = 8;
LAB_0002dcfc:
            puVar15[0x39] = uVar8;
          }
          goto LAB_0002d9b2;
        }
        if (puVar15[0x39] == 7) {
          if (iVar7 != 0) {
            FUN_0003cd9c(0,"Update record failed for %##s (err %d)",puVar15[8],iVar7);
          }
          puVar15[0x39] = 2;
          if ((code *)puVar15[0x35] != (code *)0x0) {
            (*(code *)puVar15[0x35])(param_1,puVar15,puVar15[0x5b],*(undefined2 *)(puVar15 + 0x59));
          }
          FUN_00032614(puVar15 + 1,puVar15[0x5c],*(undefined2 *)((int)puVar15 + 0x166));
          puVar15[0x5b] = 0;
          puVar15[0x5c] = 0;
        }
        if (*(char *)(puVar15 + 0x54) != '\0') {
          if (*(short *)((int)puVar15 + 6) != 0x21) {
            if (DAT_0007ad18 != 0) {
              uVar11 = puVar15[8];
              uVar8 = FUN_00033476();
              FUN_0003cd9c(3,"hndlRecordUpdateReply: Deregistered %##s (%s), state %d",uVar11,uVar8,
                           puVar15[0x39]);
            }
            *(undefined1 *)(puVar15 + 0x54) = 0;
            if (puVar15[0x39] != 3) {
              uVar8 = FUN_00034170(puVar15 + 1,puVar15[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(0,"hndlRecordUpdateReply: ResourceRecord %s not in DeregPending state %d"
                           ,uVar8,puVar15[0x39]);
            }
            goto LAB_0002dbac;
          }
          pcVar9 = (char *)FUN_0002bf38(param_1,puVar15);
          iVar7 = puVar15[0x39];
          if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
            if (iVar7 != 3) {
              if (iVar7 != 1) {
                if (DAT_0007ad18 != 0) {
                  FUN_0003cd9c(3,
                               "hndlSRVChanged: Not in DeregPending or RegPending state %##s, state %d"
                               ,puVar15[8]);
                }
                goto LAB_0002dd0e;
              }
              if (DAT_0007ad18 != 0) {
                FUN_0003cd9c(3,
                             "hndlSRVChanged: SRVChanged, No Target, Deregistering again %##s, state %d"
                             ,puVar15[8]);
              }
              iVar7 = DAT_0006414c;
              puVar15[0x2f] = DAT_0006414c;
              puVar15[0x30] = *(int *)(param_1 + 0x234) - iVar7;
              uVar8 = 3;
              goto LAB_0002dcfc;
            }
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(3,
                           "hndlSRVChanged: SRVChanged, No Target, SRV Deregistered for %##s, state %d"
                           ,puVar15[8]);
            }
            *(undefined1 *)(puVar15 + 0x54) = 0;
            uVar12 = (uint)*(ushort *)((int)puVar15 + 6);
            if (uVar12 < 0xd) {
              if ((int)((0x1024U >> (uVar12 & 0xff)) << 0x1f) < 0) goto LAB_0002dcba;
LAB_0002dc96:
              if ((uVar12 - 0xf & 0xffff) < 0x16) {
                if ((int)((0x200049U >> (uVar12 - 0xf & 0xff)) << 0x1f) < 0) {
                  puVar13 = (undefined1 *)(puVar15[9] + 6);
                }
                else {
                  if (uVar12 != 0x21) goto LAB_0002dcc2;
                  puVar13 = (undefined1 *)(puVar15[9] + 10);
                }
                goto LAB_0002dcbe;
              }
            }
            else {
              if (uVar12 != 0x27) goto LAB_0002dc96;
LAB_0002dcba:
              puVar13 = (undefined1 *)(puVar15[9] + 4);
LAB_0002dcbe:
              *puVar13 = 0;
            }
LAB_0002dcc2:
            puVar15[0x39] = 8;
            puVar15[4] = 0;
          }
          else if (iVar7 == 3) {
LAB_0002dd1a:
            uVar12 = (uint)*(ushort *)((int)puVar15 + 6);
            if (uVar12 < 0xd) {
              if ((int)((0x1024U >> (uVar12 & 0xff)) << 0x1f) < 0) goto LAB_0002dd68;
LAB_0002dd24:
              if ((uVar12 - 0xf & 0xffff) < 0x16) {
                if ((int)((0x200049U >> (uVar12 - 0xf & 0xff)) << 0x1f) < 0) {
                  puVar13 = (undefined1 *)(puVar15[9] + 6);
                }
                else {
                  if (uVar12 != 0x21) goto LAB_0002dd70;
                  puVar13 = (undefined1 *)(puVar15[9] + 10);
                }
                goto LAB_0002dd6c;
              }
            }
            else {
              if (uVar12 != 0x27) goto LAB_0002dd24;
LAB_0002dd68:
              puVar13 = (undefined1 *)(puVar15[9] + 4);
LAB_0002dd6c:
              *puVar13 = 0;
            }
LAB_0002dd70:
            puVar15[4] = 0;
            puVar15[0x39] = 8;
            if (DAT_0007ad18 != 0) {
              FUN_0003cd9c(3,
                           "hndlSRVChanged: SRVChanged, Valid Target %##s, Registering all records for %##s, state %d"
                           ,pcVar9,puVar15[8],8);
            }
            *(undefined1 *)(puVar15 + 0x54) = 0;
            FUN_0002c12c(param_1,puVar15);
          }
          else {
            if (iVar7 == 1) {
              iVar7 = FUN_00030fde(pcVar9,puVar15[9] + 10);
              if (iVar7 == 0) goto LAB_0002dd1a;
              if (puVar15[0x39] == 1) {
                puVar15[0x39] = 2;
              }
            }
LAB_0002dd0e:
            *(undefined1 *)(puVar15 + 0x54) = 0;
          }
          goto LAB_0002d9b2;
        }
        uVar12 = puVar15[0x39];
        if ((uVar12 & 0xfffffffb) == 1) {
          if (iVar7 == 0) {
            puVar15[0x39] = 2;
            bVar5 = false;
            if (uVar12 != 5) {
              bVar5 = true;
            }
            goto LAB_0002de10;
          }
          iVar17 = iVar7;
          FUN_0003cd9c(0,
                       "hndlRecordUpdateReply: Registration of record %##s type %d failed with error %d"
                       ,puVar15[8],*(undefined2 *)((int)puVar15 + 6),iVar7);
          if ((((*(char *)(puVar15 + 0x3c) != '\0') || (*(char *)(puVar15 + 0x3a) == '\0')) ||
              (iVar7 != -0x10001)) || (sVar4 != 0x3500)) goto LAB_0002dea2;
          FUN_0003cd9c(0,
                       "hndlRecordUpdateReply: Will retry update of record %##s without lease option"
                       ,puVar15[8],0x3500,iVar17);
          *(undefined1 *)(puVar15 + 0x3a) = 0;
        }
        else {
LAB_0002dea2:
          bVar5 = true;
LAB_0002de10:
          if ((puVar15[0x5d] == 0) || (puVar15[0x39] != 2)) {
            if ((iVar7 == 0) && ((bVar5 && (puVar15[0x10] != 0)))) {
              if (DAT_0007ad18 != 0) {
                FUN_0003cd9c(3,"hndlRecordUpdateReply: Calling record callback on %##s",puVar15[8]);
              }
              iVar7 = *(int *)(param_1 + 0x28) + 1;
              *(int *)(param_1 + 0x28) = iVar7;
              if (iVar7 != *(int *)(param_1 + 0x24)) {
                FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                             "hndlRecordUpdateReply",*(int *)(param_1 + 0x24),iVar7);
              }
              (*(code *)puVar15[0x10])(param_1,puVar15,0);
              if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
                FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                             "hndlRecordUpdateReply",*(int *)(param_1 + 0x24),
                             *(int *)(param_1 + 0x28));
              }
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
            }
            goto LAB_0002d9b2;
          }
          puVar15[0x39] = 7;
          puVar15[0x5c] = puVar15[0x5d];
          *(undefined2 *)((int)puVar15 + 0x166) = *(undefined2 *)(puVar15 + 0x5a);
          puVar15[0x5b] = puVar15[9];
          *(undefined2 *)(puVar15 + 0x59) = *(undefined2 *)(puVar15 + 4);
          puVar15[0x5d] = 0;
        }
        iVar7 = DAT_0006414c;
        puVar15[0x2f] = DAT_0006414c;
        iVar17 = *(int *)(param_1 + 0x234);
        puVar15[0x30] = iVar17 - iVar7;
        if (-1 < *(int *)(param_1 + 0x218c) - iVar17) {
          *(int *)(param_1 + 0x218c) = iVar17;
        }
      }
      goto LAB_0002d9b2;
    }
  }
  return;
}
