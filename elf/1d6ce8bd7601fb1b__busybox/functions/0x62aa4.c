// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_000974ac、FUN_00095c38、FUN_00099066、FUN_000902d4，使用字符串 "/usr/share/udhcpc/default.script"，并访问全局量 DAT_000d9454，按多分支选择处理路径。
// 名称：FUN_00062aa4
// 地址：0x62aa4
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00062aa4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int local_2f4;
  undefined4 *local_2f0;
  int local_2ec;
  undefined4 local_2e8;
  int local_2d4;
  uint local_2d0;
  uint local_2cc;
  undefined4 *local_2c8;
  int local_2c4;
  undefined *local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  char *local_2b0;
  undefined4 local_2ac;
  undefined2 local_2a8;
  int local_2a4;
  undefined2 local_2a0;
  short local_29e;
  undefined1 auStack_29c [2];
  char local_29a;
  int local_298;
  undefined4 local_28c;
  undefined1 auStack_280 [604];

  local_2d0 = 3;
  local_2d4 = 3;
  DAT_000d9454 = &DAT_000b3280;
  local_2c0 = &DAT_000b3068;
  DAT_000d945c = "/usr/share/udhcpc/default.script";
  local_2cc = 0x14;
  local_2c4 = 0;
  local_2c8 = (undefined4 *)0x0;
  local_2b0 = "udhcp 1.29.3";
  uVar2 = FUN_000911ba(param_2,"^CV:H:h:F:i:np:qRr:s:T:+t:+SA:+O:*ox:*fBba::v",&LAB_000b4246_1,
                       &local_2b0,&local_2b4,&local_2b4,&local_2b8,&DAT_000d9454,&DAT_000d9458,
                       &local_2bc,&DAT_000d945c,&local_2d0,&local_2d4,&local_2cc,&local_2c4,
                       &local_2c8,&local_2c0,&DAT_000d9bc8);
  if ((uVar2 & 0xc) != 0) {
    FUN_000974ac("option -h NAME is deprecated, use -x hostname:NAME");
    DAT_000d946c = FUN_00095c38(0xc,local_2b4,0);
  }
  if ((uVar2 & 0x10) != 0) {
    DAT_000d9470 = FUN_00095c38(0x51,local_2b8,3);
    *(undefined1 *)(DAT_000d9470 + 2) = 1;
  }
  uVar3 = 0;
  if ((uVar2 & 0x400) != 0) {
    uVar3 = FUN_00099066(local_2bc);
  }
  uVar4 = FUN_000902d4(local_2c0);
  while (local_2c4 != 0) {
    uVar6 = FUN_00097846(&local_2c4);
    uVar15 = FUN_00096e28(uVar6,0);
    piVar8 = (int *)FUN_000986b4();
    if ((*piVar8 != 0) || (0xfe < uVar15)) {
      iVar5 = FUN_0001aac0(uVar6);
      uVar15 = (uint)(byte)(&DAT_000a6654)[iVar5 * 2];
    }
    (&DAT_000d9434)[uVar15 >> 3] = (byte)(1 << (uVar15 & 7)) | (&DAT_000d9434)[uVar15 >> 3];
  }
  if ((uVar2 & 0x20000) == 0) {
    pbVar12 = &DAT_000a6653;
    while( true ) {
      bVar1 = pbVar12[1];
      if (bVar1 == 0) break;
      if ((int)((uint)*pbVar12 << 0x1b) < 0) {
        (&DAT_000d9434)[bVar1 >> 3] = (byte)(1 << (bVar1 & 7)) | (&DAT_000d9434)[bVar1 >> 3];
      }
      pbVar12 = pbVar12 + 2;
    }
  }
  while (local_2f0 = local_2c8, local_2c8 != (undefined4 *)0x0) {
    FUN_00097846(&local_2c8);
    uVar6 = FUN_00097514();
    FUN_0001b728(uVar6,&DAT_000d9460);
    FUN_0008603c(uVar6);
  }
  iVar5 = FUN_00060170(DAT_000d9454,&DAT_000d9430,0,&DAT_000d9428);
  if (iVar5 != 0) {
    return 1;
  }
  if (((uVar2 & 1) == 0) && (iVar5 = FUN_00095a5a(DAT_000d9460,0x3d), iVar5 == 0)) {
    DAT_000d9464 = FUN_00095c38(0x3d,&DAT_000a750b,7);
    *(undefined1 *)(DAT_000d9464 + 2) = 1;
    iVar5 = DAT_000d9464;
    local_2f0 = (undefined4 *)(DAT_000d9464 + 3);
    *(undefined4 *)(DAT_000d9464 + 3) = _DAT_000d9428;
    *(undefined2 *)(iVar5 + 7) = DAT_000d942c;
  }
  if (*local_2b0 != '\0') {
    DAT_000d9468 = FUN_00095c38(0x3c,local_2b0,0);
  }
  if ((uVar2 & 0x4000) != 0) {
    FUN_000869d8(DAT_000d9a58,1,0x18);
    DAT_000d91b0 = DAT_000d91b0 | 2;
  }
  FUN_00090344();
  uVar13 = 0;
  iVar5 = 0;
  FUN_0001d728(DAT_000d9458);
  uVar15 = 0;
  FUN_000974ac("started, v1.29.3");
  FUN_000602b0();
  FUN_00080540();
  FUN_0008876c();
  DAT_000d9bf4 = 0;
  FUN_00060d44(0,"deconfig");
  FUN_00060c30(2);
