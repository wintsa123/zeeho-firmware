// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000976be、FUN_0009d99a、FUN_000911d4、FUN_00097846、FUN_00096fc4，使用字符串 "^m:nO:l:Ss:b:R:*LC::Df:K"，并访问全局量 DAT_000a3918，根据条件分支处理。
// 名称：FUN_0004a330
// 地址：0x4a330
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0004a330(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  byte *pbVar13;
  byte bVar14;
  uint uVar15;
  byte bVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  byte **ppbVar23;
  bool bVar24;
  byte *local_54;
  char *local_50;
  int local_38;
  char *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  byte *local_1c;
  undefined4 local_18;
  int local_14;

  local_38 = 0;
  local_34 = (char *)0x0;
  local_30 = 0;
  uVar3 = FUN_000976be(0x6dc);
  pbVar4 = (byte *)FUN_0009d99a(uVar3,&DAT_000a3918,0x50);
  ppbVar23 = &DAT_000d9a80;
  DAT_000d9a80 = pbVar4;
  uVar5 = FUN_000911d4(param_2,"^m:nO:l:Ss:b:R:*LC::Df:K",auStack_20,pbVar4,&local_24,&local_28,
                       &local_2c,&local_38,&local_30,&local_34);
  while (local_38 != 0) {
    puVar10 = (undefined4 *)FUN_000976be(0x10);
    uVar3 = FUN_00097846(&local_38);
    puVar10[3] = uVar3;
    *puVar10 = 0xffffffff;
    iVar6 = FUN_00096fc4();
    puVar10[1] = iVar6 + -0x79;
    FUN_00097892(pbVar4 + 0x50,puVar10);
  }
  if ((uVar5 & 8) != 0) {
    uVar3 = FUN_000902da(local_24,1,8);
    *(undefined4 *)(pbVar4 + 0x14) = uVar3;
  }
  if ((uVar5 & 0x20) != 0) {
    iVar6 = FUN_000902da(local_28,0,0x1fffff);
    *(int *)(pbVar4 + 0x18) = iVar6 << 10;
  }
  if ((uVar5 & 0x40) != 0) {
    uVar3 = FUN_000902da(local_2c,0,99);
    *(undefined4 *)(pbVar4 + 0x1c) = uVar3;
  }
  if (local_30 != 0) {
    iVar6 = FUN_000902da(local_30,4,0x1fffff);
    *(int *)(pbVar4 + 0x28) = iVar6 << 10;
  }
  if ((uVar5 & 0x80) == 0) {
    DAT_000d9a98 = DAT_000d9a98 | 0x100;
  }
  local_50 = local_34;
  if (local_34 == (char *)0x0) {
    pcVar2 = FUN_000804c4;
    local_50 = "/etc/syslog.conf";
  }
  else {
    pcVar2 = FUN_00080ebc;
  }
  iVar6 = FUN_00090b98(local_50,pcVar2 + 1);
  if (iVar6 != 0) {
    pbVar17 = DAT_000d9a80 + 0x44;
LAB_0004a3fe:
    iVar7 = FUN_0001d8e8(iVar6,&local_1c,0x570203,&DAT_000aa7bc);
    if (iVar7 != 0) {
      if (local_14 != 0) {
LAB_0004a518:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("error in \'%s\' at line %d",local_50,*(undefined4 *)(iVar6 + 0x18));
      }
      pbVar19 = (byte *)FUN_000976be(0x20);
      *(byte **)pbVar17 = pbVar19;
      pbVar22 = local_1c;
      do {
        pbVar13 = (byte *)FUN_0008b864(pbVar22,0x3b);
        local_54 = pbVar13;
        if (pbVar13 != (byte *)0x0) {
          local_54 = pbVar13 + 1;
          *pbVar13 = 0;
        }
        puVar8 = (undefined1 *)FUN_0008b864(pbVar22,0x2e);
        if (puVar8 == (undefined1 *)0x0) goto LAB_0004a518;
        *puVar8 = 0;
        bVar24 = puVar8[1] == '!';
        if (bVar24) {
          pcVar9 = puVar8 + 2;
        }
        else {
          pcVar9 = puVar8 + 1;
        }
        cVar1 = *pcVar9;
        if (cVar1 == '=') {
          pcVar9 = pcVar9 + 1;
        }
        if (*pcVar9 == '*') {
          bVar16 = 0xff;
        }
        else {
          piVar11 = &DAT_000a3524;
          while( true ) {
            if (*piVar11 == 0) goto LAB_0004a518;
            iVar7 = FUN_0008b8ec(pcVar9);
            if (iVar7 == 0) break;
            piVar11 = piVar11 + 2;
          }
          if (*(byte *)(piVar11 + 1) == 0x10) {
            bVar24 = true;
            bVar16 = 0;
          }
          else {
            uVar15 = 1 << (uint)*(byte *)(piVar11 + 1) & 0xff;
            uVar21 = 0;
            do {
              uVar21 = uVar21 | uVar15;
              bVar16 = (byte)uVar21;
              if (cVar1 == '=') break;
              uVar15 = uVar15 >> 1;
            } while (uVar15 != 0);
            if (bVar24) {
              bVar16 = ~bVar16;
            }
          }
        }
        if (*pbVar22 == 0x2a) {
          uVar21 = 0xffffff;
        }
        else {
          uVar21 = 0;
          while( true ) {
            pbVar18 = (byte *)FUN_0008b864(pbVar22,0x2c);
            pbVar13 = pbVar18;
            if (pbVar18 != (byte *)0x0) {
              pbVar13 = pbVar18 + 1;
              *pbVar18 = 0;
            }
            piVar11 = &DAT_000a358c;
            while( true ) {
              if (*piVar11 == 0) goto LAB_0004a518;
              iVar7 = FUN_0008b8ec(pbVar22);
              if (iVar7 == 0) break;
              piVar11 = piVar11 + 2;
            }
            if (piVar11[1] != 0xc0) {
              uVar21 = uVar21 | 1 << ((piVar11[1] & 0x3ffU) >> 3);
            }
            if (pbVar13 == (byte *)0x0) break;
            pbVar22 = pbVar13;
          }
        }
        uVar3 = local_18;
        uVar15 = 0;
        pbVar22 = pbVar19;
        do {
          if ((1 << (uVar15 & 0xff) & uVar21) != 0) {
            if (bVar24) {
              bVar14 = *pbVar22 & bVar16;
            }
            else {
              bVar14 = *pbVar22 | bVar16;
            }
            *pbVar22 = bVar14;
          }
          pbVar13 = DAT_000d9a80;
          uVar15 = uVar15 + 1;
          pbVar22 = pbVar22 + 1;
        } while (uVar15 != 0x18);
        if (local_54 == (byte *)0x0) goto code_r0x0004a890;
        pbVar22 = local_54;
      } while( true );
    }
    FUN_00090b6e(iVar6);
  }
  uVar3 = FUN_0001c18c();
  *(undefined4 *)(pbVar4 + 0x58) = uVar3;
  puVar8 = (undefined1 *)FUN_0008b878(uVar3,0x2e);
  *puVar8 = 0;
  if ((uVar5 & 2) == 0) {
    FUN_0001b400(1);
  }
  FUN_0001d728("/var/run/syslogd.pid");
  pbVar4 = DAT_000d9a80;
  FUN_000970ba(0xf,&LAB_000804b8_1);
  FUN_000970ba(2,&LAB_000804b8_1);
  FUN_0009c042(1);
  uVar3 = FUN_00049f44();
  FUN_00097766(uVar3,0);
  pbVar17 = DAT_000d9a80;
  pbVar22 = (byte *)(DAT_000d9a98 << 0x16);
  if (-1 < (int)pbVar22) goto LAB_0004a634;
  iVar6 = FUN_0009883a(0x414e4547,*(undefined4 *)(DAT_000d9a80 + 0x28),0x3a4);
  *(int *)(pbVar17 + 0x20) = iVar6;
  if (iVar6 == -1) {
    pcVar9 = "shmget";
  }
  else {
    iVar6 = FUN_0009880a(iVar6,0);
    *(int *)(pbVar17 + 0x54) = iVar6;
    if (iVar6 == -1) {
      pcVar9 = "shmat";
    }
    else {
      FUN_0008b6e8(iVar6,0,*(undefined4 *)(pbVar17 + 0x28));
      **(int **)(pbVar17 + 0x54) = *(int *)(pbVar17 + 0x28) + -9;
      iVar6 = FUN_000987e0(0x414e4547,2,0x7ff);
      *(int *)(pbVar17 + 0x24) = iVar6;
      if (iVar6 != -1) {
LAB_0004a634:
        pbVar17 = DAT_000d9a80;
        if ((int)(DAT_000d9a98 << 0x13) < 0) {
          uVar3 = FUN_0009777e("/dev/kmsg",1);
          *(undefined4 *)(pbVar17 + 0x48) = uVar3;
          iVar6 = FUN_0001e824();
          if (iVar6 < 0x30500) {
            uVar3 = 7;
          }
          else {
            uVar3 = 0xffffffff;
          }
          *(undefined4 *)(pbVar17 + 0x4c) = uVar3;
        }
        pbVar19 = pbVar4 + 0x5c;
        FUN_0004a318("syslogd started: BusyBox v1.29.3");
        pbVar17 = (byte *)0xffffffff;
        do {
          pbVar13 = DAT_000d9a80;
          if (DAT_000d9a60 == 0) {
            pbVar22 = DAT_000d9a80 + 0x5c;
            if (pbVar22 == pbVar19) {
              pbVar22 = DAT_000d9a80 + 0x15c;
            }
            while (pbVar4 = (byte *)FUN_0009ee90(0,pbVar22,0xff), ppbVar23 = (byte **)pbVar13,
                  -1 < (int)pbVar4) {
              pbVar18 = pbVar22 + (int)pbVar4;
              for (; pbVar4 != (byte *)0x0; pbVar4 = pbVar4 + -1) {
                pbVar18 = pbVar18 + -1;
                if ((*pbVar18 != 0) && (pbVar20 = pbVar19, *pbVar18 != 10)) goto LAB_0004a6fe;
              }
            }
            if (DAT_000d9a60 == 0) {
              FUN_000977ac("read from %s","/dev/log");
            }
          }
          FUN_0004a318("syslogd exiting");
          if (DAT_000d9a90 != 0) {
            FUN_0009f054("/var/run/syslogd.pid");
          }
          pbVar20 = DAT_000d9a80;
          if (*(int *)(DAT_000d9a80 + 0x20) != -1) {
            FUN_0009882c(*(undefined4 *)(DAT_000d9a80 + 0x54));
          }
          if (*(int *)(pbVar20 + 0x20) != -1) {
            FUN_0009881a(*(int *)(pbVar20 + 0x20),0);
          }
          if (*(int *)(pbVar20 + 0x24) != -1) {
            FUN_000850e8(*(int *)(pbVar20 + 0x24),0,0);
          }
          FUN_00097038(DAT_000d9a60);
LAB_0004a6fe:
          pbVar19 = pbVar22;
          if (((-1 < (int)(DAT_000d9a98 << 0x15)) || (pbVar4 != pbVar17)) ||
             (iVar6 = FUN_0008b2c4(pbVar20,pbVar19,pbVar4), iVar6 != 0)) {
            pbVar19[(int)pbVar4] = 10;
            for (pbVar17 = ppbVar23[0x14]; pbVar17 != (byte *)0x0; pbVar17 = *(byte **)pbVar17) {
              piVar11 = *(int **)(pbVar17 + 4);
              if (*piVar11 == -1) {
                if (piVar11[2] == 0) {
                  iVar6 = FUN_00096fc4();
                  if (0x77 < (uint)(iVar6 - piVar11[1])) {
                    piVar11[1] = iVar6;
                    iVar6 = FUN_0001be38(piVar11[3],0x202,0);
                    piVar11[2] = iVar6;
                    if (iVar6 != 0) goto LAB_0004a7a2;
                  }
                  *piVar11 = -1;
                }
                else {
LAB_0004a7a2:
                  iVar6 = FUN_00080d04(*(undefined2 *)(piVar11[2] + 4),2,0);
                  *piVar11 = iVar6;
                  if (iVar6 != -1) goto LAB_0004a752;
                }
              }
              else {
LAB_0004a752:
                iVar6 = FUN_000996fa(*piVar11,pbVar19,pbVar4 + 1,0x4040,(undefined4 *)piVar11[2] + 1
                                     ,*(undefined4 *)piVar11[2]);
                if (iVar6 == -1) {
                  piVar12 = (int *)FUN_000986b4();
                  iVar6 = *piVar12;
                  if ((iVar6 == 0x6b) || ((iVar6 < 0x6c && ((iVar6 == 0x20 || (iVar6 == 0x68)))))) {
                    FUN_0009ea74(*piVar11);
                    *piVar11 = -1;
                    FUN_0008603c(piVar11[2]);
                    piVar11[2] = 0;
                  }
                }
              }
            }
            ppbVar23 = (byte **)0x0;
            if ((int)(DAT_000d9a98 << 0x17) < 0) {
              pbVar19[(int)pbVar4] = 0;
              local_1c = pbVar19;
              while (pbVar17 = DAT_000d9a80, local_1c < pbVar19 + (int)pbVar4) {
                if (*local_1c == 0x3c) {
                  uVar5 = FUN_00096e28(local_1c + 1,&local_1c,10);
                  if (*local_1c == 0x3e) {
                    local_1c = local_1c + 1;
                  }
                  if ((uVar5 & 0xfffffc00) != 0) goto LAB_0004a808;
                }
                else {
LAB_0004a808:
                  uVar5 = 0xd;
                }
                pbVar13 = pbVar17 + 0x25c;
                pbVar22 = pbVar13;
                while( true ) {
                  bVar16 = *local_1c;
                  if (bVar16 == 0) break;
                  if (bVar16 == 10) {
                    bVar16 = 0x20;
                  }
                  else if (((bVar16 & 0xe0) == 0) && (bVar16 != 9)) {
                    *pbVar22 = 0x5e;
                    bVar16 = bVar16 + 0x40;
                    pbVar22 = pbVar22 + 1;
                  }
                  *pbVar22 = bVar16;
                  pbVar22 = pbVar22 + 1;
                  local_1c = local_1c + 1;
                }
                *pbVar22 = 0;
                local_1c = local_1c + 1;
                FUN_0004a120(uVar5,pbVar13,(int)pbVar22 - (int)pbVar13);
                ppbVar23 = (byte **)pbVar17;
              }
            }
          }
          pbVar22 = pbVar19;
          pbVar17 = pbVar4;
        } while( true );
      }
      piVar11 = (int *)FUN_000986b4();
      if (*piVar11 == 0x11) {
        iVar6 = FUN_000987e0(0x414e4547,2,0);
        *(int *)(pbVar17 + 0x24) = iVar6;
        if (iVar6 != -1) goto LAB_0004a634;
      }
      pcVar9 = "semget";
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar9);
code_r0x0004a890:
  iVar7 = FUN_0008b8ec(*(undefined4 *)DAT_000d9a80,local_18);
  if (iVar7 == 0) {
    *(byte **)(pbVar19 + 0x18) = pbVar13;
  }
  else {
    pbVar19 = *(byte **)pbVar17;
    for (pbVar17 = *(byte **)(pbVar13 + 0x44); pbVar17 != pbVar19;
        pbVar17 = *(byte **)(pbVar17 + 0x1c)) {
      puVar10 = *(undefined4 **)(pbVar17 + 0x18);
      iVar7 = FUN_0008b8ec(*puVar10,uVar3);
      if (iVar7 == 0) {
        *(undefined4 **)(pbVar19 + 0x18) = puVar10;
        goto LAB_0004a8a6;
      }
    }
    puVar10 = (undefined4 *)FUN_000976be(0x14);
    *(undefined4 **)(pbVar19 + 0x18) = puVar10;
    puVar10[1] = 0xffffffff;
    uVar3 = FUN_00097514(local_18);
    *puVar10 = uVar3;
  }
LAB_0004a8a6:
  pbVar17 = pbVar19 + 0x1c;
  goto LAB_0004a3fe;
}
