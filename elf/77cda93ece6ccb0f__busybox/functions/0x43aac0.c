// 功能：功能未能确认；函数体调用了 FUN_00401f70、FUN_0043a5b8。
// rea decompile_all
// name: FUN_0043aac0
// address: 0x43aac0
// body: available
// range: 0x43aac0-0x43aafb inclusive
// range: 0x43ab00-0x43ac43 inclusive
// range: 0x43ac48-0x43ad8b inclusive
// range: 0x43ad90-0x43addb inclusive
// range: 0x43ade0-0x43aebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0043aac0(char *param_1,char *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *local_8;
  
  cVar9 = *param_1;
  pcVar4 = param_2;
  if (cVar9 == '\0') {
    bVar1 = true;
LAB_0043ab20:
    if (*pcVar4 != '\0') {
      return (char *)0x0;
    }
  }
  else {
    cVar10 = *param_2;
    if (cVar10 == '\0') {
      return param_1;
    }
    bVar1 = true;
    pcVar11 = param_1;
    do {
      bVar2 = cVar10 == cVar9;
      pcVar11 = pcVar11 + 1;
      cVar9 = *pcVar11;
      pcVar4 = pcVar4 + 1;
      bVar1 = (bool)(bVar1 & bVar2);
      if (cVar9 == '\0') goto LAB_0043ab20;
      cVar10 = *pcVar4;
    } while (cVar10 != '\0');
  }
  pcVar11 = param_1;
  if (!bVar1) {
    pcVar14 = pcVar4 + -(long)param_2;
    pcVar11 = (char *)FUN_00401f70(param_1 + 1,*param_2);
    if (pcVar11 == (char *)0x0) {
      return (char *)0x0;
    }
    if (pcVar14 != (char *)0x1) {
      pcVar17 = param_1 + (long)pcVar14 + -(long)pcVar11;
      if (param_1 + (long)pcVar14 < pcVar11) {
        pcVar17 = (char *)0x1;
      }
      lVar13 = (long)pcVar4 - (long)pcVar14;
      if (pcVar14 < (char *)0x20) {
        pcVar4 = (char *)FUN_0043a5b8(lVar13,pcVar14,&local_8);
        iVar3 = FUN_00401540(lVar13,local_8 + lVar13,pcVar4);
        if (iVar3 != 0) {
          pcVar18 = pcVar4 + 1;
          if (pcVar17 < pcVar18) {
            lVar5 = FUN_0043af78(pcVar11 + (long)pcVar17,0,pcVar4 + (1 - (long)pcVar17));
            if (lVar5 != 0) {
              return (char *)0x0;
            }
            pcVar17 = pcVar18;
          }
          pcVar15 = pcVar4 + -1;
          cVar9 = pcVar4[lVar13];
          pcVar16 = pcVar14 + -(long)pcVar4;
          if (pcVar14 + -(long)pcVar4 < pcVar4) {
            pcVar16 = pcVar4;
          }
          pcVar8 = pcVar11 + (long)pcVar4;
          local_8 = pcVar16 + 1;
          do {
            pcVar6 = pcVar8 + 1;
            if (cVar9 == *pcVar8) {
              pcVar6 = pcVar6 + (-1 - (long)(pcVar11 + (long)pcVar4));
              if (pcVar18 < pcVar14) {
                cVar10 = pcVar8[1];
                pcVar7 = pcVar8 + 2;
                pcVar8 = pcVar18;
                pcVar12 = pcVar18 + lVar13;
                if (pcVar18[lVar13] == cVar10) {
                  do {
                    pcVar12 = pcVar12 + 1;
                    pcVar8 = pcVar8 + 1;
                    if (pcVar14 <= pcVar8) goto LAB_0043adfc;
                    cVar10 = *pcVar7;
                    pcVar7 = pcVar7 + 1;
                  } while (*pcVar12 == cVar10);
                }
                if (cVar10 == '\0') {
                  return (char *)0x0;
                }
                pcVar6 = pcVar8 + (long)pcVar6 + (1 - (long)pcVar4);
              }
              else {
LAB_0043adfc:
                if (pcVar4 == (char *)0x0) {
LAB_0043ae98:
                  return pcVar11 + (long)pcVar6;
                }
                cVar10 = pcVar11[(long)(pcVar6 + (long)pcVar15)];
                if (pcVar15[lVar13] == cVar10) {
                  pcVar8 = pcVar15;
                  do {
                    if (pcVar8 == (char *)0x0) goto LAB_0043ae98;
                    lVar5 = (long)pcVar8 - (long)pcVar4;
                    pcVar8 = pcVar8 + -1;
                    cVar10 = pcVar11[(long)(pcVar6 + (long)pcVar15 +
                                           (long)(pcVar8 + (1 - (long)pcVar4)))];
                  } while ((pcVar15 + lVar13)[lVar5] == cVar10);
                }
                if (cVar10 == '\0') {
                  return (char *)0x0;
                }
                pcVar6 = pcVar16 + 1 + (long)pcVar6;
              }
              pcVar12 = pcVar14 + (long)pcVar6;
              lVar5 = FUN_0043af78(pcVar11 + (long)pcVar17,0,(long)pcVar12 - (long)pcVar17);
              if (pcVar12 == (char *)0x0 || lVar5 != 0) {
                return (char *)0x0;
              }
              pcVar6 = pcVar11 + (long)(pcVar4 + (long)pcVar6);
            }
            else {
              pcVar12 = pcVar17;
              if (*pcVar8 == '\0') {
                return (char *)0x0;
              }
            }
            pcVar8 = pcVar6;
            pcVar17 = pcVar12;
          } while( true );
        }
        pcVar15 = pcVar4 + -1;
        pcVar18 = (char *)0x0;
        pcVar16 = (char *)0x0;
        do {
          while( true ) {
            pcVar8 = pcVar14 + (long)pcVar18;
            lVar5 = FUN_0043af78(pcVar11 + (long)pcVar17,0,(long)pcVar8 - (long)pcVar17);
            if (lVar5 != 0 || pcVar8 == (char *)0x0) {
              return (char *)0x0;
            }
            pcVar6 = pcVar4;
            if (pcVar4 < pcVar16) {
              pcVar6 = pcVar16;
            }
            pcVar12 = pcVar6 + (long)pcVar18;
            pcVar17 = pcVar8;
            if (pcVar6 < pcVar14) break;
LAB_0043ad1c:
            if ((pcVar16 < pcVar4) && (pcVar15[lVar13] == pcVar11[(long)(pcVar18 + (long)pcVar15)]))
            {
              pcVar8 = pcVar15;
              while( true ) {
                if ((pcVar16 == pcVar8) ||
                   ((pcVar15 + lVar13)[(long)pcVar8 - (long)pcVar4] !=
                    pcVar11[(long)(pcVar18 + (long)pcVar15 +
                                  (long)(pcVar8 + -1 + (1 - (long)pcVar4)))])) break;
                pcVar8 = pcVar8 + -1;
              }
            }
            else {
              pcVar8 = pcVar4;
            }
            if (pcVar8 < pcVar16 + 1) {
              return pcVar11 + (long)pcVar18;
            }
            pcVar18 = pcVar18 + (long)local_8;
            pcVar16 = pcVar14 + -(long)local_8;
          }
          if (pcVar6[lVar13] == pcVar11[(long)pcVar12]) {
            lVar5 = (long)pcVar12 - (long)pcVar6;
            do {
              pcVar6 = pcVar6 + 1;
              if (pcVar14 == pcVar6) goto LAB_0043ad1c;
            } while (pcVar6[lVar13] == pcVar11[(long)(pcVar6 + lVar5)]);
            pcVar12 = pcVar18 + (long)pcVar6;
          }
          pcVar16 = (char *)0x0;
          pcVar18 = pcVar12 + (1 - (long)pcVar4);
        } while( true );
      }
      pcVar11 = (char *)FUN_0043a6e0(pcVar11,pcVar17,lVar13,pcVar14);
    }
  }
  return pcVar11;
}

