// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0002a2d4、FUN_0002a360、FUN_00034170、FUN_0003cd9c、FUN_0002a204，使用字符串 "MarkRRForSending: Resourcerecord %s already m…"，并访问全局量 LAB_00030278，根据条件分支处理。
// 名称：FUN_0003025c
// 地址：0x3025c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003025c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *in_stack_ffffff98;
  undefined2 uVar16;
  int in_stack_ffffffa0;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_34;
  undefined2 local_2a;

  local_4c = *(int *)(param_1 + 0x234) + 0x3fffffff;
  *(int *)(param_1 + 0x218c) = local_4c;
LAB_00030278:
  piVar13 = (int *)0x0;
  for (piVar10 = *(int **)(param_1 + 0x2164); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
    if (piVar13 == (int *)0x0) {
      iVar11 = FUN_0002a2d4(param_1,piVar10,DAT_0006414c + *(int *)(param_1 + 0x234));
      if (iVar11 != 0) {
        piVar13 = piVar10;
        goto LAB_00030674;
      }
    }
    else {
      iVar11 = FUN_0002a360(param_1,piVar13,piVar10,*(int *)(param_1 + 0x234) + DAT_0006414c);
      if (iVar11 != 0) {
LAB_00030674:
        if (piVar10[0x26] != 0) {
          uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(0,"MarkRRForSending: Resourcerecord %s already marked for sending",uVar2);
        }
        piVar10[0x26] = 0xfffffffb;
      }
    }
  }
  piVar10 = *(int **)(param_1 + 0x2164);
  if (piVar13 != (int *)0x0) {
    iVar11 = 0;
    for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      if ((((piVar10[0x39] == 2) || (piVar10[0x39] == 5)) && (piVar10[0x26] != -5)) &&
         (iVar4 = FUN_0002a360(param_1,piVar13,piVar10,*(int *)(param_1 + 0x234) + piVar10[0x2f] / 2
                              ), iVar4 != 0)) {
        iVar11 = iVar11 + 1;
        piVar10[0x26] = -5;
      }
    }
    if ((iVar11 != 0) && (DAT_0007ad18 != 0)) {
      FUN_0003cd9c(3,"MarkRRForSending: Accelereated %d records",iVar11);
    }
    iVar4 = 0;
    iVar15 = param_1 + 0x5cf0;
    puVar9 = *(undefined4 **)(param_1 + 0x2164);
    puVar8 = (undefined4 *)0x0;
    local_34 = 0;
    local_3c = 0;
    bVar1 = true;
    local_48 = 0;
    iVar11 = iVar15;
    while (iVar3 = iVar11, puVar9 != (undefined4 *)0x0) {
      iVar4 = 0;
      puVar8 = (undefined4 *)0x0;
      local_48 = 0;
      local_40 = 0;
      while (puVar9[0x26] != -5) {
LAB_00030600:
        puVar9 = (undefined4 *)*puVar9;
        if (puVar9 == (undefined4 *)0x0) goto LAB_00030608;
      }
      puVar9[0x26] = 0;
      iVar11 = iVar3;
      if (puVar8 == (undefined4 *)0x0) {
        iVar4 = FUN_0002a204(param_1,puVar9[0x3f]);
        if (iVar4 == 0) {
          local_34 = 0x5a0;
        }
        else {
          local_34 = 0x22ec;
          if (*(char *)(iVar4 + 8) == '\0') {
            local_34 = 0x5a0;
          }
        }
        iVar11 = FUN_00028ab8(param_1,iVar4);
        local_34 = local_34 - iVar11;
        if (local_34 < 1) {
          pcVar6 = "SendGroupUpdates: ERROR!!: spaceleft is zero at the beginning";
        }
        else {
          local_3c = iVar15 + local_34;
          local_2a = FUN_0001c86c(param_1);
          FUN_000321ce(param_1 + 0x5ce4,local_2a,0x28);
          local_40 = FUN_000310a8(puVar9[0x3f],puVar9[0x3f] + 0x100);
          local_40 = local_40 + 4;
          local_34 = local_34 - local_40;
          if (local_34 < 1) {
            pcVar6 = "SendGroupUpdates: ERROR no space for zone information, disabling merge";
          }
          else {
            in_stack_ffffff98 =
                 (int *)CONCAT22((short)((uint)in_stack_ffffff98 >> 0x10),
                                 *(ushort *)(puVar9 + 2) << 8 | *(ushort *)(puVar9 + 2) >> 8);
            iVar11 = FUN_00032378(param_1 + 0x5ce4,iVar15,local_3c,puVar9[0x3f],in_stack_ffffff98);
            if (iVar11 != 0) {
              puVar8 = puVar9;
              goto LAB_0003037c;
            }
            pcVar6 = "SendGroupUpdates: ERROR! Cannot put zone, disabling merge";
          }
        }
        FUN_0003cd9c(0,pcVar6);
LAB_00030484:
        FUN_00029140(param_1);
        goto LAB_0003048a;
      }
LAB_0003037c:
      iVar3 = puVar9[8];
      iVar14 = local_40 + -4;
      iVar5 = iVar3 + 0x100;
      if (puVar9[0x39] == 7) {
        uVar7 = (uint)*(ushort *)(puVar9 + 0x59) + (uint)*(ushort *)((int)puVar9 + 0x166);
LAB_00030398:
        if ((*(char *)(puVar9 + 1) == ' ') || (*(char *)(puVar9 + 1) == '\x10')) {
          iVar3 = FUN_000310a8(iVar3,iVar5);
          iVar14 = 0x18 - iVar14;
        }
        else {
          iVar3 = FUN_000310a8(iVar3,iVar5);
          iVar14 = 0xc - iVar14;
        }
        iVar14 = uVar7 + iVar14;
      }
      else {
        uVar7 = (uint)*(ushort *)((int)puVar9 + 0x12);
        if (puVar9[0x39] != 3) goto LAB_00030398;
        iVar3 = FUN_000310a8(iVar3,iVar5);
        iVar14 = (uVar7 + 0xc) - iVar14;
      }
      iVar14 = iVar14 + iVar3;
      if (-1 < local_34 - iVar14) {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(puVar9 + 1,puVar9[9] + 4,param_1 + 0x2f);
          in_stack_ffffff98 = (int *)puVar9[0x39];
          FUN_0003cd9c(3,
                       "SendGroupUpdates: Building a message with resource record %s, next %p, state %d, ttl %d"
                       ,uVar2,iVar11,in_stack_ffffff98,puVar9[3]);
        }
        iVar3 = FUN_00029358(param_1,iVar11,puVar9,local_3c);
        if (iVar3 != 0) {
          iVar11 = iVar3 - iVar11;
          if (iVar14 < iVar11) {
            uVar2 = FUN_00034170(puVar9 + 1,puVar9[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(0,
                         "SendGroupUpdates: ERROR!! Record size estimation is wrong for %s, Estimate %d, Actual %d, state %d"
                         ,uVar2,iVar14,iVar11,puVar9[0x39]);
            in_stack_ffffff98 = (int *)iVar11;
            local_34 = local_34 - iVar14;
          }
          else {
            local_34 = local_34 - iVar11;
          }
          local_48 = local_48 + 1;
          if (puVar9[0x41] != 0) {
            FUN_0002b1f4();
            puVar9[0x41] = 0;
          }
          *(undefined2 *)((int)puVar9 + 0xf2) = local_2a;
          FUN_00028e90(param_1,puVar9,0);
          goto LAB_00030600;
        }
        uVar2 = FUN_00034170(puVar9 + 1,puVar9[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,"SendGroupUpdates: ptr NULL while building message with %s",uVar2);
        goto LAB_00030484;
      }
      if (local_48 == 0) {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(puVar9 + 1,puVar9[9] + 4,param_1 + 0x2f);
          FUN_0003cd9c(3,"SendGroupUpdates: Skipping message %s, spaceleft %d, rrSize %d",uVar2,
                       local_34,iVar14);
          in_stack_ffffff98 = (int *)iVar14;
        }
        puVar8 = (undefined4 *)0x0;
        bVar1 = false;
        puVar9[0x26] = 0xfffffffb;
        iVar3 = DAT_0006414c;
        puVar9[0x2f] = DAT_0006414c;
        puVar9[0x30] = *(int *)(param_1 + 0x234) - iVar3;
        puVar9 = (undefined4 *)*puVar9;
      }
      else {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
          in_stack_ffffff98 = (int *)local_34;
          FUN_0003cd9c(3,
                       "SendGroupUpdates:1: Parsed %d records and sending using %s, spaceleft %d, rrSize %d"
                       ,local_48,uVar2,local_34,iVar14);
        }
        FUN_0002bb60(param_1,puVar8,iVar11,iVar4);
      }
    }
