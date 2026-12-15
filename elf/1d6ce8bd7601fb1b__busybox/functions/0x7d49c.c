// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c18c、FUN_0007cb64、FUN_000976be、FUN_00084db4、FUN_00080e28，使用字符串 "us-ascii"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007d49c
// 地址：0x7d49c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d49c(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  uint local_50;
  int local_44;
  int local_40;
  char *local_3c;
  undefined *local_38;
  undefined *local_34;
  char *pcStack_30;
  int local_2c;

  puVar14 = &DAT_000d9a80;
  local_44 = 0;
  local_40 = 0;
  FUN_0001c18c();
  uVar5 = FUN_0007cb64();
  iVar6 = FUN_000976be(0x20);
  DAT_000d9a80 = iVar6;
  *(char **)(iVar6 + 0x1c) = "us-ascii";
  local_3c = (char *)FUN_00084db4("SMTPHOST");
  if (local_3c == (char *)0x0) goto LAB_0007d516;
  while( true ) {
    FUN_00080e28(0,3);
    uVar7 = FUN_00080c64(6);
    *(undefined4 *)(iVar6 + 0x18) = uVar7;
    iVar8 = FUN_000911d4(param_2,"^tf:o:iw:+H:S:a:*:v",&local_40,0,iVar6 + 4,&local_3c,&local_3c,
                         &local_44,iVar6 + 8);
    *(int *)(iVar6 + 0xc) = iVar8;
    iVar4 = DAT_000d91f4;
    if ((-1 < iVar8 << 0x18) || (local_44 != 0)) break;
    FUN_000812cc();
LAB_0007d516:
    local_3c = "127.0.0.1";
  }
  while (local_44 != 0) {
    pcVar11 = (char *)FUN_00097846(&local_44);
    if (*pcVar11 == 'u') {
      uVar7 = FUN_00097514(pcVar11 + 1);
      *(undefined4 *)(iVar6 + 0x10) = uVar7;
    }
    if (*pcVar11 == 'p') {
      uVar7 = FUN_00097514(pcVar11 + 1);
      *(undefined4 *)(iVar6 + 0x14) = uVar7;
    }
  }
  if ((*(uint *)(iVar6 + 0xc) & 0x20) == 0) {
    uVar7 = FUN_0009082e(local_3c,0x19);
    FUN_00097766(uVar7,0);
    FUN_00080e28(0,1);
    uVar7 = 0xdc;
  }
  else {
    local_2c = local_44;
    local_38 = &DAT_000a6bd3;
    local_34 = &DAT_000c69a3;
    pcStack_30 = local_3c;
    FUN_0007d39c(&local_38);
    iVar6 = FUN_00084db4("SMTP_ANTISPAM_DELAY");
    if (iVar6 != 0) {
      FUN_0009d462();
      FUN_0009ef76();
    }
    iVar6 = FUN_00096c08(&DAT_000bb14a,0xffffffff);
    if (iVar6 != 0xdc) goto LAB_0007d60e;
    uVar7 = 0xfa;
  }
  FUN_00096c08(0,uVar7);
  while( true ) {
    iVar6 = FUN_0007cbac("EHLO %s",uVar5,0xffffffff);
    if (iVar6 != 0xfa) {
      FUN_0007cbac("HELO %s",uVar5,0xfa);
    }
    puVar14 = (undefined4 *)*puVar14;
    if ((int)(puVar14[3] << 0x18) < 0) {
      FUN_00096c08("AUTH LOGIN",0x14e);
      if ((puVar14[4] == 0) || (puVar14[5] == 0)) {
        FUN_0007d27c(4);
      }
      FUN_0007d2e4(0,puVar14[4]);
      FUN_00096c08(&DAT_000a750b,0x14e);
      FUN_0007d2e4(0,puVar14[5]);
      FUN_00096c08(&DAT_000a750b,0xeb);
    }
    if (local_40 != 0) break;
    iVar6 = puVar14[4];
    if (iVar6 == 0) {
      FUN_0009ed02();
      piVar9 = (int *)FUN_00025210();
      iVar6 = *piVar9;
    }
    puVar10 = (undefined4 *)FUN_00098ea2(uVar5);
    if (puVar10 != (undefined4 *)0x0) {
      local_40 = FUN_000974ee("%s@%s",iVar6,*puVar10);
      break;
    }
    iVar6 = FUN_00090cd2("%s",uVar5);
LAB_0007d60e:
    if (iVar6 != 0xfa) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("SMTP init failed");
    }
  }
  piVar9 = (int *)(param_2 + iVar4 * 4);
  bVar2 = false;
  bVar1 = false;
  uVar15 = 0;
  FUN_0008603c(uVar5);
  FUN_0007cbac("MAIL FROM:<%s>",local_40,0xfa);
  local_50 = 0;
  while (pcVar11 = (char *)FUN_0009125c(puVar14[6]), pcVar11 != (char *)0x0) {
    if (bVar1) {
LAB_0007d676:
      if (*pcVar11 == '.') {
        thunk_FUN_0008f50c();
      }
      FUN_0007bef4(pcVar11);
      FUN_0008603c(pcVar11);
    }
    else {
      iVar6 = FUN_0008b990(&DAT_000bb190,pcVar11,3);
      uVar13 = puVar14[3];
      if (iVar6 == 0) {
        bVar2 = true;
      }
      if ((uVar13 & 1) == 0) {
LAB_0007d6dc:
        if (local_44 == 0) {
          bVar3 = false;
        }
        else if ((byte)(*pcVar11 - 9U) == 0x17) {
          bVar3 = true;
        }
        else if ((byte)(*pcVar11 - 9U) < 5) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        iVar6 = FUN_0008b864(pcVar11,0x3a);
        if (iVar6 == 0) {
          if (!bVar3) goto LAB_0007d714;
        }
        else {
          uVar13 = 0;
          if (!bVar3) goto LAB_0007d6bc;
        }
        if (uVar15 == 0) goto LAB_0007d7f0;
        FUN_00096cb2(pcVar11 + 1);
        if (uVar15 != 2) {
          uVar15 = 1;
LAB_0007d7f0:
          local_50 = local_50 + 1;
          if (0xff < local_50) goto LAB_0007d758;
          FUN_00097878(&local_44,pcVar11);
        }
      }
      else {
        if ((iVar6 == 0) || (iVar6 = FUN_0008b990(&DAT_000bb195,pcVar11,3), iVar6 == 0)) {
          FUN_00096cb2(pcVar11 + 3);
          uVar13 = uVar13 & 1;
LAB_0007d6bc:
          uVar15 = uVar13;
          goto LAB_0007d7f0;
        }
        iVar6 = FUN_0008b990(&DAT_000bb194,pcVar11,4);
        if (iVar6 != 0) goto LAB_0007d6dc;
        uVar15 = 2;
        FUN_00096cb2(pcVar11 + 4);
        FUN_0008603c(pcVar11);
      }
    }
  }
  if (!bVar1) {
LAB_0007d714:
    bVar1 = true;
    while (piVar16 = piVar9 + 1, *piVar9 != 0) {
      uVar5 = FUN_0007cb64();
      FUN_0007cc44();
      piVar9 = piVar16;
      if (!bVar2) {
        if (bVar1) {
          if (*piVar16 == 0) {
            pcVar12 = "To: %s";
          }
          else {
            pcVar12 = "To: %s,";
          }
        }
        else {
          pcVar12 = "To: %s,";
          if (*piVar16 == 0) {
            pcVar12 = "To: %s";
          }
          pcVar12 = pcVar12 + 3;
        }
        uVar5 = FUN_000974ee(pcVar12,uVar5);
        FUN_00097878(&local_44,uVar5);
        bVar1 = false;
      }
    }
    iVar6 = FUN_00096c08(&DAT_000bb199,0xffffffff);
    if (iVar6 != 0x162) goto LAB_0007d758;
    while (local_44 != 0) {
      FUN_00097846(&local_44);
      FUN_0007bef4();
    }
    bVar1 = true;
    if (pcVar11 != (char *)0x0) goto LAB_0007d676;
    FUN_0007bef4(&DAT_000a750b);
  }
  FUN_00096c08(&LAB_000ac7e8_1,0xfa);
LAB_0007d758:
  FUN_00096c08(&LAB_000b7a76,0xdd);
  return 0;
}
