// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000869d8、FUN_000911d4、FUN_0009ed02、FUN_000812cc、FUN_00025210，使用字符串 "des"，并访问全局量 DAT_000d91b0，根据条件分支处理。
// 名称：FUN_0007e0c4
// 地址：0x7e0c4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e0c4(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  char *pcVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  char *pcVar20;
  uint uVar21;
  char *pcVar22;
  char *local_164;
  undefined4 *local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined1 auStack_14c [36];
  undefined1 auStack_128 [260];

  local_164 = "des";
  DAT_000d91b0 = 3;
  FUN_000869d8(DAT_000d9a58,0,0x20);
  uVar4 = FUN_000911d4(param_2,"a:lud",&local_164);
  iVar10 = DAT_000d91f4;
  iVar5 = FUN_0009ed02();
  if (((uVar4 & 0xe) != 0) && ((iVar5 != 0 || (*(int *)(param_2 + iVar10 * 4) == 0)))) {
    FUN_000812cc();
  }
  puVar6 = (undefined4 *)FUN_00025210(iVar5);
  pcVar7 = (char *)FUN_00097514(*puVar6);
  pcVar22 = *(char **)(param_2 + iVar10 * 4);
  if (pcVar22 == (char *)0x0) {
    pcVar22 = pcVar7;
  }
  puVar6 = (undefined4 *)FUN_00025240(pcVar22);
  if ((iVar5 != 0) && (puVar6[2] != iVar5)) {
    pcVar8 = "%s can\'t change password for %s";
    pcVar20 = pcVar22;
    goto LAB_0007e13e;
  }
  local_160 = (undefined4 *)0x0;
  piVar9 = (int *)FUN_000986b4();
  *piVar9 = 0;
  iVar10 = FUN_0001a6c8(*puVar6,auStack_14c,auStack_128,&local_160);
  puVar3 = local_160;
  if (((iVar10 == 0) && (local_160 != (undefined4 *)0x0)) &&
     (iVar10 = FUN_0008b8ec(*local_160,*puVar6), iVar10 == 0)) {
    puVar6[1] = puVar3[1];
  }
  else if (*piVar9 != 2) {
    FUN_000977ac("no record of %s in %s, using %s",pcVar22,"/etc/shadow","/etc/passwd");
  }
  cVar1 = *(char *)puVar6[1];
  if ((uVar4 & 0xe) == 0) {
    if ((iVar5 != 0) && (cVar1 == '!')) {
      pcVar7 = "can\'t change locked password for %s";
      goto LAB_0007e1a4;
    }
    FUN_0008a950("Changing password for %s\n",pcVar22);
    pcVar20 = local_164;
    if ((iVar5 == 0) || (*(char *)puVar6[1] == '\0')) {
      pcVar8 = "";
LAB_0007e22e:
      pbVar19 = (byte *)FUN_000258a4(0,0,"New password: ");
      if (pbVar19 == (byte *)0x0) {
        pcVar20 = (char *)0x0;
        iVar10 = 0;
      }
      else {
        uVar12 = FUN_0008b934();
        if (uVar12 < 6) {
          pcVar16 = "too short";
LAB_0007e474:
          FUN_0008a950("Bad password: %s\n",pcVar16);
          if (iVar5 != 0) {
            pcVar20 = (char *)0x0;
            iVar10 = 0;
            goto LAB_0007e208;
          }
        }
        else {
          iVar10 = FUN_00090bc0(pbVar19,*puVar6);
          if (iVar10 != 0) {
            pcVar16 = "similar to username";
            goto LAB_0007e474;
          }
          if ((*(char *)puVar6[4] != '\0') && (iVar10 = FUN_00090bc0(pbVar19), iVar10 != 0)) {
            pcVar16 = "similar to gecos";
            goto LAB_0007e474;
          }
          uVar11 = FUN_0001c18c();
          iVar10 = FUN_00090bc0(pbVar19,uVar11);
          FUN_0008603c(uVar11);
          if (iVar10 != 0) {
            pcVar16 = "similar to hostname";
            goto LAB_0007e474;
          }
          uVar21 = 0;
          pbVar14 = pbVar19;
          do {
            pbVar17 = pbVar14 + 1;
            uVar15 = (uint)*pbVar14;
            if (uVar15 - 0x61 < 0x1a) {
              uVar21 = uVar21 | 1;
            }
            else if (uVar15 - 0x41 < 0x1a) {
              uVar21 = uVar21 | 2;
            }
            else if (uVar15 - 0x30 < 10) {
              uVar21 = uVar21 | 4;
            }
            else {
              uVar21 = uVar21 | 8;
            }
            iVar10 = 0;
            pbVar14 = pbVar19;
            do {
              iVar13 = FUN_0008b864(pbVar14);
              if (iVar13 == 0) break;
              iVar10 = iVar10 + 1;
              pbVar14 = (byte *)(iVar13 + 1);
            } while (*(char *)(iVar13 + 1) != '\0');
            if (uVar12 <= (uint)(iVar10 * 2)) {
              pcVar16 = "too many similar characters";
              goto LAB_0007e474;
            }
            pbVar14 = pbVar17;
          } while (pbVar17 != pbVar19 + uVar12);
          iVar10 = 4;
          uVar18 = 0xe;
          uVar15 = 1;
          do {
            uVar2 = uVar21 & uVar15;
            uVar15 = uVar15 << 1;
            if (uVar2 != 0) {
              uVar18 = uVar18 - 2;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          if (uVar12 < uVar18) {
            pcVar16 = "too weak";
            goto LAB_0007e474;
          }
          if ((*pcVar8 != '\0') && (iVar10 = FUN_00090bc0(pbVar19,pcVar8), iVar10 != 0)) {
            pcVar16 = "similar to old password";
            goto LAB_0007e474;
          }
        }
        iVar10 = FUN_000258a4(0,0,"Retype password: ");
        if (iVar10 != 0) {
          iVar5 = FUN_0008b8ec(iVar10,pbVar19);
          if (iVar5 == 0) {
            FUN_0001c98c(&local_160,pcVar20);
            pcVar20 = (char *)FUN_0001f170(pbVar19,&local_160);
            FUN_0001c91c();
            goto LAB_0007e208;
          }
          FUN_0008f540("Passwords don\'t match");
        }
        pcVar20 = (char *)0x0;
      }
    }
    else {
      pcVar8 = (char *)FUN_000258a4(0,0,"Old password: ");
      if (pcVar8 == (char *)0x0) {
        pbVar19 = (byte *)0x0;
        pcVar20 = (char *)0x0;
        iVar10 = 0;
      }
      else {
        uVar11 = FUN_0001f170(pcVar8,puVar6[1]);
        FUN_0001c91c();
        iVar10 = FUN_0008b8ec(uVar11,puVar6[1]);
        if (iVar10 == 0) goto LAB_0007e22e;
        pcVar20 = (char *)0x0;
        iVar10 = 0;
        FUN_00098be8(4,"incorrect password for %s",*puVar6);
        pbVar19 = (byte *)0x0;
        FUN_0008ffcc();
        FUN_0008f540("Incorrect password");
      }
    }
LAB_0007e208:
    FUN_00090bae(pcVar8);
    FUN_00090bae(pbVar19);
    FUN_00090bae(iVar10);
    if (pcVar20 == (char *)0x0) {
      pcVar7 = "password for %s is unchanged";
      DAT_000d91b0 = 1;
      goto LAB_0007e1a4;
    }
    goto LAB_0007e3e4;
  }
  if ((uVar4 & 2) == 0) {
    if ((uVar4 & 4) == 0) {
      pcVar20 = "";
      if ((uVar4 & 8) == 0) {
        pcVar20 = (char *)0x0;
      }
LAB_0007e3e4:
      local_158 = 0xea6000;
      uStack_154 = 0;
      local_160 = (undefined4 *)0xea6000;
      uStack_15c = 0;
      FUN_000867a8(1,&local_160);
      FUN_00097078(0xe,1);
      FUN_0009c39c(0x3f);
      FUN_00080d70(0);
      iVar10 = FUN_0001ba44("/etc/shadow",pcVar22,pcVar20,0);
      if (iVar10 < 1) {
        if (iVar10 == 0) goto LAB_0007e41e;
        pcVar22 = "/etc/shadow";
      }
      else {
        pcVar20 = "x";
LAB_0007e41e:
        iVar10 = FUN_0001ba44("/etc/passwd",pcVar22,pcVar20,0);
        if (-1 < iVar10) {
          FUN_000974ac("password for %s changed by %s",pcVar22,pcVar7);
          if (pcVar20 != (char *)0x0) {
            return 0;
          }
          goto LAB_0007e376;
        }
        pcVar22 = "/etc/passwd";
      }
      pcVar7 = "can\'t update password file %s";
LAB_0007e1a4:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar7,pcVar22);
    }
    if (cVar1 == '!') {
      pcVar20 = (char *)FUN_00097514((char *)puVar6[1] + 1);
      goto LAB_0007e3e4;
    }
LAB_0007e43c:
    pcVar20 = "un";
  }
  else {
    if (cVar1 != '!') {
      pcVar20 = (char *)FUN_000974ee(&DAT_000bb569);
      goto LAB_0007e3e4;
    }
LAB_0007e376:
    if ((uVar4 & 4) != 0) goto LAB_0007e43c;
    pcVar20 = "";
  }
  pcVar8 = "password for %s is already %slocked";
  pcVar7 = pcVar22;
LAB_0007e13e:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar8,pcVar7,pcVar20);
}