LAB_00030608:
    if (puVar8 != (undefined4 *)0x0) {
      if (DAT_0007ad18 != 0) {
        uVar2 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"SendGroupUpdates: Parsed %d records and sending using %s",local_48,uVar2);
      }
      FUN_0002bb60(param_1,puVar8,iVar3,iVar4);
    }
    if (!bVar1) {
LAB_0003048a:
      piVar13 = (int *)*(int *)(param_1 + 0x2164);
      while (piVar13 != (int *)0x0) {
        iVar11 = *piVar13;
        if (piVar13[0x26] == -5) {
          if ((piVar13[0x30] + piVar13[0x2f]) - *(int *)(param_1 + 0x234) < 1) {
            piVar13[0x26] = 0;
            FUN_0002bcec(param_1,piVar13);
          }
          else {
            uVar2 = FUN_00034170(piVar13 + 1,piVar13[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(0,"CheckGroupRecordUpdates: ERROR!! Resourcerecord %s not ready",uVar2);
          }
        }
        piVar13 = (int *)iVar11;
      }
    }
    goto LAB_00030278;
  }
  for (; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
    if ((((piVar10[7] == 0) && (*(char *)((int)piVar10 + 0x4a) == '\0')) &&
        (iVar11 = FUN_00031012(piVar10[8]), iVar11 == 0)) &&
       ((uVar7 = piVar10[0x39], uVar7 != 8 && (uVar7 != 6)))) {
      if (((2 < uVar7 - 1) && ((uVar7 & 0xfffffffd) != 5)) ||
         (0 < (piVar10[0x30] + piVar10[0x2f]) - *(int *)(param_1 + 0x234))) goto LAB_00030804;
      if (piVar10[0x41] != 0) {
        FUN_0002b1f4();
        piVar10[0x41] = 0;
      }
      if (piVar10[0x40] == 0) {
LAB_000307a0:
        in_stack_ffffff98 = piVar10;
        uVar2 = FUN_0002c65c(param_1,piVar10[8],0,0x2e4f1,piVar10);
        piVar10[0x40] = uVar2;
LAB_000307b2:
        FUN_00028e90(param_1,piVar10,0);
      }
      else {
        if (*(int *)(piVar10[0x40] + 0x310) == 0) {
          *(undefined2 *)((int)piVar10 + 0xf2) = 0;
          FUN_00018c1c(param_1);
          goto LAB_000307a0;
        }
        if (piVar10[0x39] == 3) {
          iVar11 = *(int *)(param_1 + 0x28);
          if (*(int *)(param_1 + 0x24) != iVar11 + 1) {
            FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                         "SendRecordDeregistration",*(int *)(param_1 + 0x24),iVar11);
            in_stack_ffffff98 = (int *)iVar11;
          }
          uVar16 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
          if ((piVar10[0x40] == 0) || (*(int *)(piVar10[0x40] + 0x310) == 0)) {
            uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(0,
                         "SendRecordDeRegistration: No zone info for Resource record %s RecordType %d"
                         ,uVar2,*(undefined1 *)(piVar10 + 1));
            goto LAB_00030804;
          }
          uVar2 = FUN_0002a204(param_1,piVar10[8]);
          iVar15 = param_1 + 0x5ce4;
          iVar11 = FUN_00028ab8(param_1,uVar2);
          iVar11 = (param_1 + 0x7fdc) - iVar11;
          uVar2 = FUN_0001c86c(param_1);
          *(short *)((int)piVar10 + 0xf2) = (short)uVar2;
          FUN_000321ce(iVar15,uVar2,0x28);
          in_stack_ffffff98 =
               (int *)CONCAT22(uVar16,*(ushort *)(piVar10 + 2) << 8 | *(ushort *)(piVar10 + 2) >> 8)
          ;
          iVar4 = FUN_00032378(iVar15,param_1 + 0x5cf0,iVar11,piVar10[0x3f],in_stack_ffffff98);
          if ((iVar4 == 0) || (iVar11 = FUN_00029358(param_1,iVar4,piVar10,iVar11), iVar11 == 0)) {
            uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
            pcVar6 = "SendRecordDeregistration: Error formatting message for %s";
LAB_00030990:
            FUN_0003cd9c(0,pcVar6,uVar2);
            goto LAB_00030804;
          }
          if (*(char *)(piVar10 + 0x3c) == '\0') {
            if (DAT_0007ad18 != 0) {
              uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"SendRecordDeregistration UDP %s",uVar2);
            }
            uVar16 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
            iVar4 = piVar10[0x40];
            if (iVar4 == 0) {
              uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
              pcVar6 = "SendRecordDeregistration:ERROR!! nta is NULL for %s";
              goto LAB_00030990;
            }
            uVar2 = FUN_0002a204(param_1,piVar10[8]);
            in_stack_ffffff98 = (int *)0x0;
            in_stack_ffffffa0 = CONCAT22(uVar16,*(undefined2 *)(iVar4 + 0x30a));
            FUN_00035130(param_1,iVar15,iVar11,0,0,iVar4 + 0x30c,in_stack_ffffffa0,0,uVar2,0);
          }
          else {
            if (DAT_0007ad18 != 0) {
              uVar12 = piVar10[0x41];
              uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"SendRecordDeregistration TCP %p %s",uVar12,uVar2);
            }
            if ((piVar10[0x41] != 0) && (DAT_0007ad18 != 0)) {
              uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"SendRecordDeregistration: Disposing existing TCP connection for %s",
                           uVar2);
            }
            if (piVar10[0x41] != 0) {
              FUN_0002b1f4();
              piVar10[0x41] = 0;
            }
            iVar4 = piVar10[0x40];
            if (iVar4 == 0) {
              uVar2 = FUN_00034170(piVar10 + 1,piVar10[9] + 4,param_1 + 0x2f);
              pcVar6 = "SendRecordDeregistration:Private:ERROR!! nta is NULL for %s";
              goto LAB_00030990;
            }
            in_stack_ffffffa0 = iVar4 + 0x20a;
            in_stack_ffffff98 = (int *)(iVar4 + 0x30c);
            uVar2 = FUN_0002b7ec(param_1,iVar15,iVar11,1,in_stack_ffffff98,
                                 *(undefined2 *)(iVar4 + 0x30a),in_stack_ffffffa0,0,piVar10);
            piVar10[0x41] = uVar2;
          }
          goto LAB_000307b2;
        }
        FUN_0002bcec(param_1,piVar10);
      }
