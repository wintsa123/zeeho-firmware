// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_00406350
// address: 0x406350
// body: available
// range: 0x406350-0x4088e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406350(char *param_1,char *param_2,char *param_3,long param_4,undefined8 *param_5)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  size_t sVar11;
  void *__dest;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  FILE *pFVar15;
  char *pcVar16;
  long lVar17;
  ulong uVar18;
  undefined *puVar19;
  uint uVar20;
  char *pcVar21;
  byte bVar22;
  void *__src;
  ulong uVar23;
  char *local_28;
  size_t local_20 [4];
  
  *param_3 = '\0';
  if (*param_1 == '-') {
    if (param_1[1] != '-') {
      pcVar21 = param_1 + 1;
      uVar20 = 1;
      uVar18 = 0xffffffff;
      bVar4 = false;
      goto LAB_00406480;
    }
    param_1 = param_1 + 2;
  }
  sVar11 = strlen(param_1);
  iVar5 = strncmp(param_1,"no-",3);
  if (iVar5 == 0) {
    param_1 = param_1 + 3;
  }
  uVar20 = (uint)(iVar5 != 0);
  uVar23 = 0;
  iVar5 = 0;
  uVar18 = 0xffffffff;
  pcVar21 = (char *)0x0;
  bVar4 = false;
  do {
    puVar19 = (&PTR_s_url_00414e72_0x15_00411738)[uVar23 * 3];
    iVar6 = curl_strnequal(puVar19,param_1,sVar11);
    if (iVar6 != 0) {
      iVar6 = curl_strequal(puVar19,param_1);
      iVar5 = iVar5 + 1;
      pcVar21 = (&PTR_DAT_00411730)[uVar23 * 3];
      uVar18 = uVar23 & 0xffffffff;
      if (iVar6 != 0) {
        bVar4 = true;
        goto LAB_00406480;
      }
      bVar4 = true;
    }
    uVar23 = uVar23 + 1;
  } while (uVar23 != 0xe4);
  if (1 < iVar5) {
    return 1;
  }
  if ((int)uVar18 == -1) {
switchD_0040658c_caseD_25:
    return 2;
  }
