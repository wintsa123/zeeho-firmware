// 功能：功能未能确认；可见对 strtoul、strdup 的调用。
// rea decompile_all
// name: FUN_00148b48
// address: 0x148b48
// body: available
// range: 0x148b48-0x149277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00148b48(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  int *piVar11;
  size_t sVar12;
  void *pvVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  FILE *pFVar17;
  long lVar18;
  long lVar19;
  undefined1 *unaff_x20;
  undefined1 *unaff_x22;
  byte *pbVar20;
  byte *pbVar21;
  
  *(undefined8 *)(param_3 + 0x90) = param_1;
  *(undefined8 *)(param_3 + 0x98) = param_2;
  if (*(int *)(param_3 + 0x48) == 0) {
    *(undefined4 *)(param_3 + 0x48) = 1;
    if (*(int *)(param_3 + 0x4c) == 0) {
      *(undefined4 *)(param_3 + 0x4c) = 1;
    }
    if (*(long *)(param_3 + 8) == 0) {
      *(undefined8 *)(param_3 + 8) = _stdin;
    }
    if (*(long *)(param_3 + 0x10) == 0) {
      *(undefined8 *)(param_3 + 0x10) = _stdout;
    }
    if ((*(long *)(param_3 + 0x28) == 0) ||
       (*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) == 0)) {
      FUN_0014878c(param_3);
      lVar19 = *(long *)(param_3 + 0x18);
      unaff_x20 = *(undefined1 **)(param_3 + 0x28);
      uVar6 = FUN_001485e0(*(undefined8 *)(param_3 + 8),0x4000,param_3);
      *(undefined8 *)(unaff_x20 + lVar19 * 8) = uVar6;
    }
    FUN_00148374(param_3);
  }
switchD_00148cd8_caseD_1:
  pbVar20 = *(byte **)(param_3 + 0x40);
  *pbVar20 = param_3[0x30];
  iVar2 = *(int *)(param_3 + 0x4c);
  pbVar21 = pbVar20;
LAB_00148c1c:
  pFVar17 = (FILE *)&DAT_00152dfa;
  do {
    puVar16 = (undefined1 *)(ulong)(byte)(&DAT_00152c1a)[*pbVar21];
    if (*(short *)(&DAT_00152d1a + (long)iVar2 * 2) != 0) {
      *(int *)(param_3 + 0x68) = iVar2;
      *(byte **)(param_3 + 0x70) = pbVar21;
    }
    while( true ) {
      lVar18 = (long)iVar2;
      lVar19 = (long)((int)*(short *)(&DAT_00152dfa + lVar18 * 2) + (int)puVar16);
      if (*(short *)(&DAT_00152e5e + lVar19 * 2) == iVar2) break;
      iVar2 = (int)*(short *)(&DAT_00152d78 + lVar18 * 2);
      if (0x2e < *(short *)(&DAT_00152d78 + lVar18 * 2)) {
        puVar16 = (undefined1 *)(ulong)(byte)(&DAT_00152ddc)[(int)puVar16];
      }
    }
    iVar2 = (int)*(short *)(&DAT_00152f46 + lVar19 * 2);
    pbVar21 = pbVar21 + 1;
    iVar4 = iVar2;
  } while (*(short *)(&DAT_00152dfa + (long)(int)*(short *)(&DAT_00152f46 + lVar19 * 2) * 2) != 0x57
          );
LAB_00148c8c:
  sVar1 = *(short *)(&DAT_00152d1a + (long)iVar4 * 2);
  if (sVar1 == 0) {
    pbVar21 = *(byte **)(param_3 + 0x70);
    sVar1 = *(short *)(&DAT_00152d1a + (long)*(int *)(param_3 + 0x68) * 2);
  }
  iVar2 = (int)sVar1;
  *(int *)(param_3 + 0x38) = (int)pbVar21 - (int)pbVar20;
  *(byte **)(param_3 + 0x80) = pbVar20;
  param_3[0x30] = *pbVar21;
  *pbVar21 = 0;
  *(byte **)(param_3 + 0x40) = pbVar21;
