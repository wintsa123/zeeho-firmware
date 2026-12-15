// 功能：功能未能确认；可见对 isatty、fputs_unlocked 的调用。
// rea decompile_all
// name: FUN_0043f634
// address: 0x43f634
// body: available
// range: 0x43f634-0x43fbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043f634(code *param_1,long *param_2,char *param_3,uint param_4,long param_5,
                   char *param_6,long param_7,long param_8,byte *param_9)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  char *__s;
  ssize_t sVar12;
  char *pcVar13;
  size_t sVar14;
  ulong uVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  uint uVar19;
  char *pcVar20;
  pollfd local_88;
  termios tStack_80;
  char *local_40 [8];
  
  puVar5 = DAT_004be030;
  puVar11 = &DAT_004be000;
  *DAT_004be030 = 0;
  for (plVar17 = param_2; lVar18 = *plVar17, lVar18 != 0; plVar17 = plVar17 + 1) {
    puVar11 = (undefined4 *)FUN_0043f5c8(lVar18,0);
    if ((int)puVar11 == 0) {
      FUN_00408420("read: \'%s\': not a valid identifier",lVar18);
      return &DAT_00000001;
    }
  }
  if (param_5 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0040a420(param_5,0,10);
    if ((iVar6 < 0) || (puVar11 = (undefined4 *)(ulong)*puVar5, *puVar5 != 0)) {
      return "invalid count";
    }
  }
  if (param_7 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_0040a420(param_7,(termios *)local_40,10);
    if (0x1fffff < uVar7) {
      uVar7 = 0x1fffff;
    }
    if (*puVar5 != 0) {
      if ((*puVar5 == 0x16) && (*local_40[0] == '.')) {
        iVar9 = 4;
        do {
          pcVar20 = local_40[0] + 1;
          bVar3 = local_40[0][1];
          puVar11 = (undefined4 *)(ulong)bVar3;
          local_40[0] = pcVar20;
          if (bVar3 == 0) goto LAB_0043f900;
          if (iVar9 + -1 == 0) goto LAB_0043f70c;
          uVar8 = bVar3 - 0x30;
          uVar7 = uVar8 + uVar7 * 10;
          iVar9 = iVar9 + -1;
        } while ((uVar8 & 0xff) < 10);
      }
      return "invalid timeout";
    }
    iVar9 = 4;
LAB_0043f900:
    puVar11 = (undefined4 *)0xa;
    while (iVar9 = iVar9 + -1, 0 < iVar9) {
      uVar7 = uVar7 * 10;
    }
  }
