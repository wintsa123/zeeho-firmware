// 功能：功能未能确认；可见移动可重叠的内存区间、查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0043b054
// address: 0x43b054
// body: available
// range: 0x43b054-0x43b6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043b054(char *param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                   uint param_6,uint param_7)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  long lVar14;
  int *piVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  char *pcVar24;
  int local_4;
  
  uVar11 = DAT_004bddc8;
  if (param_4 - 0xdU < 2) {
    for (pcVar24 = param_1; cVar3 = *pcVar24, cVar3 != '\0'; pcVar24 = pcVar24 + 1) {
      if (cVar3 == '/') {
        *pcVar24 = '\0';
        goto LAB_0043b0c0;
      }
      if ((cVar3 == -0x7f) && (pcVar24[1] != '\0')) {
        pcVar24 = pcVar24 + 1;
      }
    }
  }
  pcVar24 = (char *)0x0;
LAB_0043b0c0:
  uVar13 = 0x12;
  if (param_4 - 4U < 2 || param_4 == 0xc) {
    uVar13 = 2;
  }
  FUN_0043ab00(param_1,uVar13);
  lVar5 = DAT_004be058;
  local_4 = -1;
  if (pcVar24 != (char *)0x0) {
    local_4 = (int)DAT_004bde98 - ((int)*(undefined8 *)(DAT_004be058 + 8) + param_3);
    DAT_004bde98 = FUN_004367fc(0x2f);
    FUN_0043ab00(pcVar24 + 1,2);
    *pcVar24 = '/';
  }
  DAT_004bde98 = FUN_004367fc(0,DAT_004bde98);
  lVar19 = (long)param_5;
  lVar23 = *(long *)(lVar5 + 8);
  pcVar24 = (char *)(lVar23 + lVar19);
  DAT_004bddc8 = uVar11;
  if (param_4 == 5) {
    FUN_00433c54(param_2,pcVar24);
    goto LAB_0043b2ac;
  }
  lVar14 = (long)param_3;
  if (param_4 != 0xc) {
    if (param_4 == 4) {
      pcVar10 = "finish: ";
      pcVar16 = (char *)(DAT_004be048 + 0x54);
      if (pcVar24 != (char *)0x0) {
        if (*param_1 != -0x7d) goto LAB_0043b2e8;
        if ((param_6 >> 4 & 1) != 0) goto LAB_0043b304;
      }
      do {
        pcVar24 = pcVar10 + 0x8df;
LAB_0043b2e8:
        pcVar10 = (char *)FUN_00433874("%.*s: %s%s",((int)param_1 - (int)param_2) + -1,param_2,
                                       pcVar24,pcVar16);
LAB_0043b304:
        pcVar16 = " or null";
      } while( true );
    }
    iVar6 = (int)DAT_004bde98;
    pcVar24 = (char *)0x0;
LAB_0043b17c:
    do {
      lVar9 = *(long *)(lVar5 + 8);
      pcVar16 = (char *)(lVar9 + lVar19);
      DAT_004bde98 = DAT_004bde98 + (((int)lVar9 + (iVar6 - (int)lVar23)) - (int)DAT_004bde98);
      lVar9 = lVar9 + lVar14;
      if ((param_7 & 0x11) == 0) {
        pcVar10 = pcVar16;
      }
      else {
        pcVar10 = (char *)FUN_0043641c(pcVar16,9,0);
        if (pcVar16 != pcVar10) {
          pcVar16 = (char *)(*(long *)(lVar5 + 8) + lVar19);
          lVar9 = DAT_004bde98;
        }
      }
      lVar22 = *(long *)(lVar5 + 8);
      pcVar1 = (char *)(lVar22 + lVar14);
      if (pcVar24 == (char *)0x0) {
        piVar15 = &local_4;
        if (local_4 < 0) {
          piVar15 = (int *)0x0;
        }
      }
      else {
        piVar15 = (int *)0x0;
      }
      FUN_0043641c(pcVar1,2,piVar15);
      lVar4 = DAT_004bde98;
      uVar11 = *(undefined8 *)(lVar5 + 8);
      if (1 < param_4 - 0xdU) {
        uVar7 = (int)(param_4 - 6U) >> 1;
        pcVar2 = FUN_00435bc4;
        if ((param_4 - 6U & 1) != uVar7) {
          pcVar2 = FUN_00435b34;
        }
        pcVar10 = (char *)(*pcVar2)(pcVar16,pcVar10,lVar9 + -1,pcVar1,param_7 & 0x11,uVar7);
        if (pcVar10 == (char *)0x0) {
          return (char *)0x0;
        }
        pcVar24 = pcVar10;
        if (uVar7 != 0) {
          pcVar24 = pcVar16 + (((long)pcVar1 - (long)pcVar10) - 1);
          memmove(pcVar16,pcVar10,(long)pcVar1 - (long)pcVar10);
        }
        goto LAB_0043b3a8;
      }
      if ((pcVar24 == (char *)0x0) && (pcVar24 = (char *)(DAT_004be048 + 0x54), -1 < local_4)) {
        pcVar24 = pcVar1 + (long)local_4 + 1;
        pcVar1[local_4] = '\0';
      }
      if (*(char *)(lVar22 + lVar14) == '\0') {
        return (char *)0x0;
      }
      iVar20 = 0;
      do {
        if (pcVar1 + -1 <= pcVar16) goto LAB_0043b618;
        while (pcVar12 = (char *)FUN_00435bc4(pcVar16,pcVar10,lVar9 + -1,pcVar1,param_7 & 0x11,1),
              pcVar12 == (char *)0x0) {
          lVar22 = *(long *)(lVar5 + 8);
          do {
            DAT_004bde98 = FUN_004367fc(*pcVar16,DAT_004bde98);
            if (((param_7 & 0x11) != 0) && (*pcVar16 == -0x7f)) {
              pcVar12 = pcVar16 + 1;
              pcVar16 = pcVar16 + 1;
              iVar20 = iVar20 + 1;
              DAT_004bde98 = FUN_004367fc(*pcVar12,DAT_004bde98);
            }
            if (*(long *)(lVar5 + 8) != lVar22) goto LAB_0043b17c;
            pcVar16 = pcVar16 + 1;
            iVar20 = iVar20 + 1;
            pcVar10 = pcVar10 + 1;
            if (pcVar1 + -1 <= pcVar16) goto LAB_0043b618;
          } while (*pcVar1 == '*');
        }
        if (param_4 == 0xe) {
          for (; pcVar16 < pcVar12; pcVar16 = pcVar16 + 1) {
            if (((param_7 & 0x11) != 0) && (*pcVar16 == -0x7f)) {
              pcVar16 = pcVar16 + 1;
            }
            pcVar10 = pcVar10 + 1;
          }
        }
        else {
          pcVar16 = pcVar12;
        }
        iVar21 = iVar20;
        for (pcVar12 = pcVar24; *pcVar12 != '\0'; pcVar12 = pcVar12 + 1) {
          lVar22 = *(long *)(lVar5 + 8);
          if (((param_7 & 0x11) != 0) && (*pcVar12 == '\\')) {
            DAT_004bde98 = FUN_004367fc(0x81,DAT_004bde98);
            iVar21 = iVar21 + 1;
          }
          DAT_004bde98 = FUN_004367fc(*pcVar12,DAT_004bde98);
          if (*(long *)(lVar5 + 8) != lVar22) goto LAB_0043b17c;
          iVar21 = iVar21 + 1;
        }
        iVar20 = iVar21;
      } while (param_4 != 0xd);
      lVar9 = 0;
      do {
        iVar20 = iVar21 + (int)lVar9;
        if (pcVar16[lVar9] == '\0') {
LAB_0043b618:
          lVar23 = FUN_004367fc(0,DAT_004bde98);
          pcVar24 = (char *)(*(long *)(lVar5 + 8) + lVar19);
          memmove(pcVar24,(void *)(*(long *)(lVar5 + 8) + (long)((int)lVar4 - (int)uVar11)),
                  (long)(iVar20 + 1));
          DAT_004bde98 = lVar23 + (((int)pcVar24 + iVar20) - (int)lVar23);
          return pcVar24;
        }
        lVar22 = *(long *)(lVar5 + 8);
        DAT_004bde98 = FUN_004367fc(pcVar16[lVar9],DAT_004bde98);
        lVar9 = lVar9 + 1;
      } while (*(long *)(lVar5 + 8) == lVar22);
    } while( true );
  }
  pcVar16 = (char *)(lVar23 + lVar14);
  pcVar10 = strchr(pcVar16,0x3a);
  if (pcVar10 != (char *)0x0) {
    *pcVar10 = '\0';
  }
  uVar7 = FUN_00435cec(pcVar16);
  if (pcVar10 != (char *)0x0) {
    *pcVar10 = ':';
  }
  uVar17 = (param_3 - param_5) - 1;
  if ((param_7 & 0x11) != 0) {
    for (pcVar10 = pcVar24; pcVar10 < pcVar16 + -1; pcVar10 = pcVar10 + 1) {
      if (*pcVar10 == -0x7f) {
        uVar17 = uVar17 - 1;
        pcVar10 = pcVar10 + 1;
      }
    }
  }
  if (*(char *)(lVar23 + lVar14) == ':') {
LAB_0043b36c:
    uVar8 = FUN_00435cec();
  }
  else {
    do {
      pcVar16 = pcVar16 + 1;
      cVar3 = *pcVar16;
    } while (cVar3 != ':' && cVar3 != '\0');
    if (cVar3 == ':') goto LAB_0043b36c;
    uVar8 = uVar17;
  }
  if ((int)uVar7 < 0) {
    uVar7 = uVar7 + uVar17;
  }
  if (uVar7 < uVar17) {
    if ((int)uVar8 < 0) {
      uVar8 = uVar8 + (uVar17 - uVar7);
    }
  }
  else {
    uVar7 = 0;
    uVar8 = 0;
  }
  uVar18 = uVar17 - uVar7;
  if (uVar8 <= uVar17 - uVar7) {
    uVar18 = uVar8;
  }
  pcVar16 = pcVar24;
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    if (((param_7 & 0x11) != 0) && (*pcVar16 == -0x7f)) {
      pcVar16 = pcVar16 + 1;
    }
    pcVar16 = pcVar16 + 1;
  }
  for (; uVar18 != 0; uVar18 = uVar18 - 1) {
    if ((param_7 & 0x11) != 0) {
      if (*pcVar16 == -0x7f) {
        *pcVar24 = -0x7f;
        pcVar16 = pcVar16 + 1;
        pcVar24 = pcVar24 + 1;
      }
    }
    *pcVar24 = *pcVar16;
    pcVar16 = pcVar16 + 1;
    pcVar24 = pcVar24 + 1;
  }
LAB_0043b3a8:
  *pcVar24 = '\0';
LAB_0043b2ac:
  DAT_004bde98 = DAT_004bde98 + ((int)pcVar24 - (int)DAT_004bde98);
  return pcVar24;
}