LAB_00148cc0:
  switch(iVar2) {
  case 0:
    goto switchD_00148cd8_caseD_0;
  case 1:
  case 2:
    goto switchD_00148cd8_caseD_1;
  case 3:
  case 4:
    uVar7 = strtoul(*(char **)(param_3 + 0x80),(char **)0x0,0);
    **(undefined4 **)(param_3 + 0x90) = (int)uVar7;
    uVar3 = 0x103;
    break;
  case 5:
    uVar3 = (uint)**(byte **)(param_3 + 0x80);
    **(uint **)(param_3 + 0x90) = (uint)**(byte **)(param_3 + 0x80);
    break;
  case 6:
    puVar8 = *(undefined4 **)(param_3 + 0x90);
    uVar15 = 1;
    goto LAB_00148d58;
  case 7:
    uVar15 = 2;
    puVar8 = *(undefined4 **)(param_3 + 0x90);
    goto LAB_00148d58;
  case 8:
    uVar15 = 4;
    puVar8 = *(undefined4 **)(param_3 + 0x90);
LAB_00148d58:
    *puVar8 = uVar15;
    uVar3 = 0x105;
    break;
  case 9:
  case 10:
    **(undefined4 **)(param_3 + 0x90) = 0;
    goto LAB_00148d84;
  case 0xb:
  case 0xc:
    puVar8 = *(undefined4 **)(param_3 + 0x90);
    uVar15 = 1;
    goto LAB_00148d94;
  case 0xd:
  case 0xe:
    uVar15 = 2;
    puVar8 = *(undefined4 **)(param_3 + 0x90);
LAB_00148d94:
    *puVar8 = uVar15;
LAB_00148d84:
    uVar3 = 0x104;
    break;
  case 0xf:
    puVar9 = *(undefined8 **)(param_3 + 0x90);
    pcVar14 = strdup(*(char **)(param_3 + 0x80));
    *puVar9 = pcVar14;
    uVar3 = 0x106;
    if (pcVar14 == (char *)0x0) {
      uVar3 = 0x102;
    }
    break;
  case 0x10:
    fwrite(*(void **)(param_3 + 0x80),(long)*(int *)(param_3 + 0x38),1,*(FILE **)(param_3 + 0x10));
    goto switchD_00148cd8_caseD_1;
  case 0x11:
    goto switchD_00148cd8_caseD_11;
  case 0x12:
    uVar3 = 0;
    break;
  default:
    pcVar14 = "fatal flex scanner internal error--no action found";
LAB_00148ed8:
    puVar9 = (undefined8 *)FUN_001483a8(pcVar14);
LAB_00148edc:
    unaff_x20 = unaff_x20 + -(long)puVar16;
    if (*(int *)((long)puVar9 + 0x34) == 0) {
      if (unaff_x20 == (undefined1 *)0x1) goto LAB_00149228;
      goto LAB_00148ef0;
    }
    uVar3 = (int)unaff_x20 - 1;
    unaff_x20 = (undefined1 *)(ulong)uVar3;
    for (lVar19 = 0; (int)lVar19 < (int)uVar3; lVar19 = lVar19 + 1) {
      pFVar17->_shortbuf[lVar19 + -0x83] = puVar16[lVar19];
    }
    lVar19 = *(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8);
    if (*(int *)(lVar19 + 0x38) == 2) {
      *(undefined4 *)(param_3 + 0x34) = 0;
      *(undefined4 *)(lVar19 + 0x1c) = 0;
    }
    else {
      iVar2 = *(int *)(lVar19 + 0x18) - uVar3;
      while( true ) {
        iVar2 = iVar2 + -1;
        lVar19 = *(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8);
        if (0 < iVar2) break;
        pvVar10 = *(void **)(lVar19 + 8);
        uVar6 = *(undefined8 *)(param_3 + 0x40);
        if (*(int *)(lVar19 + 0x20) == 0) {
          *(undefined8 *)(lVar19 + 8) = 0;
        }
        else {
          iVar2 = *(int *)(lVar19 + 0x18);
          if (iVar2 < 1) {
            iVar2 = iVar2 / 8 + iVar2;
          }
          else {
            iVar2 = iVar2 << 1;
          }
          *(int *)(lVar19 + 0x18) = iVar2;
          puVar16 = param_3;
          pvVar13 = realloc(pvVar10,(long)(*(int *)(lVar19 + 0x18) + 2));
          *(void **)(lVar19 + 8) = pvVar13;
        }
        if (*(long *)(lVar19 + 8) == 0) {
          pcVar14 = "fatal error - scanner input buffer overflow";
          goto LAB_00148ed8;
        }
        lVar18 = *(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8);
        *(long *)(param_3 + 0x40) = *(long *)(lVar19 + 8) + (long)((int)uVar6 - (int)pvVar10);
        iVar2 = *(int *)(lVar18 + 0x18) - uVar3;
      }
      if (0x2000 < iVar2) {
        iVar2 = 0x2000;
      }
      if (*(int *)(lVar19 + 0x24) == 0) {
        piVar11 = __errno_location();
        *piVar11 = 0;
        while( true ) {
          pFVar17 = *(FILE **)(param_3 + 8);
          puVar16 = (undefined1 *)(long)iVar2;
          sVar12 = fread((void *)(*(long *)(*(long *)(*(long *)(param_3 + 0x28) +
                                                     *(long *)(param_3 + 0x18) * 8) + 8) +
                                 (long)(int)uVar3),1,(size_t)(long)iVar2,pFVar17);
          *(int *)(param_3 + 0x34) = (int)sVar12;
          if (((int)sVar12 != 0) || (iVar4 = ferror(*(FILE **)(param_3 + 8)), iVar4 == 0)) break;
          if (*piVar11 != 4) goto LAB_0014926c;
          pFVar17 = *(FILE **)(param_3 + 8);
          *piVar11 = 0;
          clearerr(pFVar17);
        }
      }
      else {
        lVar19 = 0;
        do {
          iVar4 = (int)lVar19;
          iVar5 = _IO_getc(*(_IO_FILE **)(param_3 + 8));
          if (iVar5 == -1) {
            iVar2 = ferror(*(FILE **)(param_3 + 8));
            if (iVar2 != 0) goto LAB_0014926c;
            break;
          }
          iVar4 = iVar4 + 1;
          puVar16 = *(undefined1 **)
                     (*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) + 8);
          pFVar17 = (FILE *)(puVar16 + (int)uVar3 + lVar19);
          if (iVar5 == 10) {
            *(undefined1 *)&pFVar17->_flags = 10;
            break;
          }
          puVar16[(int)uVar3 + lVar19] = (char)iVar5;
          lVar19 = lVar19 + 1;
        } while ((int)lVar19 < iVar2);
        *(int *)(param_3 + 0x34) = iVar4;
      }
      *(undefined4 *)(*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) + 0x1c) =
           *(undefined4 *)(param_3 + 0x34);
    }
    if (*(int *)(param_3 + 0x34) == 0) {
      if (uVar3 == 0) {
        iVar2 = 1;
        FUN_00148824(*(undefined8 *)(param_3 + 8),param_3);
      }
      else {
        iVar2 = 2;
        *(undefined4 *)(*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) + 0x38)
             = 2;
      }
    }
    else {
      iVar2 = 0;
    }
    puVar16 = *(undefined1 **)(param_3 + 0x18);
    lVar19 = *(long *)(*(long *)(param_3 + 0x28) + (long)puVar16 * 8);
    iVar4 = uVar3 + *(int *)(param_3 + 0x34);
    if (iVar4 <= *(int *)(lVar19 + 0x18)) goto LAB_001491a8;
    iVar4 = iVar4 + (*(int *)(param_3 + 0x34) >> 1);
    puVar16 = param_3;
    pvVar10 = realloc(*(void **)(lVar19 + 8),(long)iVar4);
    lVar18 = *(long *)(param_3 + 0x18);
    *(void **)(lVar19 + 8) = pvVar10;
    lVar19 = *(long *)(*(long *)(param_3 + 0x28) + lVar18 * 8);
    if (*(long *)(lVar19 + 8) == 0) {
      pcVar14 = "out of dynamic memory in yy_get_next_buffer()";
      goto LAB_00148ed8;
    }
    *(int *)(lVar19 + 0x18) = iVar4 + -2;