LAB_0043f70c:
  local_88.fd = 0;
  if ((param_8 == 0) ||
     ((local_88.fd = FUN_0040a420(param_8,0,10), -1 < local_88.fd &&
      (puVar11 = (undefined4 *)(ulong)*puVar5, *puVar5 == 0)))) {
    if (param_7 == 0 || uVar7 != 0) {
      if (param_6 != (char *)0x0) {
        uVar8 = isatty(local_88.fd);
        puVar11 = (undefined4 *)(ulong)uVar8;
        if (uVar8 != 0) {
          iVar9 = fputs_unlocked(param_6,stderr);
          puVar11 = (undefined4 *)FUN_00408efc(iVar9);
        }
      }
      if (param_3 == (char *)0x0) {
        param_3 = " \t\n";
      }
      if ((iVar6 != 0) || ((param_4 & 1) != 0)) {
        tcgetattr(local_88.fd,&tStack_80);
        memcpy((termios *)local_40,&tStack_80,0x3c);
        if (iVar6 != 0) {
          tStack_80.c_lflag = tStack_80.c_lflag & 0xfffffffd;
          tStack_80.c_cc[5] = '\0';
          tStack_80.c_cc[6] = '\x01';
        }
        if ((param_4 & 1) != 0) {
          tStack_80.c_lflag = tStack_80.c_lflag & 0xffffff97;
        }
        param_4 = param_4 | 1;
        uVar8 = tcsetattr(local_88.fd,0,&tStack_80);
        puVar11 = (undefined4 *)(ulong)uVar8;
      }
      if (param_7 != 0) {
        iVar9 = FUN_0040a290(puVar11);
        uVar7 = uVar7 + iVar9;
      }
      if (param_9 == (byte *)0x0) {
        uVar8 = 10;
      }
      else {
        uVar8 = (uint)*param_9;
      }
      bVar4 = false;
      iVar9 = 1;
      uVar19 = 0;
      __s = (char *)0x0;
      do {
        if ((uVar19 & 0xff) == 0) {
          __s = (char *)FUN_00408b70(__s,(long)(int)(uVar19 + 0x101));
        }
        if (param_7 == 0) {
          iVar10 = -1;
        }
        else {
          iVar10 = FUN_0040a290();
          iVar10 = uVar7 - iVar10;
          if (iVar10 < 1) {
            pcVar20 = (char *)0x1;
            uVar7 = 0;
            goto LAB_0043f844;
          }
        }
        *puVar5 = 0;
        local_88.events = 1;
        iVar10 = poll(&local_88,1,iVar10);
        if (iVar10 < 1) {
          uVar7 = *puVar5;
          pcVar20 = (char *)0x1;
          goto LAB_0043f844;
        }
        lVar18 = (long)(int)uVar19;
        sVar12 = read(local_88.fd,__s + lVar18,1);
        if (sVar12 != 1) {
          uVar7 = *puVar5;
          pcVar20 = (char *)0x1;
          goto LAB_0043f9a4;
        }
        bVar3 = __s[(int)uVar19];
        if (bVar3 == 0) goto LAB_0043fab8;
        uVar16 = (uint)bVar3;
        if ((param_4 & 2) == 0) {
          if (bVar4) {
            bVar4 = false;
            if (uVar16 != 10) goto LAB_0043fb7c;
          }
          else {
            if (bVar3 != 0x5c) goto LAB_0043fad4;
            bVar4 = true;
          }
          goto LAB_0043fab8;
        }
LAB_0043fad4:
        if (uVar8 == uVar16) break;
        if ((param_9 == (byte *)0x0) && (*param_2 != 0)) {
          pcVar20 = strchr(param_3,uVar16);
          if (iVar9 == 0 || pcVar20 == (char *)0x0) {
LAB_0043fb2c:
            if ((param_2[1] == 0) || (pcVar20 == (char *)0x0)) {
              iVar9 = 0;
              goto LAB_0043fb7c;
            }
            uVar19 = 0;
            __s[lVar18] = '\0';
            (*param_1)(*param_2,__s);
            uVar16 = uVar16 - 9 & 0xff;
            iVar9 = 2;
            if (uVar16 != 0x17 && 4 < uVar16) {
              iVar9 = 1;
            }
            param_2 = param_2 + 1;
          }
          else {
            uVar2 = uVar16 - 9 & 0xff;
            if (uVar2 != 0x17 && 4 < uVar2) {
              if (iVar9 != 2) goto LAB_0043fb2c;
              iVar9 = 1;
            }
          }
        }
        else {
LAB_0043fb7c:
          uVar19 = uVar19 + 1;
        }
LAB_0043fab8:
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      pcVar20 = (char *)0x0;
      uVar7 = 0;
LAB_0043f9a4:
      if (*param_2 == 0) {
        __s[(int)uVar19] = '\0';
        (*param_1)("REPLY",__s);
      }
      else {
        lVar18 = (long)(int)(uVar19 - 1);
        do {
          iVar6 = (int)lVar18;
          if (iVar6 == -1) break;
          pbVar1 = (byte *)(__s + lVar18);
          uVar8 = *pbVar1 - 9 & 0xff;
          if ((uVar8 != 0x17 && 3 < uVar8) && uVar8 != 4) break;
          lVar18 = lVar18 + -1;
          pcVar13 = strchr(param_3,(uint)*pbVar1);
        } while (pcVar13 != (char *)0x0);
        __s[(long)iVar6 + 1] = '\0';
        if ((iVar6 != -1) &&
           (pcVar13 = strchr(param_3,(uint)(byte)__s[iVar6]), pcVar13 != (char *)0x0)) {
          lVar18 = (long)(iVar6 + -1);
          do {
            iVar6 = (int)lVar18;
            if (iVar6 == -1) break;
            pbVar1 = (byte *)(__s + lVar18);
            uVar8 = *pbVar1 - 9 & 0xff;
            if ((uVar8 != 0x17 && 3 < uVar8) && uVar8 != 4) break;
            lVar18 = lVar18 + -1;
            pcVar13 = strchr(param_3,(uint)*pbVar1);
          } while (pcVar13 != (char *)0x0);
          sVar14 = strcspn(__s,param_3);
          uVar15 = (ulong)(iVar6 + 1);
          if (uVar15 <= sVar14) {
            __s[uVar15] = '\0';
          }
        }
        (*param_1)(*param_2,__s);
        while( true ) {
          param_2 = param_2 + 1;
          if (*param_2 == 0) break;
          (*param_1)(*param_2,&DAT_004abdba);
        }
      }
LAB_0043f844:
      free(__s);
      if ((param_4 & 1) != 0) {
        tcsetattr(local_88.fd,0,(termios *)local_40);
      }
      *DAT_004be030 = uVar7;
    }
    else {
      local_88.events = 1;
      iVar6 = poll(&local_88,1,0);
      pcVar20 = (char *)(ulong)(iVar6 < 1);
    }
  }
  else {
    pcVar20 = "invalid file descriptor";
  }
  return pcVar20;
}

