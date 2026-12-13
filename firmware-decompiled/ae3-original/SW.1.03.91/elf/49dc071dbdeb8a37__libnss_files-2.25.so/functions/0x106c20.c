// 功能：功能未能确认；可见对 fgets_unlocked、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00106c20
// address: 0x106c20
// body: available
// range: 0x106c20-0x10711b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00106c20(FILE *param_1,long param_2,long *param_3,byte *param_4,ulong param_5,
            undefined4 *param_6)

{
  long lVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  uint __c;
  byte *pbVar6;
  ushort **ppuVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  FILE *__stream;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  ushort *puVar15;
  byte *pbVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  ulong uVar20;
  
  uVar20 = param_5 & 0xfffffffffffffff8;
  bVar3 = false;
  param_3[1] = 0;
LAB_00106c6c:
  if (1 < uVar20) {
    param_4[uVar20 - 1] = 0xff;
    pbVar6 = (byte *)fgets_unlocked((char *)param_4,(uint)param_5 & 0xfffffff8,param_1);
    if (pbVar6 == (byte *)0x0) {
      return 0;
    }
    if (param_4[uVar20 - 1] == 0xff) {
      ppuVar7 = __ctype_b_loc();
      if ((!bVar3) || (((*ppuVar7)[*param_4] >> 0xd & 1) == 0)) goto LAB_00106cb8;
      goto LAB_00106ec8;
    }
  }
  goto LAB_00107018;
LAB_00106cb8:
  pcVar8 = strpbrk((char *)param_4,"#\n");
  if (pcVar8 != (char *)0x0) {
    *pcVar8 = '\0';
  }
  while (((*ppuVar7)[*pbVar6] >> 0xd & 1) != 0) {
    pbVar6 = pbVar6 + 1;
  }
  *param_3 = (long)param_4;
  bVar4 = *pbVar6;
  if (bVar4 != 0x3a && bVar4 != 0) {
    pbVar16 = param_4;
    while( true ) {
      pbVar12 = pbVar16 + 1;
      *pbVar16 = bVar4;
      bVar4 = pbVar6[1];
      if (bVar4 == 0x3a || bVar4 == 0) break;
      pbVar16 = pbVar12;
      pbVar6 = pbVar6 + 1;
    }
    if ((bVar4 != 0) && ((byte *)*param_3 != pbVar12)) {
      pbVar16 = pbVar16 + 2;
      *pbVar12 = 0;
      lVar9 = *param_3;
      if (uVar20 < (ulong)((long)pbVar16 - lVar9)) goto LAB_00107018;
      if ((param_2 == 0) || (iVar5 = __strcasecmp(), iVar5 == 0)) {
        uVar10 = (ulong)pbVar6[2];
        uVar20 = uVar20 - ((long)pbVar16 - lVar9);
        pbVar6 = pbVar6 + 2;
        goto LAB_00106d88;
      }
LAB_00106ec8:
      bVar3 = true;
    }
  }
  goto LAB_00106c6c;
LAB_00106d88:
  do {
    uVar2 = (*ppuVar7)[uVar10];
    while ((uVar2 >> 0xd & 1) != 0) {
      pbVar6 = pbVar6 + 1;
      uVar10 = (ulong)*pbVar6;
      uVar2 = (*ppuVar7)[uVar10];
    }
    if ((int)uVar10 != 0x2c && (int)uVar10 != 0) {
      pbVar12 = pbVar6;
      pbVar14 = pbVar16;
      while( true ) {
        pbVar6 = pbVar12 + 1;
        pbVar13 = pbVar14 + 1;
        *pbVar14 = (byte)uVar10;
        bVar4 = pbVar12[1];
        uVar10 = (ulong)bVar4;
        if (bVar4 == 0x2c || bVar4 == 0) break;
        pbVar12 = pbVar6;
        pbVar14 = pbVar13;
      }
      if (pbVar16 != pbVar13) {
        *pbVar13 = 0;
        pbVar12 = pbVar12 + 2;
        if (bVar4 == 0) {
          pbVar12 = pbVar6;
        }
        iVar5 = strncmp((char *)pbVar16,":include:",9);
        pbVar6 = pbVar12;
        if (iVar5 == 0) {
          __stream = fopen((char *)(pbVar16 + 9),"rce");
          if (__stream != (FILE *)0x0) {
            pcVar8 = (char *)__strdup(pbVar12);
            if (pcVar8 != (char *)0x0) {
LAB_00106f04:
              pbVar6 = pbVar16 + (uVar20 - 1);
              if (((uint)__stream->_flags >> 4 & 1) == 0) {
                pbVar16[uVar20 - 1] = 0xff;
                pbVar12 = (byte *)fgets_unlocked((char *)pbVar16,(int)uVar20,__stream);
                if (pbVar12 != (byte *)0x0) {
                  if (*pbVar6 == 0xff) {
                    pcVar11 = strpbrk((char *)pbVar12,"#\n");
                    if (pcVar11 != (char *)0x0) {
                      *pcVar11 = '\0';
                    }
                    bVar4 = *pbVar12;
                    puVar15 = *ppuVar7;
                    do {
                      uVar10 = (ulong)bVar4;
                      uVar2 = puVar15[uVar10];
                      while ((uVar2 >> 0xd & 1) == 0) {
                        iVar5 = (int)uVar10;
                        if (iVar5 == 0x2c || iVar5 == 0) {
                          if (iVar5 == 0) goto LAB_00106f04;
                          pbVar6 = pbVar16;
LAB_00106ff8:
                          pbVar12 = pbVar12 + 1;
                        }
                        else {
                          pbVar14 = pbVar16;
                          do {
                            pbVar6 = pbVar14 + 1;
                            *pbVar14 = (byte)uVar10;
                            pbVar12 = pbVar12 + 1;
                            bVar4 = *pbVar12;
                            uVar10 = (ulong)bVar4;
                            pbVar14 = pbVar6;
                          } while (bVar4 != 0x2c && bVar4 != 0);
                          if (bVar4 != 0) goto LAB_00106ff8;
                        }
                        pbVar14 = pbVar16;
                        if (pbVar16 != pbVar6) {
                          pbVar14 = pbVar6 + 1;
                          *pbVar6 = 0;
                          if (uVar20 < ((long)pbVar14 - (long)pbVar16) + 8U) goto LAB_00107044;
                          uVar20 = (uVar20 - 8) - ((long)pbVar14 - (long)pbVar16);
                          param_3[1] = param_3[1] + 1;
                        }
                        uVar10 = (ulong)*pbVar12;
                        pbVar16 = pbVar14;
                        if (*pbVar12 == 0) goto LAB_00106f04;
                        puVar15 = *ppuVar7;
                        uVar2 = puVar15[uVar10];
                      }
                      bVar4 = pbVar12[1];
                      pbVar12 = pbVar12 + 1;
                    } while( true );
                  }
LAB_00107044:
                  free(pcVar8);
                  goto LAB_00107018;
                }
              }
              fclose(__stream);
              *pbVar6 = 0;
              strncpy((char *)pbVar16,pcVar8,uVar20);
              free(pcVar8);
              if (*pbVar6 == 0) {
                uVar10 = (ulong)*pbVar16;
                pbVar6 = pbVar16;
                goto LAB_00106e40;
              }
              goto LAB_00107018;
            }
          }
          uVar10 = (ulong)*pbVar12;
        }
        else {
          lVar9 = (long)(pbVar14 + 2) - (long)pbVar16;
          if (uVar20 < lVar9 + 8U) goto LAB_00107018;
          uVar20 = (uVar20 - 8) - lVar9;
          param_3[1] = param_3[1] + 1;
          uVar10 = (ulong)*pbVar12;
          pbVar16 = pbVar14 + 2;
        }
      }
    }
LAB_00106e40:
  } while ((int)uVar10 != 0);
  pbVar6 = (byte *)param_1->_IO_read_ptr;
  if (pbVar6 < param_1->_IO_read_end) {
    param_1->_IO_read_ptr = (char *)(pbVar6 + 1);
    bVar3 = false;
    __c = (uint)*pbVar6;
  }
  else {
    __c = __uflow(param_1);
    bVar3 = __c == 0xffffffff;
  }
  if (bVar3 || __c == 10) {
    if (__c == 0xffffffff) goto LAB_001070a8;
  }
  else if (((*ppuVar7)[(int)__c] >> 0xd & 1) != 0) {
    pbVar16[uVar20 - 1] = 0xff;
    pbVar6 = (byte *)fgets_unlocked((char *)pbVar16,(int)uVar20,param_1);
    if (pbVar16[uVar20 - 1] != 0xff) {
LAB_00107018:
      *param_6 = 0x22;
      return 0xfffffffe;
    }
    pcVar8 = strpbrk((char *)pbVar6,"#\n");
    if (pcVar8 != (char *)0x0) {
      *pcVar8 = '\0';
    }
    uVar10 = (ulong)*pbVar6;
    goto LAB_00106d88;
  }
  ungetc(__c,param_1);
LAB_001070a8:
  lVar9 = *param_3;
  lVar1 = param_3[1];
  plVar17 = (long *)((ulong)(pbVar16 + 7) & 0xfffffffffffffff8);
  param_3[2] = (long)plVar17;
  if (lVar1 == 0) {
    return 2;
  }
  plVar18 = plVar17;
  do {
    lVar9 = __rawmemchr(lVar9,0);
    lVar9 = lVar9 + 1;
    plVar19 = plVar18 + 1;
    *plVar18 = lVar9;
    plVar18 = plVar19;
  } while (plVar17 + lVar1 != plVar19);
  return 1;
}