LAB_001491a8:
    uVar3 = uVar3 + *(int *)(param_3 + 0x34);
    unaff_x20 = (undefined1 *)(ulong)uVar3;
    lVar19 = *(long *)(*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) + 8);
    *(uint *)(param_3 + 0x34) = uVar3;
    *(undefined1 *)(lVar19 + (int)uVar3) = 0;
    *(undefined1 *)
     (*(long *)(*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) + 8) +
      (long)*(int *)(param_3 + 0x34) + 1) = 0;
    lVar19 = *(long *)(*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) + 8);
    *(long *)(param_3 + 0x80) = lVar19;
    if (iVar2 == 1) goto LAB_00149228;
    if (iVar2 != 2) {
      unaff_x22 = (undefined1 *)(lVar19 + (int)unaff_x22);
      *(undefined1 **)(param_3 + 0x40) = unaff_x22;
      iVar2 = FUN_001482d8(param_3);
      pbVar21 = *(byte **)(param_3 + 0x40);
      pbVar20 = *(byte **)(param_3 + 0x80);
      goto LAB_00148c1c;
    }
LAB_00148ef0:
    *(long *)(param_3 + 0x40) =
         *(long *)(*(long *)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8) + 8) +
         (long)*(int *)(param_3 + 0x34);
    iVar4 = FUN_001482d8(param_3);
    pbVar21 = *(byte **)(param_3 + 0x40);
    pbVar20 = *(byte **)(param_3 + 0x80);
    goto LAB_00148c8c;
  }
  return uVar3;