LAB_00406480:
  uVar7 = 2;
  if (uVar20 == 0) {
    uVar7 = 1;
  }
  do {
    cVar1 = *pcVar21;
    if (bVar4) {
      bVar22 = pcVar21[1];
    }
    else {
      bVar22 = 0;
    }
    if ((int)uVar18 == -1) {
      uVar18 = 0;
      while (*(&PTR_DAT_00411730)[uVar18 * 3] != cVar1) {
        uVar18 = uVar18 + 1;
        if (uVar18 == 0xe4) {
          return 2;
        }
      }
    }
    uVar10 = (&DAT_00411740)[(long)(int)uVar18 * 6];
    bVar2 = (byte)uVar20;
    if (uVar10 < 2) {
      if (uVar10 != 0) {
        bVar3 = false;
        goto LAB_0040656c;
      }
      if (uVar20 == 0) {
        return 0x10;
      }
      switch(cVar1) {
      case '#':
        bVar3 = false;
        goto LAB_004071c0;
      case '$':
        bVar3 = false;
        goto switchD_0040658c_caseD_24;
      default:
        return 2;
      case '*':
        bVar3 = false;
        goto switchD_0040658c_caseD_2a;
      case '0':
        bVar3 = false;
        goto switchD_0040658c_caseD_30;
      case '1':
        bVar3 = false;
        goto switchD_0040658c_caseD_31;
      case '2':
        bVar3 = false;
        goto switchD_0040658c_caseD_32;
      case '3':
        bVar3 = false;
        goto switchD_0040658c_caseD_33;
      case '4':
        bVar3 = false;
        goto switchD_0040658c_caseD_34;
      case '6':
        bVar3 = false;
        goto switchD_0040658c_caseD_36;
      case ':':
        goto switchD_0040658c_caseD_3a;
      case 'A':
        bVar3 = false;
        goto switchD_0040658c_caseD_41;
      case 'B':
        bVar3 = false;
        goto switchD_0040658c_caseD_42;
      case 'C':
        bVar3 = false;
        goto switchD_0040658c_caseD_43;
      case 'D':
        bVar3 = false;
        goto switchD_0040658c_caseD_44;
      case 'E':
        bVar3 = false;
        goto switchD_0040658c_caseD_45;
      case 'F':
        bVar3 = false;
        goto switchD_0040658c_caseD_46;
      case 'G':
        bVar3 = false;
        goto switchD_0040658c_caseD_47;
      case 'H':
        bVar3 = false;
        goto switchD_0040658c_caseD_48;
      case 'I':
        bVar3 = false;
        goto switchD_0040658c_caseD_49;
      case 'J':
        bVar3 = false;
        goto switchD_0040658c_caseD_4a;
      case 'K':
        bVar3 = false;
        goto switchD_0040658c_caseD_4b;
      case 'L':
        bVar3 = false;
        goto switchD_0040658c_caseD_4c;
      case 'M':
        bVar3 = false;
        goto switchD_0040658c_caseD_4d;
      case 'N':
        bVar3 = false;
        goto switchD_0040658c_caseD_4e;
      case 'O':
        bVar3 = false;
        goto switchD_0040658c_caseD_4f;
      case 'P':
        bVar3 = false;
        goto switchD_0040658c_caseD_50;
      case 'Q':
        bVar3 = false;
        goto switchD_0040658c_caseD_51;
      case 'R':
        bVar3 = false;
        goto switchD_0040658c_caseD_52;
      case 'S':
        bVar3 = false;
        goto switchD_0040658c_caseD_53;
      case 'T':
        bVar3 = false;
        goto switchD_0040658c_caseD_54;
      case 'U':
        bVar3 = false;
        goto switchD_0040658c_caseD_55;
      case 'V':
        bVar3 = false;
        goto switchD_0040658c_caseD_56;
      case 'X':
        bVar3 = false;
        goto switchD_0040658c_caseD_58;
      case 'Y':
        bVar3 = false;
        goto switchD_0040658c_caseD_59;
      case 'a':
        bVar3 = false;
        goto switchD_0040658c_caseD_61;
      case 'b':
        bVar3 = false;
        goto switchD_0040658c_caseD_62;
      case 'c':
        bVar3 = false;
        goto switchD_0040658c_caseD_63;
      case 'd':
        bVar3 = false;
        goto switchD_0040658c_caseD_64;
      case 'e':
        bVar3 = false;
        goto switchD_0040658c_caseD_65;
      case 'f':
        bVar3 = false;
        goto switchD_0040658c_caseD_66;
      case 'g':
        bVar3 = false;
        goto switchD_0040658c_caseD_67;
      case 'h':
        bVar3 = false;
        goto switchD_0040658c_caseD_68;
      case 'i':
        bVar3 = false;
        goto switchD_0040658c_caseD_69;
      case 'j':
        bVar3 = false;
        goto switchD_0040658c_caseD_6a;
      case 'k':
        bVar3 = false;
        goto switchD_0040658c_caseD_6b;
      case 'l':
        bVar3 = false;
        goto switchD_0040658c_caseD_6c;
      case 'm':
        bVar3 = false;
        goto switchD_0040658c_caseD_6d;
      case 'n':
        bVar3 = false;
        goto switchD_0040658c_caseD_6e;
      case 'o':
        bVar3 = false;
        goto switchD_0040658c_caseD_6f;
      case 'p':
        bVar3 = false;
        goto switchD_0040658c_caseD_70;
      case 'q':
        bVar3 = false;
        break;
      case 'r':
        bVar3 = false;
        goto switchD_0040658c_caseD_72;
      case 's':
        bVar3 = false;
        goto switchD_0040658c_caseD_73;
      case 't':
        bVar3 = false;
        goto switchD_0040658c_caseD_74;
      case 'u':
        bVar3 = false;
        goto switchD_0040658c_caseD_75;
      case 'v':
        bVar3 = false;
        goto switchD_0040658c_caseD_76;
      case 'w':
        bVar3 = false;
        goto switchD_0040658c_caseD_77;
      case 'x':
        bVar3 = false;
        goto switchD_0040658c_caseD_78;
      case 'y':
        bVar3 = false;
        goto switchD_0040658c_caseD_79;
      case 'z':
        bVar3 = false;
        goto switchD_0040658c_caseD_7a;
      }
      goto switchD_0040658c_caseD_71;
    }
    if ((bVar4) || (pcVar21[1] == '\0')) {
      if (param_2 == (char *)0x0) {
        return 3;
      }
      bVar3 = false;
      *param_3 = '\x01';
    }
    else {
      param_2 = pcVar21 + 1;
      bVar3 = true;
    }
    if (((uVar10 == 3) && (*param_2 == '-')) && (param_2[1] != '\0')) {
      FUN_00409224(param_4,"The file name argument \'%s\' looks like a flag.\n",param_2);
    }
LAB_0040656c:
    switch(cVar1) {
    case '#':
      if (uVar20 == 0) {
        *(undefined4 *)(param_4 + 0x3c) = 0;
      }
      else {
LAB_004071c0:
        *(undefined4 *)(param_4 + 0x3c) = 1;
      }
      break;
    case '$':
switchD_0040658c_caseD_24:
      switch(bVar22) {
      case 0x23:
        *(byte *)((long)param_5 + 0x41b) = bVar2;
        break;
      case 0x30:
        *(byte *)((long)param_5 + 0x41c) = bVar2;
        break;
      case 0x31:
        *(byte *)((long)param_5 + 0x41f) = bVar2 ^ 1;
        break;
      case 0x32:
        if ((void *)param_5[0x2f] != (void *)0x0) {
          free((void *)param_5[0x2f]);
          param_5[0x2f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2f] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        *(undefined4 *)(param_5 + 0x30) = 7;
        break;
      case 0x33:
        puVar14 = param_5 + 0x84;
        goto LAB_00406d14;
      case 0x34:
        *(byte *)((long)param_5 + 0x41d) = bVar2;
        break;
      case 0x35:
        if ((void *)param_5[0x31] != (void *)0x0) {
          free((void *)param_5[0x31]);
          param_5[0x31] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x31] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x37:
        *(uint *)(param_5 + 0x76) = uVar20;
        break;
      case 0x38:
        if ((void *)param_5[0x2f] != (void *)0x0) {
          free((void *)param_5[0x2f]);
          param_5[0x2f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2f] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        *(undefined4 *)(param_5 + 0x30) = 1;
        break;
      case 0x39:
        puVar14 = param_5 + 0x82;
        goto LAB_00406d14;
      case 0x41:
        if ((void *)param_5[0x32] != (void *)0x0) {
          free((void *)param_5[0x32]);
          param_5[0x32] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x32] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x42:
        puVar14 = param_5 + 0x33;
        goto LAB_00406fec;
      case 0x43:
        *(byte *)((long)param_5 + 0x5c) = bVar2;
        break;
      case 0x44:
        puVar14 = param_5 + 0xc;
        *(undefined1 *)(param_5 + 0xd) = 1;
        goto LAB_0040700c;
      case 0x45:
        *(undefined1 *)(param_5 + 0xf) = 1;
        puVar14 = param_5 + 0xe;
LAB_0040700c:
        lVar17 = FUN_0040d8c0(param_5,puVar14,param_2);
        if (lVar17 != 0) {
          return 4;
        }
        break;
      case 0x46:
        puVar14 = param_5 + 0x6f;
        goto LAB_00406fec;
      case 0x47:
        uVar13 = FUN_0040dc2c(param_5,param_2);
        param_5[0x87] = uVar13;
        break;
      case 0x48:
        if ((void *)param_5[0x34] != (void *)0x0) {
          free((void *)param_5[0x34]);
          param_5[0x34] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x34] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x49:
        *(byte *)((long)param_5 + 0x41e) = bVar2;
        break;
      case 0x4a:
        FUN_00409224(param_4,
                     "--metalink option is ignored because the binary is built without the Metalink support.\n"
                    );
        break;
      case 0x4b:
        *(byte *)(param_5 + 0x35) = bVar2;
        break;
      case 0x4c:
        FUN_00409224(param_4,"--test-event is ignored unless a debug build!\n");
        break;
      case 0x4d:
        *(undefined1 *)(param_5 + 0x8e) = 0;
        goto LAB_004070a8;
      case 0x4e:
        *(byte *)((long)param_5 + 0x472) = bVar2;
        break;
      case 0x4f:
        if ((void *)param_5[0x78] != (void *)0x0) {
          free((void *)param_5[0x78]);
          param_5[0x78] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x78] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x50:
        if ((void *)param_5[0x79] != (void *)0x0) {
          free((void *)param_5[0x79]);
          param_5[0x79] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x79] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x51:
        if ((void *)param_5[0x10] != (void *)0x0) {
          free((void *)param_5[0x10]);
          param_5[0x10] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x10] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        iVar6 = FUN_0040da08(param_5[0x10]);
        goto LAB_004080b0;
      case 0x52:
        puVar14 = param_5 + 0x8f;
        goto LAB_00406720;
      case 0x53:
        *(byte *)(param_5 + 0x83) = bVar2;
        break;
      case 0x54:
        if ((void *)param_5[0x2f] != (void *)0x0) {
          free((void *)param_5[0x2f]);
          param_5[0x2f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2f] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        *(undefined4 *)(param_5 + 0x30) = 6;
        break;
      case 0x55:
        puVar14 = param_5 + 0x70;
LAB_00406fec:
        iVar6 = FUN_0040db10(puVar14,param_2);
        goto LAB_004080b0;
      case 0x56:
        *(byte *)(param_5 + 0x7c) = bVar2;
        break;
      case 0x57:
        *(undefined1 *)(param_5 + 0x8e) = 1;
LAB_004070a8:
        if ((void *)param_5[0x8d] != (void *)0x0) {
          free((void *)param_5[0x8d]);
          param_5[0x8d] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x8d] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x58:
        iVar6 = FUN_0040dd70(param_5 + 100,param_2);
        goto LAB_004080b0;
      case 0x59:
        *(byte *)(param_5 + 0x90) = bVar2;
        break;
      case 0x5a:
        *(byte *)(param_5 + 0x91) = bVar2;
        break;
      case 0x61:
        if ((uVar20 != 0) && ((*(uint *)(DAT_0042b4a0 + 0x20) >> 2 & 1) == 0)) {
          return 0xc;
        }
        *(byte *)(param_5 + 0x74) = bVar2;
        break;
      case 0x62:
        free((void *)param_5[0x1a]);
        param_5[0x1a] = 0;
        break;
      case 99:
        if ((void *)param_5[0x2f] != (void *)0x0) {
          free((void *)param_5[0x2f]);
          param_5[0x2f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2f] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        *(undefined4 *)(param_5 + 0x30) = 5;
        break;
      case 100:
        *(byte *)(param_5 + 0x7a) = bVar2;
        break;
      case 0x65:
        *(byte *)((long)param_5 + 0x2ee) = bVar2;
        break;
      case 0x66:
        *(byte *)((long)param_5 + 0x2ef) = bVar2;
        break;
      case 0x67:
        puVar14 = param_5 + 0x7b;
        goto LAB_00406d14;
      case 0x68:
        puVar14 = param_5 + 0x7d;
        goto LAB_00406d14;
      case 0x69:
        puVar14 = param_5 + 0x7e;
        goto LAB_00406d14;
      case 0x6a:
        *(undefined1 *)((long)param_5 + 0x3a3) = 1;
        uVar8 = FUN_0040dbc8(param_5,param_2);
        *(undefined4 *)((long)param_5 + 0x3a4) = uVar8;
        break;
      case 0x6b:
        if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 8 & 1) == 0) {
          return 0xc;
        }
        *(byte *)((long)param_5 + 0x2ec) = bVar2;
        break;
      case 0x6d:
        if ((void *)param_5[0x7f] != (void *)0x0) {
          free((void *)param_5[0x7f]);
          param_5[0x7f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x7f] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x6e:
        *(byte *)(param_5 + 0x5e) = bVar2;
        break;
      case 0x6f:
        *(byte *)(param_4 + 0x38) = bVar2;
        break;
      case 0x70:
        *(byte *)((long)param_5 + 0x419) = bVar2;
        break;
      case 0x71:
        *(byte *)((long)param_5 + 0x2eb) = bVar2;
        break;
      case 0x72:
        uVar8 = FUN_0040db48(param_5,param_2);
        *(undefined4 *)(param_5 + 0x81) = uVar8;
        break;
      case 0x73:
        pcVar16 = param_2;
        while (iVar5 = FUN_00410540(*pcVar16), iVar5 != 0) {
          pcVar16 = pcVar16 + 1;
        }
        iVar5 = 0;
        if (*pcVar16 != '\0') {
          iVar5 = __isoc99_sscanf(pcVar16," - %6s",local_20);
          *pcVar16 = '\0';
        }
        iVar6 = FUN_0040d7d0(param_5 + 0x1c,param_2);
        if (iVar6 != 0) {
          return 4;
        }
        if (0xffff < (long)param_5[0x1c]) {
          return 4;
        }
        if (iVar5 == 0) {
          param_5[0x1d] = 1;
        }
        else {
          iVar5 = FUN_0040d7d0(param_5 + 0x1d,local_20);
          if (iVar5 != 0) {
            return 4;
          }
          if (0xffff < (long)param_5[0x1d]) {
            return 4;
          }
          lVar17 = param_5[0x1d] - (param_5[0x1c] + -1);
          param_5[0x1d] = lVar17;
          if (lVar17 < 1) {
            return 4;
          }
        }
        break;
      case 0x74:
        if ((void *)param_5[0x2f] != (void *)0x0) {
          free((void *)param_5[0x2f]);
          param_5[0x2f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2f] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        *(undefined4 *)(param_5 + 0x30) = 4;
        break;
      case 0x75:
        if ((void *)param_5[0x80] != (void *)0x0) {
          free((void *)param_5[0x80]);
          param_5[0x80] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x80] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x76:
        if ((uVar20 != 0) && ((*(uint *)(DAT_0042b4a0 + 0x20) >> 2 & 1) == 0)) {
          return 0xc;
        }
        *(byte *)((long)param_5 + 0x3a1) = bVar2;
        break;
      case 0x77:
        *(byte *)((long)param_5 + 0x41a) = bVar2 ^ 1;
        break;
      case 0x78:
        if ((uVar20 != 0) && ((*(uint *)(DAT_0042b4a0 + 0x20) >> 2 & 1) == 0)) {
          return 0xc;
        }
        *(byte *)((long)param_5 + 0x3a2) = bVar2;
        break;
      case 0x79:
        *(byte *)((long)param_5 + 0x3a3) = bVar2;
        if (*(int *)((long)param_5 + 0x3a4) == 0) {
          *(undefined4 *)((long)param_5 + 0x3a4) = 1;
        }
        break;
      case 0x7a:
        if (*(void **)(param_4 + 0x40) != (void *)0x0) {
          free(*(void **)(param_4 + 0x40));
          *(undefined8 *)(param_4 + 0x40) = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          *(char **)(param_4 + 0x40) = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x7e:
        puVar14 = param_5 + 0x92;
LAB_00406d14:
        iVar6 = FUN_0040d7d0(puVar14,param_2);
LAB_004080b0:
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      break;
    default:
      goto switchD_0040658c_caseD_25;
    case '*':
switchD_0040658c_caseD_2a:
      switch(bVar22) {
      case 0x34:
        if ((void *)param_5[0x24] != (void *)0x0) {
          free((void *)param_5[0x24]);
          param_5[0x24] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x24] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x36:
        if ((void *)param_5[0x25] != (void *)0x0) {
          free((void *)param_5[0x25]);
          param_5[0x25] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x25] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x40:
        if (param_5[0x3a] == 0) {
          param_5[0x3a] = param_5[0x38];
        }
        if (param_5[0x3a] != 0) {
          while ((puVar14 = (undefined8 *)param_5[0x3a], puVar14 != (undefined8 *)0x0 &&
                 ((*(uint *)(puVar14 + 4) >> 1 & 1) != 0))) {
            param_5[0x3a] = *puVar14;
          }
        }
        lVar17 = param_5[0x3a];
        if (lVar17 == 0) {
          lVar17 = FUN_0040d53c(param_5);
          param_5[0x3a] = lVar17;
          if (lVar17 == 0) {
            return 0xe;
          }
        }
        if (*(void **)(lVar17 + 8) != (void *)0x0) {
          free(*(void **)(lVar17 + 8));
          *(undefined8 *)(lVar17 + 8) = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          *(char **)(lVar17 + 8) = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        *(uint *)(lVar17 + 0x20) = *(uint *)(lVar17 + 0x20) | 2;
        break;
      case 0x42:
        if ((void *)param_5[0x8b] != (void *)0x0) {
          free((void *)param_5[0x8b]);
          param_5[0x8b] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x8b] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        param_5[10] = param_5[10] | 0x40;
        break;
      case 0x43:
        if ((void *)param_5[0x3d] != (void *)0x0) {
          free((void *)param_5[0x3d]);
          param_5[0x3d] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x3d] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x44:
        if ((void *)param_5[0x23] != (void *)0x0) {
          free((void *)param_5[0x23]);
          param_5[0x23] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x23] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x45:
        *(byte *)((long)param_5 + 0x5a) = bVar2 ^ 1;
        break;
      case 0x46:
        if ((void *)param_5[0x22] != (void *)0x0) {
          free((void *)param_5[0x22]);
          param_5[0x22] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x22] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x47:
        *(byte *)(param_5 + 0x8c) = bVar2 ^ 1;
        break;
      case 0x48:
        *(byte *)((long)param_5 + 0x461) = bVar2 ^ 1;
        break;
      case 0x4a:
        *(byte *)((long)param_5 + 0x4a) = bVar2;
        break;
      case 0x4d:
        if (uVar20 == 0) {
          param_5[10] = param_5[10] & 0xffffffffffffffdf;
        }
        else {
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xf & 1) == 0) {
            return 0xc;
          }
          param_5[10] = param_5[10] | 0x20;
        }
        break;
      case 0x58:
        *(byte *)(param_5 + 0x93) = bVar2;
        break;
      case 0x5a:
        *(byte *)((long)param_5 + 0x5b) = bVar2 ^ 1;
        break;
      case 0x61:
        if ((void *)param_5[2] != (void *)0x0) {
          free((void *)param_5[2]);
          param_5[2] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[2] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x62:
        if ((void *)param_5[3] != (void *)0x0) {
          free((void *)param_5[3]);
          param_5[3] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[3] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 99:
        puVar14 = param_5 + 0x16;
        goto LAB_00406720;
      case 100:
        if ((void *)param_5[0x3e] != (void *)0x0) {
          free((void *)param_5[0x3e]);
          param_5[0x3e] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x3e] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x65:
        *(byte *)((long)param_5 + 0x5a) = bVar2;
        break;
      case 0x66:
        *(byte *)((long)param_5 + 0x499) = bVar2;
        break;
      case 0x67:
        if (*(void **)(param_4 + 0x20) != (void *)0x0) {
          free(*(void **)(param_4 + 0x20));
          *(undefined8 *)(param_4 + 0x20) = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          *(char **)(param_4 + 0x20) = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        if (1 < *(uint *)(param_4 + 0x34)) {
          FUN_00409224(param_4,"--trace overrides an earlier trace/verbose option\n");
        }
        *(undefined4 *)(param_4 + 0x34) = 1;
        break;
      case 0x68:
        if (*(void **)(param_4 + 0x20) != (void *)0x0) {
          free(*(void **)(param_4 + 0x20));
          *(undefined8 *)(param_4 + 0x20) = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          *(char **)(param_4 + 0x20) = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        if ((*(uint *)(param_4 + 0x34) & 0xfffffffd) != 0) {
          FUN_00409224(param_4,"--trace-ascii overrides an earlier trace/verbose option\n");
        }
        *(undefined4 *)(param_4 + 0x34) = 2;
        break;
      case 0x69:
        iVar5 = FUN_00402bb0(param_4,param_2,"rate",local_20);
        if (iVar5 != 0) {
          return iVar5;
        }
        param_5[0x72] = local_20[0];
        param_5[0x73] = local_20[0];
        break;
      case 0x6a:
        if ((uVar20 != 0) && ((*(uint *)(DAT_0042b4a0 + 0x20) & 0x800008) == 0)) {
          return 0xc;
        }
        *(byte *)((long)param_5 + 0x49) = bVar2;
        break;
      case 0x6b:
        uVar18 = param_5[10] | 2;
        if (uVar20 == 0) {
          uVar18 = param_5[10] & 0xfffffffffffffffd;
        }
        param_5[10] = uVar18;
        break;
      case 0x6c:
        if (uVar20 == 0) {
          param_5[10] = param_5[10] & 0xfffffffffffffffb;
        }
        else {
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 8 & 1) == 0) {
            return 0xc;
          }
          param_5[10] = param_5[10] | 4;
        }
        break;
      case 0x6d:
        if (uVar20 == 0) {
          param_5[10] = param_5[10] & 0xfffffffffffffff7;
        }
        else {
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 4 & 1) == 0) {
            return 0xc;
          }
          param_5[10] = param_5[10] | 8;
        }
        break;
      case 0x6e:
        uVar18 = param_5[10] | 1;
        if (uVar20 == 0) {
          uVar18 = param_5[10] & 0xfffffffffffffffe;
        }
        param_5[10] = uVar18;
        break;
      case 0x6f:
        if (uVar20 != 0) {
          param_5[10] = 0xffffffffffffffef;
        }
        break;
      case 0x71:
        *(byte *)((long)param_5 + 0x2ea) = bVar2;
        break;
      case 0x72:
        *(byte *)((long)param_5 + 0x2e9) = bVar2;
        break;
      case 0x73:
        iVar5 = FUN_0040d738(param_5 + 0x17,param_2);
        if (iVar5 != 0) {
          return iVar5;
        }
        if ((long)param_5[0x17] < -1) {
          return 10;
        }
        break;
      case 0x74:
        if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 4 & 1) == 0) {
          return 0xc;
        }
        *(byte *)((long)param_5 + 0x2ed) = bVar2;
        break;
      case 0x75:
        *(byte *)(param_5 + 0x57) = bVar2;
        break;
      case 0x76:
        iVar5 = strcmp(param_2,"-");
        if (iVar5 == 0) {
          *(undefined8 *)(param_4 + 0x10) = stdout;
        }
        else {
          pFVar15 = fopen64(param_2,"w");
          if (pFVar15 == (FILE *)0x0) {
            FUN_00409224(param_4,"Failed to open %s!\n",param_2);
          }
          else {
            if (*(char *)(param_4 + 0x18) != '\0') {
              fclose(*(FILE **)(param_4 + 0x10));
            }
            *(FILE **)(param_4 + 0x10) = pFVar15;
            *(undefined1 *)(param_4 + 0x18) = 1;
          }
        }
        break;
      case 0x77:
        if ((void *)param_5[0x1b] != (void *)0x0) {
          free((void *)param_5[0x1b]);
          param_5[0x1b] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x1b] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x78:
        if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 1 & 1) == 0) {
          return 0xc;
        }
        if ((void *)param_5[0x59] != (void *)0x0) {
          free((void *)param_5[0x59]);
          param_5[0x59] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x59] = pcVar16;
          goto LAB_0040662c;
        }
        break;
      case 0x79:
        iVar5 = FUN_00402bb0(param_4,param_2,"max-filesize",local_20);
        if (iVar5 != 0) {
          return iVar5;
        }
        param_5[0x18] = local_20[0];
        break;
      case 0x7a:
        *(byte *)((long)param_5 + 0x5b) = bVar2;
        break;
      case 0x7e:
        *(byte *)(param_5 + 0x86) = bVar2;
      }
      break;
    case '0':
switchD_0040658c_caseD_30:
      if (bVar22 == 0x32) {
        param_5[0x5b] = 3;
      }
      else if (bVar22 < 0x33) {
        if (bVar22 == 0) {
          param_5[0x5b] = 1;
        }
        else if (bVar22 == 0x31) {
          param_5[0x5b] = 2;
        }
      }
      else if (bVar22 == 0x33) {
        param_5[0x5b] = 5;
      }
      else if (bVar22 == 0x39) {
        *(byte *)(param_5 + 0x5c) = bVar2;
      }
      break;
    case '1':
switchD_0040658c_caseD_31:
      if (bVar22 == 0x32) {
        param_5[99] = 6;
      }
      else if (bVar22 < 0x33) {
        if (bVar22 == 0x30) {
          param_5[99] = 4;
        }
        else if (bVar22 < 0x31) {
          if (bVar22 == 0) {
            param_5[99] = 1;
          }
        }
        else {
          param_5[99] = 5;
        }
      }
      else if (bVar22 == 0x41) {
        if ((void *)param_5[0x40] != (void *)0x0) {
          free((void *)param_5[0x40]);
          param_5[0x40] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x40] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else if (bVar22 == 0x42) {
        if ((void *)param_5[0x41] != (void *)0x0) {
          free((void *)param_5[0x41]);
          param_5[0x41] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x41] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else if (bVar22 == 0x33) {
        param_5[99] = 7;
      }
      break;
    case '2':
switchD_0040658c_caseD_32:
      param_5[99] = 2;
      break;
    case '3':
switchD_0040658c_caseD_33:
      param_5[99] = 3;
      break;
    case '4':
switchD_0040658c_caseD_34:
      param_5[0x66] = 4;
      break;
    case '6':
switchD_0040658c_caseD_36:
      param_5[0x66] = 6;
      break;
    case ':':
switchD_0040658c_caseD_3a:
      return 0xf;
    case 'A':
switchD_0040658c_caseD_41:
      if ((void *)param_5[4] != (void *)0x0) {
        free((void *)param_5[4]);
        param_5[4] = 0;
      }
      if (param_2 != (char *)0x0) {
        pcVar16 = strdup(param_2);
        param_5[4] = pcVar16;
        goto LAB_0040662c;
      }
      break;
    case 'B':
switchD_0040658c_caseD_42:
      *(byte *)((long)param_5 + 0x1ab) = bVar2;
      break;
    case 'C':
switchD_0040658c_caseD_43:
      iVar5 = strcmp(param_2,"-");
      if (iVar5 == 0) {
        *(undefined1 *)((long)param_5 + 0x59) = 1;
        param_5[0x11] = 0;
      }
      else {
        iVar5 = FUN_0040da64(param_5 + 0x11,param_2);
        if (iVar5 != 0) {
          return iVar5;
        }
        *(undefined1 *)((long)param_5 + 0x59) = 0;
      }
      *(undefined1 *)(param_5 + 0xb) = 1;
      break;
    case 'D':
switchD_0040658c_caseD_44:
      if ((void *)param_5[0x19] != (void *)0x0) {
        free((void *)param_5[0x19]);
        param_5[0x19] = 0;
      }
      if (param_2 != (char *)0x0) {
        pcVar16 = strdup(param_2);
        param_5[0x19] = pcVar16;
        goto LAB_0040662c;
      }
      break;
    case 'E':
switchD_0040658c_caseD_45:
      if (bVar22 == 0x66) {
        if ((void *)param_5[0x56] != (void *)0x0) {
          free((void *)param_5[0x56]);
          param_5[0x56] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x56] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
          iVar5 = curl_strequal(pcVar16,&DAT_00412e87);
          if (iVar5 != 0) {
            return 8;
          }
        }
      }
      else if (bVar22 < 0x67) {
        if (bVar22 == 0x38) {
          *(byte *)((long)param_5 + 0x2e6) = bVar2;
        }
        else if (bVar22 < 0x39) {
          if (bVar22 == 0x33) {
            if ((void *)param_5[0x4b] != (void *)0x0) {
              free((void *)param_5[0x4b]);
              param_5[0x4b] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x4b] = pcVar16;
              goto LAB_0040662c;
            }
          }
          else if (bVar22 < 0x34) {
            if (bVar22 == 0x30) {
              if ((void *)param_5[0x51] != (void *)0x0) {
                free((void *)param_5[0x51]);
                param_5[0x51] = 0;
              }
              if (param_2 != (char *)0x0) {
                pcVar16 = strdup(param_2);
                param_5[0x51] = pcVar16;
                goto LAB_0040662c;
              }
            }
            else if (bVar22 < 0x31) {
              if (bVar22 != 0) {
                return 2;
              }
              FUN_00402cfc(param_2,param_5 + 0x42,param_5 + 0x52);
            }
            else if (bVar22 == 0x31) {
              if ((void *)param_5[0x53] != (void *)0x0) {
                free((void *)param_5[0x53]);
                param_5[0x53] = 0;
              }
              if (param_2 != (char *)0x0) {
                pcVar16 = strdup(param_2);
                param_5[0x53] = pcVar16;
                if (pcVar16 == (char *)0x0) {
                  return 0xe;
                }
              }
              FUN_0040d734(param_2);
            }
            else {
              if (bVar22 != 0x32) {
                return 2;
              }
              if ((void *)param_5[0x3f] != (void *)0x0) {
                free((void *)param_5[0x3f]);
                param_5[0x3f] = 0;
              }
              if (param_2 != (char *)0x0) {
                pcVar16 = strdup(param_2);
                param_5[0x3f] = pcVar16;
                goto LAB_0040662c;
              }
            }
          }
          else if (bVar22 == 0x35) {
LAB_00407a28:
            if ((void *)param_5[0x27] != (void *)0x0) {
              free((void *)param_5[0x27]);
              param_5[0x27] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x27] = pcVar16;
              goto LAB_0040662c;
            }
          }
          else if (bVar22 < 0x35) {
            if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 2 & 1) != 0) {
              *(byte *)((long)param_5 + 0x441) = bVar2;
            }
          }
          else if (bVar22 == 0x36) {
            if ((void *)param_5[0x47] != (void *)0x0) {
              free((void *)param_5[0x47]);
              param_5[0x47] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x47] = pcVar16;
              goto LAB_0040662c;
            }
          }
          else {
            if (bVar22 != 0x37) {
              return 2;
            }
            if ((void *)param_5[0x49] != (void *)0x0) {
              free((void *)param_5[0x49]);
              param_5[0x49] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x49] = pcVar16;
              goto LAB_0040662c;
            }
          }
        }
        else if (bVar22 == 0x61) {
          if ((void *)param_5[0x46] != (void *)0x0) {
            free((void *)param_5[0x46]);
            param_5[0x46] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x46] = pcVar16;
            goto LAB_0040662c;
          }
        }
        else if (bVar22 < 0x62) {
          if (bVar22 == 0x41) {
            uVar18 = param_5[0x77] | 1;
            if (uVar20 == 0) {
              uVar18 = param_5[0x77] & 0xfffffffffffffffe;
            }
            param_5[0x77] = uVar18;
          }
          else if (bVar22 < 0x42) {
            if (bVar22 != 0x39) {
              return 2;
            }
            param_5[0x65] = 1;
          }
          else if (bVar22 == 0x42) {
            uVar18 = param_5[0x77] | 4;
            if (uVar20 == 0) {
              uVar18 = param_5[0x77] & 0xfffffffffffffffb;
            }
            param_5[0x77] = uVar18;
          }
          else {
            if (bVar22 != 0x50) {
              return 2;
            }
            if ((void *)param_5[0x4d] != (void *)0x0) {
              free((void *)param_5[0x4d]);
              param_5[0x4d] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x4d] = pcVar16;
              goto LAB_0040662c;
            }
          }
        }
        else if (bVar22 == 99) {
          if ((void *)param_5[0x4e] != (void *)0x0) {
            free((void *)param_5[0x4e]);
            param_5[0x4e] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x4e] = pcVar16;
            goto LAB_0040662c;
          }
        }
        else if (bVar22 < 99) {
          if ((void *)param_5[0x44] != (void *)0x0) {
            free((void *)param_5[0x44]);
            param_5[0x44] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x44] = pcVar16;
            goto LAB_0040662c;
          }
        }
        else if (bVar22 == 100) {
          if ((void *)param_5[0x50] != (void *)0x0) {
            free((void *)param_5[0x50]);
            param_5[0x50] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x50] = pcVar16;
            goto LAB_0040662c;
          }
        }
        else {
          if (bVar22 != 0x65) {
            return 2;
          }
          if ((void *)param_5[0x52] != (void *)0x0) {
            free((void *)param_5[0x52]);
            param_5[0x52] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x52] = pcVar16;
            if (pcVar16 == (char *)0x0) {
              return 0xe;
            }
          }
          FUN_0040d734(param_2);
        }
      }
      else if (bVar22 == 0x70) {
        if ((void *)param_5[0x4c] != (void *)0x0) {
          free((void *)param_5[0x4c]);
          param_5[0x4c] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x4c] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else if (bVar22 < 0x71) {
        if (bVar22 == 0x6b) {
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xe & 1) == 0) {
            return 0xc;
          }
          if ((void *)param_5[0x28] != (void *)0x0) {
            free((void *)param_5[0x28]);
            param_5[0x28] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x28] = pcVar16;
            goto LAB_0040662c;
          }
        }
        else if (bVar22 < 0x6c) {
          if (bVar22 == 0x68) {
            if ((void *)param_5[0x54] != (void *)0x0) {
              free((void *)param_5[0x54]);
              param_5[0x54] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x54] = pcVar16;
              goto LAB_0040662c;
            }
          }
          else if (bVar22 < 0x68) {
            if ((void *)param_5[0x48] != (void *)0x0) {
              free((void *)param_5[0x48]);
              param_5[0x48] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x48] = pcVar16;
              goto LAB_0040662c;
            }
          }
          else if (bVar22 == 0x69) {
            if ((void *)param_5[0x55] != (void *)0x0) {
              free((void *)param_5[0x55]);
              param_5[0x55] = 0;
            }
            if (param_2 == (char *)0x0) {
              return 4;
            }
            pcVar16 = strdup(param_2);
            param_5[0x55] = pcVar16;
            if (pcVar16 == (char *)0x0) {
              return 0xe;
            }
            sVar11 = strlen(pcVar16);
            if (sVar11 != 0x20) {
              return 4;
            }
          }
          else {
            if (bVar22 != 0x6a) {
              return 2;
            }
            if ((void *)param_5[0x4a] != (void *)0x0) {
              free((void *)param_5[0x4a]);
              param_5[0x4a] = 0;
            }
            if (param_2 != (char *)0x0) {
              pcVar16 = strdup(param_2);
              param_5[0x4a] = pcVar16;
              goto LAB_0040662c;
            }
          }
        }
        else if (bVar22 == 0x6d) {
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xe & 1) == 0) {
            return 0xc;
          }
          if ((void *)param_5[0x2a] != (void *)0x0) {
            free((void *)param_5[0x2a]);
            param_5[0x2a] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x2a] = pcVar16;
            if (pcVar16 == (char *)0x0) {
              return 0xe;
            }
          }
          uVar13 = param_5[0x2a];
