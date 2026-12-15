// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_00408660
// address: 0x408660
// body: available
// range: 0x408660-0x408b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408660(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  FILE *pFVar4;
  void *pvVar5;
  undefined8 *puVar6;
  int *piVar7;
  size_t sVar8;
  char *pcVar9;
  tm *__src;
  char cVar10;
  char *pcVar11;
  long lVar12;
  char *__s;
  int local_20bc;
  uint local_20b8;
  uint local_20b4;
  uint local_20b0;
  uint local_20ac;
  uint local_20a8;
  uint local_20a4;
  char *local_20a0;
  time_t local_2098;
  undefined1 auStack_2090 [48];
  long local_2060;
  char acStack_2010 [8208];
  
  FUN_004082cc(2,"Reading state from file: %s\n",param_1);
  iVar1 = FUN_00409e60(param_1,auStack_2090);
  if (iVar1 != 0) {
    local_2060 = 0;
    piVar7 = __errno_location();
    if (*piVar7 != 2) {
      pcVar11 = strerror(*piVar7);
      iVar1 = 1;
      FUN_004082cc(5,"error stat()ing state file %s: %s\n",param_1,pcVar11);
      goto LAB_004086ac;
    }
  }
  iVar1 = 0;
LAB_004086ac:
  if ((DAT_0041d510 == 0) && (local_2060 == 0)) {
    pFVar4 = fopen64(param_1,"w");
    if (pFVar4 == (FILE *)0x0) {
      piVar7 = __errno_location();
      iVar1 = 1;
      pcVar11 = strerror(*piVar7);
      FUN_004082cc(5,"error creating state file %s: %s\n",param_1,pcVar11);
    }
    else {
      fputs("logrotate state -- version 2\n",pFVar4);
      fclose(pFVar4);
    }
  }
  uVar2 = (uint)(local_2060 / 16000);
  if (uVar2 < 0x40) {
    uVar2 = 0x40;
  }
  FUN_004082cc(2,"Allocating hash table for state file, size %d entries\n",uVar2);
  pvVar5 = calloc((ulong)uVar2,8);
  DAT_0041d500 = pvVar5;
  if (pvVar5 == (void *)0x0) {
    pcVar11 = "could not allocate memory for hash table\n";
LAB_00408744:
    FUN_004082cc(5,pcVar11);
  }
  else {
    lVar12 = 0;
    do {
      puVar6 = malloc(8);
      *(undefined8 **)((long)pvVar5 + lVar12 * 8) = puVar6;
      if (puVar6 == (undefined8 *)0x0) {
        pcVar11 = "could not allocate memory for hash element\n";
        goto LAB_00408744;
      }
      *puVar6 = 0;
      lVar12 = lVar12 + 1;
    } while ((uint)lVar12 < uVar2);
    if (iVar1 != 0) {
      DAT_0041d4f8 = uVar2;
      return iVar1;
    }
    if (local_2060 == 0) {
      DAT_0041d4f8 = uVar2;
      return 0;
    }
    DAT_0041d4f8 = uVar2;
    pFVar4 = fopen64(param_1,"r");
    if (pFVar4 == (FILE *)0x0) {
      piVar7 = __errno_location();
      pcVar11 = strerror(*piVar7);
      FUN_004082cc(5,"error opening state file %s: %s\n",param_1,pcVar11);
    }
    else {
      pcVar11 = fgets(acStack_2010,0x200f,pFVar4);
      if (pcVar11 == (char *)0x0) {
        FUN_004082cc(5,"error reading top line of %s\n",param_1);
LAB_00408884:
        fclose(pFVar4);
      }
      else {
        iVar1 = strcmp(acStack_2010,"logrotate state -- version 1\n");
        if ((iVar1 == 0) ||
           (iVar1 = strcmp(acStack_2010,"logrotate state -- version 2\n"), iVar1 == 0)) {
          iVar1 = 1;
LAB_00408b70:
          do {
            pcVar11 = fgets(acStack_2010,0x200f,pFVar4);
            if (pcVar11 == (char *)0x0) {
              fclose(pFVar4);
              return 0;
            }
            local_20a0 = (char *)0x0;
            sVar8 = strlen(acStack_2010);
            iVar3 = (int)sVar8 + -1;
            iVar1 = iVar1 + 1;
            if (acStack_2010[iVar3] != '\n') {
              FUN_004082cc(5,"line %d too long in state file %s\n",iVar1,param_1);
              goto LAB_00408884;
            }
            acStack_2010[iVar3] = '\0';
          } while ((int)sVar8 == 1);
          local_20b8 = 0;
          local_20b4 = 0;
          local_20b0 = 0;
          local_20ac = 0;
          local_20a8 = 0;
          local_20a4 = 0;
          iVar3 = poptParseArgvString(acStack_2010,&local_20bc,&local_20a0);
          if (((iVar3 == 0) && (local_20bc == 2)) &&
             (iVar3 = sscanf(*(char **)(local_20a0 + 8),"%d-%d-%d-%d:%d:%d",(int *)&local_20b8,
                             (int *)&local_20b4,(int *)&local_20b0,(int *)&local_20ac,
                             (int *)&local_20a8,(int *)&local_20a4), 2 < iVar3)) {
            if (0x82 < local_20b8 - 0x7b2 && local_20b8 != 0x76c) {
              pcVar11 = "bad year %d for file %s in state file %s\n";
              uVar2 = local_20b8;
LAB_004089d8:
              FUN_004082cc(5,pcVar11,uVar2,*(char **)local_20a0,param_1);
              goto LAB_0040895c;
            }
            if (0xb < local_20b4 - 1) {
              pcVar11 = "bad month %d for file %s in state file %s\n";
              uVar2 = local_20b4;
              goto LAB_004089d8;
            }
            if (0x1f < local_20b0) {
              pcVar11 = "bad day %d for file %s in state file %s\n";
              uVar2 = local_20b0;
              goto LAB_004089d8;
            }
            if (0x17 < local_20ac) {
              pcVar11 = "bad hour %d for file %s in state file %s\n";
              uVar2 = local_20ac;
              goto LAB_004089d8;
            }
            if (0x3b < local_20a8) {
              pcVar11 = "bad minute %d for file %s in state file %s\n";
              uVar2 = local_20a8;
              goto LAB_004089d8;
            }
            if (0x3b < local_20a4) {
              pcVar11 = "bad second %d for file %s in state file %s\n";
              uVar2 = local_20a4;
              goto LAB_004089d8;
            }
            local_20b8 = local_20b8 - 0x76c;
            local_20b4 = local_20b4 - 1;
            pcVar11 = strdup(*(char **)local_20a0);
            __s = pcVar11;
LAB_00408a8c:
            pcVar9 = strchr(__s,0x5c);
            if (pcVar9 != (char *)0x0) {
              __s = pcVar9 + 1;
              cVar10 = *__s;
              if (cVar10 != '\\') goto code_r0x00408ac8;
              goto LAB_00408ad4;
            }
            lVar12 = FUN_004084e8(pcVar11);
            if (lVar12 != 0) {
              *(uint *)(lVar12 + 0x1c) = local_20b8;
              *(uint *)(lVar12 + 0x18) = local_20b4;
              *(uint *)(lVar12 + 0x14) = local_20b0;
              *(uint *)(lVar12 + 0x10) = local_20ac;
              *(uint *)(lVar12 + 0xc) = local_20a8;
              *(undefined8 *)(lVar12 + 0x20) = 0;
              *(undefined8 *)(lVar12 + 0x28) = 0;
              *(uint *)(lVar12 + 8) = local_20a4;
              *(undefined4 *)(lVar12 + 0x28) = 0xffffffff;
              *(undefined8 *)(lVar12 + 0x30) = 0;
              *(undefined8 *)(lVar12 + 0x38) = 0;
              local_2098 = mktime((tm *)(lVar12 + 8));
              __src = localtime(&local_2098);
              memcpy((tm *)(lVar12 + 8),__src,0x38);
              free(local_20a0);
              free(pcVar11);
              goto LAB_00408b70;
            }
            free(local_20a0);
          }
          else {
            FUN_004082cc(5,"bad line %d in state file %s\n",iVar1,param_1);
LAB_0040895c:
            pcVar11 = local_20a0;
          }
          free(pcVar11);
          goto LAB_00408884;
        }
        fclose(pFVar4);
        FUN_004082cc(5,"bad top line in state file %s\n",param_1);
      }
    }
  }
  return 1;
code_r0x00408ac8:
  if (cVar10 == 'n') {
    cVar10 = '\n';
LAB_00408ad4:
    *pcVar9 = cVar10;
    sVar8 = strlen(pcVar9 + 2);
    memmove(__s,pcVar9 + 2,sVar8 + 1);
  }
  goto LAB_00408a8c;
}