LAB_00062c60:
  do {
    while( true ) {
      iVar16 = DAT_000d91c8;
      local_2a4 = -1;
      local_2ac = DAT_000d9bec;
      local_2a8 = 1;
      if (-1 < DAT_000d91c8) {
        FUN_00097402(DAT_000d91c8);
        local_2a4 = iVar16;
        local_2a0 = 1;
      }
      iVar16 = uVar13 - uVar15;
      local_29e = 0;
      if (iVar16 < 1) break;
      if (DAT_000d9bc8 != 0) {
        FUN_000974ac("waiting %u seconds",iVar16);
      }
      iVar7 = FUN_00096fc4();
      if (iVar16 < 0x20c49b) {
        iVar16 = iVar16 * 1000;
      }
      else {
        iVar16 = 0x7fffffff;
      }
      iVar16 = FUN_0009bea8(&local_2ac,2,iVar16);
      if (-1 < iVar16) {
        if (iVar16 == 0) break;
        iVar16 = FUN_0005fbac();
        if (iVar16 == 0xf) {
          FUN_000974ac("received %s","SIGTERM");
          goto LAB_00063002;
        }
        if (0xf < iVar16) goto LAB_00062e26;
        if (iVar16 != 10) {
          if (iVar16 != 0xc) goto LAB_00062e26;
          FUN_00061fcc(local_2f4,uVar3);
          goto LAB_00062ff4;
        }
        _DAT_000d9474 = 0;
        FUN_000974ac("performing DHCP renew");
        switch(DAT_000d9bf4) {
        case 2:
          FUN_00060c30(1);
        case 3:
        case 4:
          DAT_000d9bf4 = 5;
          break;
        case 5:
          FUN_00060d44(0,"deconfig");
        case 1:
        case 6:
          FUN_00060c30(2);
          DAT_000d9bf4 = 0;
        }
        if (DAT_000d9bf4 == 5) {
          if ((int)local_2cc <= (int)uVar13) {
            uVar13 = local_2cc;
          }
          goto switchD_00062cce_caseD_3;
        }
        goto LAB_0006315e;
      }
      piVar8 = (int *)FUN_000986b4();
      if (*piVar8 != 4) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726(&DAT_000a5ecb);
      }
      iVar16 = FUN_00096fc4();
      uVar15 = (uVar15 - iVar7) + iVar16;
    }
    iVar16 = FUN_00060170(DAT_000d9454,&DAT_000d9430,0);
    if (iVar16 != 0) goto LAB_00063002;
    if (local_2f0 != (undefined4 *)0x0) {
      *local_2f0 = _DAT_000d9428;
      *(undefined2 *)(local_2f0 + 1) = DAT_000d942c;
    }
    switch(DAT_000d9bf4) {
    case 0:
      if ((local_2d4 == 0) || (iVar5 < local_2d4)) {
        if (iVar5 == 0) {
          local_2ec = FUN_0008877c();
        }
        FUN_000620c4(local_2ec,uVar3);
        goto LAB_00062eae;
      }
LAB_00062efa:
      FUN_00060d44(0,"leasefail");
      if ((uVar2 & 0x200000) == 0) {
        if ((uVar2 & 0x40) != 0) {
          FUN_000974ac("no lease, failing");
          local_2e8 = 1;
          goto LAB_00062ec6;
        }
      }
      else {
        FUN_000974ac("no lease, forking to background");
        FUN_00060630();
        uVar2 = uVar2 & 0xffd7ffff | 0x80000;
      }
      uVar13 = local_2cc;
      goto LAB_00062f1c;
    case 1:
      if (2 < iVar5) {
        FUN_00060c30(2);
        DAT_000d9bf4 = 0;
        goto LAB_00062efa;
      }
      FUN_00062074(local_2ec,local_2f4,uVar3);
LAB_00062eae:
      iVar5 = iVar5 + 1;
      uVar13 = local_2d0;
      goto LAB_00062eb2;
    case 2:
      DAT_000d9bf4 = 3;
      _DAT_000d9474 = 0;
      FUN_00060c30(1);
      if (DAT_000d9bc8 != 0) {
        FUN_000974ac("entering renew state");
        goto switchD_00062cce_caseD_3;
      }
      if (0x3c < (int)uVar13) goto LAB_00062f46;
LAB_00062f64:
      DAT_000d9bf4 = 4;
    case 4:
      FUN_00060c30(2);
      if ((int)uVar13 < 1) {
        iVar5 = 0;
        FUN_000974ac("lease lost, entering init state");
        FUN_00060d44(0,"deconfig");
        DAT_000d9bf4 = 0;
        _DAT_000d9474 = 0;
      }
      else {
        FUN_00061f30(local_2ec,0,uVar3);
LAB_00062f54:
        uVar13 = (int)uVar13 >> 1;
      }
      goto LAB_00062eb2;
    case 3:
    case 5:
switchD_00062cce_caseD_3:
      if ((int)uVar13 < 0x3d) {
LAB_00062f58:
        if (DAT_000d9bc8 != 0) {
          FUN_000974ac("entering rebinding state");
        }
        goto LAB_00062f64;
      }
LAB_00062f46:
      iVar16 = FUN_00061f30(local_2ec,local_2f4,uVar3);
      if (iVar16 < 0) goto LAB_00062f58;
      goto LAB_00062f54;
    default:
      uVar15 = 0;
LAB_00062ff4:
      uVar13 = 0x7fffffff;
    }
  } while( true );