LAB_00030804:
      if (0 < local_4c - (piVar10[0x30] + piVar10[0x2f])) {
        local_4c = piVar10[0x30] + piVar10[0x2f];
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x218c) - local_4c) {
    *(int *)(param_1 + 0x218c) = local_4c;
  }
  for (piVar13 = *(int **)(param_1 + 0x2194); piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
    iVar11 = piVar13[0x4a];
    if (iVar11 != 0) {
      if (*(int *)(param_1 + 0x234) - iVar11 < 0) {
        if (0 < *(int *)(param_1 + 0x218c) - iVar11) {
          *(int *)(param_1 + 0x218c) = iVar11;
        }
      }
      else {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"DNS server %#a:%d out of penalty box",piVar13 + 3,
                       CONCAT11(*(undefined1 *)(piVar13 + 8),*(undefined1 *)((int)piVar13 + 0x21)));
        }
        piVar13[0x4a] = 0;
      }
    }
  }
  iVar11 = *(int *)(param_1 + 700);
  if (iVar11 != 0) {
    uVar2 = FUN_00033476(*(undefined2 *)(iVar11 + 0x270));
    FUN_0003cd9c(0,"uDNS_Tasks ERROR m->CurrentQuestion already set: %##s (%s)",iVar11 + 0x170,uVar2
                );
  }
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
LAB_000302fa:
  puVar8 = *(undefined4 **)(param_1 + 700);
  if ((puVar8 == (undefined4 *)0x0) || (puVar8 == *(undefined4 **)(param_1 + 0x2b8))) {
    *(undefined4 *)(param_1 + 700) = 0;
    return;
  }
  if (((0 < (int)puVar8[4]) && (puVar8[0xf] == 0)) && (*(short *)((int)puVar8 + 0x16e) != 0))
  goto code_r0x00030a34;
  goto LAB_00030a54;
code_r0x00030a34:
  FUN_0002fb00(param_1);
  if (*(undefined4 **)(param_1 + 700) == puVar8) {
    if (0 < *(int *)(param_1 + 0x218c) - (puVar8[3] + puVar8[4])) {
      *(int *)(param_1 + 0x218c) = puVar8[3] + puVar8[4];
    }
LAB_00030a54:
    *(undefined4 *)(param_1 + 700) = *puVar8;
  }
  goto LAB_000302fa;
}
