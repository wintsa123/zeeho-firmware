// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004bd148
// address: 0x4bd148
// body: available
// range: 0x4bd148-0x4bd707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004bd148(code *param_1,long *param_2,undefined *param_3,uint param_4,long param_5,
                   long param_6,long param_7,long param_8,char *param_9)

{
  byte *pbVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  long extraout_x8;
  uint uVar18;
  char *pcVar19;
  int local_88;
  undefined2 local_84;
  undefined1 auStack_80 [12];
  uint local_74;
  undefined1 local_6a;
  undefined1 local_69;
  char *local_40 [8];
  
  piVar6 = DAT_00529350;
  *DAT_00529350 = 0;
  for (plVar17 = param_2; lVar16 = *plVar17, lVar16 != 0; plVar17 = plVar17 + 1) {
    iVar8 = FUN_004bd0d4(lVar16,0);
    if (iVar8 == 0) {
      FUN_004a516c("read: \'%s\': not a valid identifier",lVar16);
      return (char *)0x1;
    }
    param_5 = extraout_x8;
  }
  if (param_5 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_004a73a4(param_5,0,10);
    if ((iVar8 < 0) || (*piVar6 != 0)) {
      return "invalid count";
    }
  }
  if (param_7 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_004a73a4(param_7,local_40,10);
    if (0x1fffff < uVar9) {
      uVar9 = 0x1fffff;
    }
    if (*piVar6 != 0) {
      if ((*piVar6 == 0x16) && (*local_40[0] == '.')) {
        iVar10 = 4;
        do {
          pcVar12 = local_40[0] + 1;
          pbVar1 = (byte *)(local_40[0] + 1);
          local_40[0] = pcVar12;
          if (*pbVar1 == 0) goto LAB_004bd27c;
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) goto LAB_004bd29c;
          uVar18 = *pbVar1 - 0x30;
          uVar9 = uVar18 + uVar9 * 10;
        } while ((uVar18 & 0xff) < 10);
      }
      return "invalid timeout";
    }
    iVar10 = 4;
LAB_004bd27c:
    while (iVar10 = iVar10 + -1, iVar10 != 0) {
      uVar9 = uVar9 * 10;
    }
  }