LAB_00407cf8:
          iVar5 = curl_strequal(uVar13,&DAT_0041478d);
          if (iVar5 == 0) {
            return 0xc;
          }
        }
        else if (bVar22 < 0x6d) {
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xe & 1) == 0) {
            return 0xc;
          }
          if ((void *)param_5[0x29] != (void *)0x0) {
            free((void *)param_5[0x29]);
            param_5[0x29] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x29] = pcVar16;
            goto LAB_0040662c;
          }
        }
        else {
          if (bVar22 != 0x6e) {
            if (bVar22 != 0x6f) {
              return 2;
            }
            goto LAB_00407a28;
          }
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 2 & 1) != 0) {
            *(byte *)(param_5 + 0x88) = bVar2;
          }
        }
      }
      else if (bVar22 == 0x75) {
        if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xe & 1) == 0) {
          return 0xc;
        }
        if ((void *)param_5[0x2b] != (void *)0x0) {
          free((void *)param_5[0x2b]);
          param_5[0x2b] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2b] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else if (bVar22 < 0x76) {
        if (bVar22 == 0x72) {
          *(undefined1 *)((long)param_5 + 0x471) = 1;
        }
        else if (bVar22 < 0x72) {
          *(undefined1 *)(param_5 + 0x5d) = 1;
        }
        else if (bVar22 == 0x73) {
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 2 & 1) != 0) {
            *(undefined1 *)((long)param_5 + 0x442) = 1;
          }
        }
        else {
          if (bVar22 != 0x74) {
            return 2;
          }
          *(undefined1 *)((long)param_5 + 0x3d1) = 1;
        }
      }
      else if (bVar22 == 0x78) {
        FUN_00402cfc(param_2,param_5 + 0x43,param_5 + 0x53);
      }
      else if (bVar22 < 0x79) {
        if (bVar22 != 0x76) {
          if (bVar22 != 0x77) {
            return 2;
          }
          if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xe & 1) == 0) {
            return 0xc;
          }
          if ((void *)param_5[0x2d] != (void *)0x0) {
            free((void *)param_5[0x2d]);
            param_5[0x2d] = 0;
          }
          if (param_2 != (char *)0x0) {
            pcVar16 = strdup(param_2);
            param_5[0x2d] = pcVar16;
            if (pcVar16 == (char *)0x0) {
              return 0xe;
            }
          }
          uVar13 = param_5[0x2d];
          goto LAB_00407cf8;
        }
        if ((*(uint *)(DAT_0042b4a0 + 0x20) >> 0xe & 1) == 0) {
          return 0xc;
        }
        if ((void *)param_5[0x2c] != (void *)0x0) {
          free((void *)param_5[0x2c]);
          param_5[0x2c] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2c] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else if (bVar22 == 0x79) {
        if ((void *)param_5[0x45] != (void *)0x0) {
          free((void *)param_5[0x45]);
          param_5[0x45] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x45] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else {
        if (bVar22 != 0x7a) {
          return 2;
        }
        if ((void *)param_5[0x4f] != (void *)0x0) {
          free((void *)param_5[0x4f]);
          param_5[0x4f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x4f] = pcVar16;
          goto LAB_0040662c;
        }
      }
      break;
    case 'F':
switchD_0040658c_caseD_46:
      iVar5 = FUN_00405c4c(param_5,param_2,param_5 + 0x6b,param_5 + 0x6c,bVar22 == 0x73);
      if (iVar5 != 0) {
        return 4;
      }
      uVar8 = 3;
      goto LAB_00407f8c;
    case 'G':
switchD_0040658c_caseD_47:
      if (bVar22 == 0x61) {
        if ((void *)param_5[0x5a] != (void *)0x0) {
          free((void *)param_5[0x5a]);
          param_5[0x5a] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x5a] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else {
        *(undefined1 *)((long)param_5 + 0x2e4) = 1;
      }
      break;
    case 'H':
switchD_0040658c_caseD_48:
      if (*param_2 != '@') {
        if (bVar22 == 0x70) {
          puVar14 = param_5 + 0x6a;
        }
        else {
          puVar14 = param_5 + 0x69;
        }
        goto LAB_00406fec;
      }
      pcVar16 = param_2 + 1;
      iVar5 = strcmp(pcVar16,"-");
      if (iVar5 == 0) {
        pFVar15 = stdin;
      }
      else {
        pFVar15 = fopen64(pcVar16,"r");
      }
      if (pFVar15 != (FILE *)0x0) {
        iVar6 = FUN_0040d654(&local_28,local_20,pFVar15);
        if (iVar6 == 0) {
          if (local_28 == (char *)0x0) {
            if (iVar5 == 0) break;
          }
          else {
            pcVar16 = strtok(local_28,"\r\n");
            while (pcVar16 != (char *)0x0) {
              if (bVar22 == 0x70) {
                puVar14 = param_5 + 0x6a;
              }
              else {
                puVar14 = param_5 + 0x69;
              }
              iVar9 = FUN_0040db10(puVar14,pcVar16);
              if (iVar9 != 0) {
                iVar6 = iVar9;
                break;
              }
              pcVar16 = strtok((char *)0x0,"\r\n");
            }
            free(local_28);
            if (iVar5 == 0) goto LAB_004080b0;
          }
        }
        else if (iVar5 == 0) {
          return iVar6;
        }
        fclose(pFVar15);
        goto LAB_004080b0;
      }
      FUN_00409224(param_4,"Failed to open %s!\n",pcVar16);
      break;
    case 'I':
switchD_0040658c_caseD_49:
      *(byte *)((long)param_5 + 0x1ae) = bVar2;
      *(byte *)((long)param_5 + 0x1af) = bVar2;
      uVar8 = uVar7;
LAB_00407f8c:
      iVar5 = FUN_00408e10(param_5,uVar8,param_5 + 0x71);
      if (iVar5 != 0) {
        return 4;
      }
      break;
    case 'J':
switchD_0040658c_caseD_4a:
      if (*(char *)((long)param_5 + 0x1ae) != '\0') {
        pcVar21 = "--include and --remote-header-name cannot be combined.\n";
LAB_00408150:
        FUN_00409224(param_4,pcVar21);
        return 4;
      }
      *(byte *)(param_5 + 0x85) = bVar2;
      break;
    case 'K':
switchD_0040658c_caseD_4b:
      iVar5 = FUN_0040ddf4(param_2,param_4);
      if (iVar5 != 0) {
        FUN_00409224(param_4,"error trying read config from the \'%s\' file\n",param_2);
      }
      break;
    case 'L':
switchD_0040658c_caseD_4c:
      *(byte *)((long)param_5 + 0x1b1) = bVar2;
      if (bVar22 == 0x74) {
        *(byte *)((long)param_5 + 0x1b2) = bVar2;
      }
      break;
    case 'M':
switchD_0040658c_caseD_4d:
      if (uVar20 != 0) {
        FUN_00409224(param_4,"built-in manual was disabled at build-time!\n");
        return 2;
      }
      break;
    case 'N':
switchD_0040658c_caseD_4e:
      uVar10 = uVar20 ^ 1;
      if (!bVar4) {
        uVar10 = uVar20;
      }
      *(char *)((long)param_5 + 0x2e1) = (char)uVar10;
      break;
    case 'O':
switchD_0040658c_caseD_4f:
      if (bVar22 != 0x61) goto switchD_0040658c_caseD_6f;
      *(uint *)((long)param_5 + 0x42c) = uVar20 << 2;
      break;
    case 'P':
switchD_0040658c_caseD_50:
      if ((void *)param_5[0x1a] != (void *)0x0) {
        free((void *)param_5[0x1a]);
        param_5[0x1a] = 0;
      }
      if (param_2 != (char *)0x0) {
        pcVar16 = strdup(param_2);
        param_5[0x1a] = pcVar16;
        goto LAB_0040662c;
      }
      break;
    case 'Q':
switchD_0040658c_caseD_51:
      if (*param_2 == '+') {
        param_2 = param_2 + 1;
        puVar14 = param_5 + 0x62;
      }
      else if (*param_2 == '-') {
        param_2 = param_2 + 1;
        puVar14 = param_5 + 0x61;
      }
      else {
        puVar14 = param_5 + 0x60;
      }
      goto LAB_00406fec;
    case 'R':
switchD_0040658c_caseD_52:
      *(byte *)(param_5 + 1) = bVar2;
      break;
    case 'S':
switchD_0040658c_caseD_53:
      *(uint *)(param_4 + 8) = uVar20;
      break;
    case 'T':
switchD_0040658c_caseD_54:
      if (param_5[0x3c] == 0) {
        param_5[0x3c] = param_5[0x38];
      }
      if (param_5[0x3c] != 0) {
        while ((puVar14 = (undefined8 *)param_5[0x3c], puVar14 != (undefined8 *)0x0 &&
               ((*(uint *)(puVar14 + 4) >> 3 & 1) != 0))) {
          param_5[0x3c] = *puVar14;
        }
      }
      lVar17 = param_5[0x3c];
      if (lVar17 == 0) {
        lVar17 = FUN_0040d53c(param_5);
        param_5[0x3c] = lVar17;
        if (lVar17 == 0) {
          return 0xe;
        }
      }
      uVar10 = *(uint *)(lVar17 + 0x20);
      *(uint *)(lVar17 + 0x20) = uVar10 | 8;
      if (*param_2 != '\0') {
        if (*(void **)(lVar17 + 0x18) != (void *)0x0) {
          free(*(void **)(lVar17 + 0x18));
          *(undefined8 *)(lVar17 + 0x18) = 0;
        }
        pcVar16 = strdup(param_2);
        *(char **)(lVar17 + 0x18) = pcVar16;
        goto LAB_0040662c;
      }
      *(uint *)(lVar17 + 0x20) = uVar10 | 0x18;
      break;
    case 'U':
switchD_0040658c_caseD_55:
      if ((void *)param_5[0x2e] != (void *)0x0) {
        free((void *)param_5[0x2e]);
        param_5[0x2e] = 0;
      }
      if (param_2 != (char *)0x0) {
        pcVar16 = strdup(param_2);
        param_5[0x2e] = pcVar16;
        if (pcVar16 == (char *)0x0) {
          return 0xe;
        }
      }
      FUN_0040d734(param_2);
      break;
    case 'V':
switchD_0040658c_caseD_56:
      if (uVar20 != 0) {
        return 7;
      }
      break;
    case 'X':
switchD_0040658c_caseD_58:
      if ((void *)param_5[0x58] != (void *)0x0) {
        free((void *)param_5[0x58]);
        param_5[0x58] = 0;
      }
      if (param_2 != (char *)0x0) {
        pcVar16 = strdup(param_2);
        param_5[0x58] = pcVar16;
        goto LAB_0040662c;
      }
      break;
    case 'Y':
switchD_0040658c_caseD_59:
      iVar5 = FUN_0040d7d0(param_5 + 0x20,param_2);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (param_5[0x21] == 0) {
        param_5[0x21] = 0x1e;
      }
      break;
    case 'a':
switchD_0040658c_caseD_61:
      *(byte *)((long)param_5 + 0x1aa) = bVar2;
      break;
    case 'b':
switchD_0040658c_caseD_62:
      if (bVar22 == 0x61) {
        if ((void *)param_5[8] != (void *)0x0) {
          free((void *)param_5[8]);
          param_5[8] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[8] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else {
        if (*param_2 == '@') {
          param_2 = param_2 + 1;
        }
        else {
          pcVar16 = strchr(param_2,0x3d);
          if (pcVar16 != (char *)0x0) {
            if ((void *)param_5[5] != (void *)0x0) {
              free((void *)param_5[5]);
              param_5[5] = 0;
            }
            pcVar16 = strdup(param_2);
            param_5[5] = pcVar16;
            goto LAB_0040662c;
          }
        }
        if ((void *)param_5[7] != (void *)0x0) {
          free((void *)param_5[7]);
          param_5[7] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[7] = pcVar16;
          goto LAB_0040662c;
        }
      }
      break;
    case 'c':
switchD_0040658c_caseD_63:
      if ((void *)param_5[6] != (void *)0x0) {
        free((void *)param_5[6]);
        param_5[6] = 0;
      }
      if (param_2 != (char *)0x0) {
        pcVar16 = strdup(param_2);
        param_5[6] = pcVar16;
        goto LAB_0040662c;
      }
      break;
    case 'd':
switchD_0040658c_caseD_64:
      local_28 = (char *)0x0;
      local_20[0] = 0;
      if (bVar22 == 0x65) {
        pcVar16 = strchr(param_2,0x3d);
        if ((pcVar16 == (char *)0x0) && (pcVar16 = strchr(param_2,0x40), pcVar16 == (char *)0x0)) {
          lVar17 = 0;
          pcVar12 = param_2;
LAB_004075ac:
          local_28 = strdup(pcVar12);
          if (local_28 == (char *)0x0) {
            return 0xe;
          }
LAB_004075bc:
          if (local_28 != (char *)0x0) {
            local_20[0] = strlen(local_28);
          }
        }
        else {
          lVar17 = (long)pcVar16 - (long)param_2;
          pcVar12 = pcVar16 + 1;
          if (*pcVar16 != '@') {
            if (pcVar12 != (char *)0x0) goto LAB_004075ac;
            goto LAB_004075bc;
          }
          iVar5 = strcmp("-",pcVar12);
          if (iVar5 == 0) {
            pFVar15 = stdin;
          }
          else {
            pFVar15 = fopen64(pcVar12,"rb");
            if (pFVar15 == (FILE *)0x0) {
              FUN_00409224(param_4,
                           "Couldn\'t read data from file \"%s\", this makes an empty POST.\n",
                           param_2);
            }
          }
          iVar5 = FUN_0040d654(&local_28,local_20,pFVar15);
          if ((pFVar15 != (FILE *)0x0) && (stdin != pFVar15)) {
            fclose(pFVar15);
          }
          if (iVar5 != 0) {
            return iVar5;
          }
        }
        if (local_28 == (char *)0x0) {
          local_28 = strdup("");
          if (local_28 == (char *)0x0) {
            return 0xe;
          }
          local_20[0] = 0;
        }
        else {
          pcVar16 = (char *)curl_easy_escape(*param_5,local_28,local_20[0] & 0xffffffff);
          free(local_28);
          local_28 = (char *)0x0;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
          sVar11 = strlen(pcVar16);
          sVar11 = sVar11 + lVar17;
          pcVar12 = malloc(sVar11 + 2);
          if (pcVar12 == (char *)0x0) {
            curl_free(pcVar16);
            return 0xe;
          }
          if (lVar17 == 0) {
            strcpy(pcVar12,pcVar16);
            local_20[0] = sVar11;
          }
          else {
            curl_msnprintf(pcVar12,sVar11 + 2,"%.*s=%s",lVar17,param_2,pcVar16);
            local_20[0] = sVar11 + 1;
          }
          curl_free(pcVar16);
          local_28 = pcVar12;
        }
      }
      else if ((*param_2 == '@') && (bVar22 != 0x72)) {
        param_2 = param_2 + 1;
        iVar5 = strcmp("-",param_2);
        if (iVar5 == 0) {
          pFVar15 = stdin;
        }
        else {
          pFVar15 = fopen64(param_2,"rb");
          if (pFVar15 == (FILE *)0x0) {
            FUN_00409224(param_4,"Couldn\'t read data from file \"%s\", this makes an empty POST.\n"
                         ,param_2);
          }
        }
        if (bVar22 == 0x62) {
          iVar5 = FUN_0040d654(&local_28,local_20,pFVar15);
        }
        else {
          iVar5 = FUN_0040d588(&local_28,pFVar15);
          if (local_28 != (char *)0x0) {
            local_20[0] = strlen(local_28);
          }
        }
        if ((pFVar15 != (FILE *)0x0) && (stdin != pFVar15)) {
          fclose(pFVar15);
        }
        if (iVar5 != 0) {
          return iVar5;
        }
        if ((local_28 == (char *)0x0) && (local_28 = strdup(""), local_28 == (char *)0x0)) {
          return 0xe;
        }
      }
      else {
        local_28 = strdup(param_2);
        if (local_28 == (char *)0x0) {
          return 0xe;
        }
        local_20[0] = strlen(local_28);
      }
      __src = (void *)param_5[0x12];
      if (__src == (void *)0x0) {
        param_5[0x12] = local_28;
        uVar13 = FUN_004104d4(local_20[0]);
        param_5[0x13] = uVar13;
      }
      else {
        sVar11 = param_5[0x13];
        lVar17 = FUN_004104d4(local_20[0]);
        __dest = malloc(lVar17 + sVar11 + 2);
        param_5[0x12] = __dest;
        if (__dest == (void *)0x0) {
          free(__src);
          free(local_28);
          return 0xe;
        }
        memcpy(__dest,__src,sVar11);
        *(undefined1 *)((long)__dest + sVar11) = 0x26;
        lVar17 = local_20[0] + sVar11;
        memcpy((void *)((long)__dest + sVar11 + 1),local_28,local_20[0]);
        *(undefined1 *)((long)__dest + lVar17 + 1) = 0;
        free(__src);
        free(local_28);
        param_5[0x13] = param_5[0x13] + local_20[0] + 1;
      }
      break;
    case 'e':
switchD_0040658c_caseD_65:
      pcVar16 = strstr(param_2,";auto");
      if (pcVar16 == (char *)0x0) {
        *(undefined1 *)((long)param_5 + 0x1ac) = 0;
      }
      else {
        *(undefined1 *)((long)param_5 + 0x1ac) = 1;
        *pcVar16 = '\0';
      }
      if ((void *)param_5[0x14] != (void *)0x0) {
        free((void *)param_5[0x14]);
        param_5[0x14] = 0;
      }
      pcVar16 = strdup(param_2);
      param_5[0x14] = pcVar16;
      goto LAB_0040662c;
    case 'f':
switchD_0040658c_caseD_66:
      if (bVar22 == 0x61) {
        *(byte *)(param_4 + 0x48) = bVar2;
      }
      else if (bVar22 == 0x62) {
        *(byte *)(param_4 + 0x49) = bVar2;
      }
      else {
        *(byte *)((long)param_5 + 0x1ad) = bVar2;
      }
      break;
    case 'g':
switchD_0040658c_caseD_67:
      *(byte *)((long)param_5 + 0x2e3) = bVar2;
      break;
    case 'h':
switchD_0040658c_caseD_68:
      if (uVar20 != 0) {
        return 5;
      }
      break;
    case 'i':
switchD_0040658c_caseD_69:
      *(byte *)((long)param_5 + 0x1ae) = bVar2;
      break;
    case 'j':
switchD_0040658c_caseD_6a:
      *(byte *)(param_5 + 9) = bVar2;
      break;
    case 'k':
switchD_0040658c_caseD_6b:
      *(byte *)((long)param_5 + 0x2e5) = bVar2;
      break;
    case 'l':
switchD_0040658c_caseD_6c:
      *(byte *)(param_5 + 0x36) = bVar2;
      break;
    case 'm':
switchD_0040658c_caseD_6d:
      puVar14 = param_5 + 0x15;
LAB_00406720:
      iVar6 = FUN_0040d804(puVar14,param_2,0x20c49ba5e353f7);
      goto LAB_004080b0;
    case 'n':
switchD_0040658c_caseD_6e:
      if (bVar22 == 0x65) {
        if ((void *)param_5[0x37] != (void *)0x0) {
          free((void *)param_5[0x37]);
          param_5[0x37] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x37] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else if (bVar22 == 0x6f) {
        *(byte *)((long)param_5 + 0x1b3) = bVar2;
      }
      else {
        *(byte *)((long)param_5 + 0x1b4) = bVar2;
      }
      break;
    case 'o':
switchD_0040658c_caseD_6f:
      if (param_5[0x3b] == 0) {
        param_5[0x3b] = param_5[0x38];
      }
      if (param_5[0x3b] != 0) {
        while ((puVar14 = (undefined8 *)param_5[0x3b], puVar14 != (undefined8 *)0x0 &&
               ((*(uint *)(puVar14 + 4) & 1) != 0))) {
          param_5[0x3b] = *puVar14;
        }
      }
      lVar17 = param_5[0x3b];
      if (lVar17 == 0) {
        lVar17 = FUN_0040d53c(param_5);
        param_5[0x3b] = lVar17;
        if (lVar17 == 0) {
          return 0xe;
        }
      }
      if (cVar1 == 'o') {
        if (*(void **)(lVar17 + 0x10) != (void *)0x0) {
          free(*(void **)(lVar17 + 0x10));
          *(undefined8 *)(lVar17 + 0x10) = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          *(char **)(lVar17 + 0x10) = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        uVar10 = *(uint *)(lVar17 + 0x20) & 0xfffffffb;
      }
      else {
        *(undefined8 *)(lVar17 + 0x10) = 0;
        uVar10 = *(uint *)(lVar17 + 0x20) | 4;
        if (uVar20 == 0) {
          uVar10 = *(uint *)(lVar17 + 0x20) & 0xfffffffb;
        }
      }
      *(uint *)(lVar17 + 0x20) = uVar10;
      *(uint *)(lVar17 + 0x20) = *(uint *)(lVar17 + 0x20) | 1;
      break;
    case 'p':
switchD_0040658c_caseD_70:
      *(byte *)((long)param_5 + 0x1a9) = bVar2;
      break;
    case 'q':
      break;
    case 'r':
switchD_0040658c_caseD_72:
      iVar5 = FUN_00410540(*param_2);
      if ((iVar5 != 0) && (pcVar16 = strchr(param_2,0x2d), pcVar16 == (char *)0x0)) {
        iVar5 = FUN_004103bc(param_2,0,10,&local_28);
        if (iVar5 != 0) {
          pcVar21 = "unsupported range point\n";
          goto LAB_00408150;
        }
        FUN_00409224(param_4,
                     "A specified range MUST include at least one dash (-). Appending one for you!\n"
                    );
        curl_msnprintf(local_20,0x20,&DAT_00412f88,local_28);
        free((void *)param_5[0x1f]);
        pcVar16 = strdup((char *)local_20);
        param_5[0x1f] = pcVar16;
        if (pcVar16 == (char *)0x0) {
          return 0xe;
        }
      }
      for (pcVar16 = param_2; *pcVar16 != '\0'; pcVar16 = pcVar16 + 1) {
        iVar5 = FUN_00410540();
        if ((iVar5 == 0) && (1 < (byte)(*pcVar16 - 0x2cU))) {
          FUN_00409224(param_4,
                       "Invalid character is found in given range. A specified range MUST have only digits in \'start\'-\'stop\'. The server\'s response to this request is uncertain.\n"
                      );
          break;
        }
      }
      if ((void *)param_5[0x1f] != (void *)0x0) {
        free((void *)param_5[0x1f]);
        param_5[0x1f] = 0;
      }
      pcVar16 = strdup(param_2);
      param_5[0x1f] = pcVar16;
LAB_0040662c:
      if (pcVar16 == (char *)0x0) {
        return 0xe;
      }
      break;
    case 's':
switchD_0040658c_caseD_73:
      if (uVar20 == 0) {
        *(undefined1 *)(param_4 + 0xc) = 0;
        *(undefined1 *)(param_4 + 0xd) = 0;
      }
      else {
        *(undefined1 *)(param_4 + 0xc) = 1;
        *(undefined1 *)(param_4 + 0xd) = 1;
      }
      if (*(int *)(param_4 + 8) < 0) {
        *(uint *)(param_4 + 8) = uVar20 ^ 1;
      }
      break;
    case 't':
switchD_0040658c_caseD_74:
      puVar14 = param_5 + 0x6e;
      goto LAB_00406fec;
    case 'u':
switchD_0040658c_caseD_75:
      if ((void *)param_5[0x26] != (void *)0x0) {
        free((void *)param_5[0x26]);
        param_5[0x26] = 0;
      }
      if (param_2 != (char *)0x0) {
        pcVar16 = strdup(param_2);
        param_5[0x26] = pcVar16;
        if (pcVar16 == (char *)0x0) {
          return 0xe;
        }
      }
      FUN_0040d734(param_2);
      break;
    case 'v':
switchD_0040658c_caseD_76:
      if (uVar20 == 0) {
        *(undefined4 *)(param_4 + 0x34) = 0;
      }
      else {
        free(*(void **)(param_4 + 0x20));
        pcVar16 = strdup("%");
        *(char **)(param_4 + 0x20) = pcVar16;
        if (pcVar16 == (char *)0x0) {
          return 0xe;
        }
        if (*(int *)(param_4 + 0x34) != 0 && *(int *)(param_4 + 0x34) != 3) {
          FUN_00409224(param_4,"-v, --verbose overrides an earlier trace/verbose option\n");
        }
        *(undefined4 *)(param_4 + 0x34) = 3;
      }
      break;
    case 'w':
switchD_0040658c_caseD_77:
      if (*param_2 != '@') {
        if ((void *)param_5[0x5f] != (void *)0x0) {
          free((void *)param_5[0x5f]);
          param_5[0x5f] = 0;
        }
        pcVar16 = strdup(param_2);
        param_5[0x5f] = pcVar16;
        goto LAB_0040662c;
      }
      param_2 = param_2 + 1;
      iVar5 = strcmp("-",param_2);
      if (iVar5 == 0) {
        pcVar16 = "<stdin>";
        pFVar15 = stdin;
      }
      else {
        pFVar15 = fopen64(param_2,"r");
        pcVar16 = param_2;
      }
      free((void *)param_5[0x5f]);
      param_5[0x5f] = 0;
      iVar5 = FUN_0040d588(param_5 + 0x5f,pFVar15);
      if ((pFVar15 != (FILE *)0x0) && (stdin != pFVar15)) {
        fclose(pFVar15);
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      if (param_5[0x5f] == 0) {
        FUN_00409224(param_4,"Failed to read %s",pcVar16);
      }
      break;
    case 'x':
switchD_0040658c_caseD_78:
      if (bVar22 == 0x61) {
        if ((void *)param_5[0x75] != (void *)0x0) {
          free((void *)param_5[0x75]);
          param_5[0x75] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x75] = pcVar16;
          goto LAB_0040662c;
        }
      }
      else {
        if ((void *)param_5[0x2f] != (void *)0x0) {
          free((void *)param_5[0x2f]);
          param_5[0x2f] = 0;
        }
        if (param_2 != (char *)0x0) {
          pcVar16 = strdup(param_2);
          param_5[0x2f] = pcVar16;
          if (pcVar16 == (char *)0x0) {
            return 0xe;
          }
        }
        *(undefined4 *)(param_5 + 0x30) = 0;
      }
      break;
    case 'y':
switchD_0040658c_caseD_79:
      iVar5 = FUN_0040d7d0(param_5 + 0x21,param_2);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (param_5[0x20] == 0) {
        param_5[0x20] = 1;
      }
      break;
    case 'z':
switchD_0040658c_caseD_7a:
      cVar1 = *param_2;
      if (cVar1 == '-') {
        uVar8 = 2;
LAB_00408878:
        param_2 = param_2 + 1;
        *(undefined4 *)(param_5 + 0x67) = uVar8;
      }
      else {
        if (cVar1 == '=') {
          uVar8 = 3;
          goto LAB_00408878;
        }
        if (cVar1 == '+') {
          param_2 = param_2 + 1;
        }
        *(undefined4 *)(param_5 + 0x67) = 1;
      }
      time((time_t *)0x0);
      lVar17 = curl_getdate(param_2);
      param_5[0x68] = lVar17;
      if (lVar17 == -1) {
        lVar17 = FUN_00404c70(param_2,*(undefined8 *)(param_5[0x94] + 0x10));
        if (lVar17 < 0) {
          *(undefined4 *)(param_5 + 0x67) = 0;
          FUN_00409224(param_4,
                       "Illegal date format for -z, --time-cond (and not a file name). Disabling time condition. See curl_getdate(3) for valid date syntax.\n"
                      );
        }
        else {
          param_5[0x68] = lVar17;
        }
      }
    }
switchD_0040658c_caseD_71:
    if (((bVar4 || bVar3) || (pcVar21 = pcVar21 + 1, *pcVar21 == '\0')) ||
       (uVar18 = 0xffffffff, *param_3 != '\0')) {
      return 0;
    }
  } while( true );
}