switchD_00148cd8_caseD_11:
  uVar6 = *(undefined8 *)(param_3 + 0x80);
  *pbVar21 = param_3[0x30];
  uVar3 = ((int)pbVar21 - (int)uVar6) - 1;
  unaff_x22 = (undefined1 *)(ulong)uVar3;
  puVar9 = *(undefined8 **)(*(long *)(param_3 + 0x28) + *(long *)(param_3 + 0x18) * 8);
  if (*(int *)(puVar9 + 7) == 0) {
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)((long)puVar9 + 0x1c);
    *puVar9 = *(undefined8 *)(param_3 + 8);
    *(undefined4 *)(puVar9 + 7) = 1;
  }
  pFVar17 = (FILE *)puVar9[1];
  unaff_x20 = *(undefined1 **)(param_3 + 0x40);
  puVar16 = *(undefined1 **)(param_3 + 0x80);
  if (pFVar17->_shortbuf + (long)*(int *)(param_3 + 0x34) + -0x83 < unaff_x20) {
    if (unaff_x20 <= pFVar17->_shortbuf + (long)*(int *)(param_3 + 0x34) + -0x82) goto LAB_00148edc;
    pcVar14 = "fatal flex scanner internal error--end of buffer missed";
    goto LAB_00148ed8;
  }
  unaff_x22 = puVar16 + (int)uVar3;
  *(undefined1 **)(param_3 + 0x40) = unaff_x22;
  iVar4 = FUN_001482d8(param_3);
  pbVar21 = *(byte **)(param_3 + 0x40);
  if (*(short *)(&DAT_00152d1a + (long)iVar4 * 2) != 0) {
    *(int *)(param_3 + 0x68) = iVar4;
    *(byte **)(param_3 + 0x70) = pbVar21;
  }
  iVar2 = iVar4;
  while( true ) {
    pFVar17 = (FILE *)(long)iVar2;
    if (iVar2 == *(short *)(&DAT_00152e5e +
                           (long)(*(short *)(&DAT_00152dfa + (long)pFVar17 * 2) + 1) * 2)) break;
    iVar2 = (int)*(short *)(&DAT_00152d78 + (long)pFVar17 * 2);
  }
  puVar16 = &DAT_00152f46;
  pbVar20 = *(byte **)(param_3 + 0x80);
  sVar1 = *(short *)(&DAT_00152f46 + (long)(*(short *)(&DAT_00152dfa + (long)pFVar17 * 2) + 1) * 2);
  iVar2 = (int)sVar1;
  if ((sVar1 == 0x2e) || (sVar1 == 0)) goto LAB_00148c8c;
  pbVar21 = pbVar21 + 1;
  *(byte **)(param_3 + 0x40) = pbVar21;
  goto LAB_00148c1c;
LAB_0014926c:
  pcVar14 = "input in flex scanner failed";
  goto LAB_00148ed8;
LAB_00149228:
  *(undefined8 *)(param_3 + 0x40) = *(undefined8 *)(param_3 + 0x80);
  *(undefined4 *)(param_3 + 0x50) = 0;
  iVar2 = (*(int *)(param_3 + 0x4c) + -1) / 2 + 0x12;
  goto LAB_00148cc0;
switchD_00148cd8_caseD_0:
  *pbVar21 = param_3[0x30];
  pbVar21 = *(byte **)(param_3 + 0x70);
  iVar4 = *(int *)(param_3 + 0x68);
  goto LAB_00148c8c;
}