LAB_004bd29c:
  local_88 = 0;
  if ((param_8 == 0) || ((local_88 = FUN_004a73a4(param_8,0,10), -1 < local_88 && (*piVar6 == 0))))
  {
    if (param_7 == 0 || uVar9 != 0) {
      if ((param_6 != 0) && (iVar10 = FUN_0045fb18(local_88), iVar10 != 0)) {
        FUN_0042ef60(param_6,PTR_DAT_00525940);
        FUN_004a5d4c();
      }
      if (param_3 == (undefined *)0x0) {
        param_3 = &DAT_0050d9a1;
      }
      if ((iVar8 != 0) || ((param_4 & 1) != 0)) {
        FUN_0045fe88(local_88,auStack_80);
        FUN_00401d00(local_40,auStack_80,0x3c);
        if (iVar8 != 0) {
          local_6a = 0;
          local_74 = local_74 & 0xfffffffd;
          local_69 = 1;
        }
        if ((param_4 & 1) != 0) {
          local_74 = local_74 & 0xffffff97;
        }
        param_4 = param_4 | 1;
        FUN_0045fdd0(local_88,0,auStack_80);
      }
      if (param_7 != 0) {
        iVar10 = FUN_004a7208();
        uVar9 = uVar9 + iVar10;
      }
      cVar3 = '\n';
      if (param_9 != (char *)0x0) {
        cVar3 = *param_9;
      }
      iVar10 = 1;
      uVar18 = 0;
      lVar16 = 0;
      bVar5 = false;
      do {
        if ((uVar18 & 0xff) == 0) {
          lVar16 = FUN_004a5960(lVar16,(long)(int)(uVar18 + 0x101));
        }
        if (param_7 == 0) {
          iVar11 = -1;
        }
        else {
          iVar11 = FUN_004a7208();
          iVar11 = uVar9 - iVar11;
          if (iVar11 < 1) {
            pcVar12 = (char *)0x1;
            iVar8 = 0;
            goto LAB_004bd6a8;
          }
        }
        *piVar6 = 0;
        local_84 = 1;
        iVar11 = FUN_0045fc98(&local_88,1,iVar11);
        if (iVar11 < 1) {
          pcVar12 = (char *)0x1;
          iVar8 = *piVar6;
          goto LAB_004bd6a8;
        }
        puVar2 = (undefined1 *)(lVar16 + (int)uVar18);
        lVar13 = FUN_00402430(local_88,puVar2,1);
        if (lVar13 != 1) {
          pcVar12 = (char *)0x1;
          iVar8 = *piVar6;
          goto LAB_004bd588;
        }
        cVar4 = *(char *)(lVar16 + (int)uVar18);
        if (cVar4 == '\0') goto LAB_004bd578;
        if ((param_4 & 2) == 0) {
          if (bVar5) {
            bVar5 = false;
            if (cVar4 != '\n') goto LAB_004bd564;
          }
          else {
            if (cVar4 != '\\') goto LAB_004bd4a0;
            bVar5 = true;
          }
          goto LAB_004bd578;
        }
LAB_004bd4a0:
        if (cVar3 == cVar4) break;
        if ((param_9 == (char *)0x0) && (*param_2 != 0)) {
          lVar13 = FUN_00401f70(param_3,cVar4);
          if (lVar13 == 0 || iVar10 == 0) {
LAB_004bd504:
            if (lVar13 == 0 || param_2[1] == 0) {
              iVar10 = 0;
              goto LAB_004bd564;
            }
            uVar18 = 0;
            *puVar2 = 0;
            (*param_1)(*param_2,lVar16);
            iVar10 = 2;
            if ((byte)(cVar4 - 9U) != 0x17 && 4 < (byte)(cVar4 - 9U)) {
              iVar10 = 1;
            }
            param_2 = param_2 + 1;
          }
          else {
            bVar7 = cVar4 - 9;
            if ((bVar7 != 0x17 && 3 < bVar7) && bVar7 != 4) {
              if (iVar10 != 2) goto LAB_004bd504;
              iVar10 = 1;
            }
          }
        }
        else {
LAB_004bd564:
          uVar18 = uVar18 + 1;
        }
LAB_004bd578:
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      pcVar12 = (char *)0x0;
      iVar8 = 0;
LAB_004bd588:
      if (*param_2 == 0) {
        *(undefined1 *)(lVar16 + (int)uVar18) = 0;
        (*param_1)("REPLY",lVar16);
      }
      else {
        pcVar19 = (char *)(lVar16 + (long)(int)uVar18 + -1);
        do {
          uVar18 = uVar18 - 1;
          if ((uVar18 == 0xffffffff) ||
             (bVar7 = *pcVar19 - 9, (bVar7 != 0x17 && 3 < bVar7) && bVar7 != 4)) break;
          pcVar19 = pcVar19 + -1;
          lVar13 = FUN_00401f70(param_3);
        } while (lVar13 != 0);
        lVar13 = (long)(int)uVar18;
        *(undefined1 *)(lVar16 + lVar13 + 1) = 0;
        if ((uVar18 != 0xffffffff) &&
           (lVar14 = FUN_00401f70(param_3,*(undefined1 *)(lVar16 + lVar13)), lVar14 != 0)) {
          pcVar19 = (char *)(lVar16 + lVar13 + -1);
          while ((uVar18 != 0 && (bVar7 = *pcVar19 - 9, (bVar7 == 0x17 || bVar7 < 4) || bVar7 == 4))
                ) {
            pcVar19 = pcVar19 + -1;
            lVar13 = FUN_00401f70(param_3);
            if (lVar13 == 0) break;
            uVar18 = uVar18 - 1;
          }
          uVar15 = FUN_00439e18(lVar16,param_3);
          if ((ulong)(long)(int)uVar18 <= uVar15) {
            *(undefined1 *)(lVar16 + (int)uVar18) = 0;
          }
        }
        (*param_1)(*param_2,lVar16);
        while( true ) {
          param_2 = param_2 + 1;
          if (*param_2 == 0) break;
          (*param_1)(*param_2,&DAT_0050d36e);
        }
      }
LAB_004bd6a8:
      FUN_00437fd0(lVar16);
      if ((param_4 & 1) != 0) {
        FUN_0045fdd0(local_88,0,local_40);
      }
      *DAT_00529350 = iVar8;
    }
    else {
      local_84 = 1;
      iVar8 = FUN_0045fc98(&local_88,1,0);
      pcVar12 = (char *)(ulong)(iVar8 < 1);
    }
  }
  else {
    pcVar12 = "invalid file descriptor";
  }
  return pcVar12;
}