LAB_00062e26:
  if (local_29e != 0) {
    if (DAT_000d9bd4 == 1) {
      iVar16 = FUN_00062108();
    }
    else {
      iVar16 = FUN_000628ec(auStack_29c,DAT_000d91c8);
    }
    if (iVar16 == -1) {
      FUN_000974ac("read error: %m, reopening socket");
      FUN_0009ef76(local_2d0);
      FUN_00060c30(DAT_000d9bd4);
    }
    iVar9 = FUN_00096fc4();
    uVar15 = (uVar15 - iVar7) + iVar9;
    if (-1 < iVar16) {
      if (local_298 == local_2ec) {
        if ((local_29a == '\x06') && (iVar16 = FUN_0008b2c4(auStack_280,&DAT_000d9428), iVar16 == 0)
           ) {
          pcVar10 = (char *)FUN_0005fe5c(auStack_29c,0x35);
          if (pcVar10 == (char *)0x0) {
            pcVar10 = "no message type option, ignoring packet";
          }
          else {
            if (5 < DAT_000d9bf4) goto LAB_00062c60;
            if (DAT_000d9bf4 < 3) {
              if (DAT_000d9bf4 == 0) {
                if (*pcVar10 == '\x02') {
                  piVar8 = (int *)FUN_0005fe5c(auStack_29c,0x36);
                  if (piVar8 == (int *)0x0) {
                    FUN_000974ac("no server ID, using 0.0.0.0");
                    local_2f4 = 0;
                  }
                  else {
                    local_2f4 = *piVar8;
                  }
                  DAT_000d9bf4 = 1;
                  uVar3 = local_28c;
LAB_0006315e:
                  uVar13 = 0;
LAB_00062f1c:
                  iVar5 = 0;
LAB_00062eb2:
                  uVar15 = 0;
                }
                goto LAB_00062c60;
              }
              if (DAT_000d9bf4 != 1) goto LAB_00062c60;
            }
            if (*pcVar10 == '\x05') {
              puVar11 = (undefined4 *)FUN_0005fe5c(auStack_29c,0x33);
              if (puVar11 == (undefined4 *)0x0) {
                uVar14 = 0xe10;
                FUN_000974ac("no lease time with ACK, using 1 hour lease");
              }
              else {
                uVar14 = FUN_0009950c(*puVar11);
                if (uVar14 < 0x10) {
                  uVar14 = 0x10;
                }
              }
              if (((uVar2 & 0x400000) == 0) ||
                 (iVar16 = FUN_0005ff34(local_28c,0,0,&DAT_000d9428,DAT_000d9454,uVar4), iVar16 != 0
                 )) {
                uVar3 = FUN_0008760c(local_28c);
                FUN_000974ac("lease of %s obtained, lease time %u",uVar3,uVar14);
                uVar3 = local_28c;
                iVar16 = FUN_00096fc4();
                if (DAT_000d9bf4 == 1) {
                  pcVar10 = "bound";
                }
                else {
                  pcVar10 = "renew";
                }
                FUN_00060d44(auStack_29c,pcVar10);
                iVar7 = FUN_00096fc4();
                uVar15 = iVar7 - iVar16;
                uVar13 = uVar14 >> 1;
                if (uVar14 >> 1 < uVar15) {
                  uVar15 = 0;
                  uVar13 = 0;
                }
                DAT_000d9bf4 = 2;
                FUN_00060c30(0);
                if ((uVar2 & 0x100) != 0) {
LAB_00063002:
                  local_2e8 = 0;
                  if ((uVar2 & 0x200) != 0) {
                    FUN_00061fcc(local_2f4,uVar3);
                  }
LAB_00062ec6:
                  if (DAT_000d9a90 == 0) {
                    return local_2e8;
                  }
                  FUN_0009f054(DAT_000d9458);
                  return local_2e8;
                }
                if ((uVar2 & 0x80000) == 0) {
                  FUN_00060630();
                  uVar2 = uVar2 & 0xffd7ffbf | 0x80000;
                }
                else {
                  uVar2 = uVar2 & 0xffffffbf;
                }
              }
              else {
                FUN_000974ac("offered address is in use (got ARP reply), declining");
                FUN_0006202c(local_2f4,local_28c);
                if (DAT_000d9bf4 != 1) {
                  FUN_00060d44(0,"deconfig");
                }
                iVar5 = 0;
                uVar3 = 0;
                FUN_00060c30(2);
                _DAT_000d9474 = 0;
                uVar15 = 0;
                DAT_000d9bf4 = 0;
                uVar13 = local_2cc;
              }
              goto LAB_00062c60;
            }
            if (*pcVar10 != '\x06') goto LAB_00062c60;
            if ((local_2f4 == 0) ||
               ((piVar8 = (int *)FUN_0005fe5c(auStack_29c,0x36), piVar8 != (int *)0x0 &&
                (*piVar8 == local_2f4)))) {
              FUN_000974ac("received %s",&DAT_000b34ac);
              FUN_00060d44(auStack_29c,&DAT_000b34b5);
              if (DAT_000d9bf4 != 1) {
                FUN_00060d44(0,"deconfig");
              }
              uVar13 = 0;
              iVar5 = 0;
              FUN_00060c30(2);
              uVar15 = 0;
              uVar3 = 0;
              FUN_0009ef76(3);
              DAT_000d9bf4 = 0;
              _DAT_000d9474 = 0;
              goto LAB_00062c60;
            }
            if (DAT_000d9bc8 == 0) goto LAB_00062c60;
            pcVar10 = "received DHCP NAK with wrong server ID, ignoring packet";
          }
        }
        else {
          if (DAT_000d9bc8 == 0) goto LAB_00062c60;
          pcVar10 = "chaddr does not match, ignoring packet";
        }
        FUN_000974ac(pcVar10);
        goto LAB_00062c60;
      }
      if (DAT_000d9bc8 != 0) {
        FUN_000974ac("xid %x (our is %x), ignoring packet",local_298,local_2ec);
      }
    }
  }
  goto LAB_00062c60;
}
