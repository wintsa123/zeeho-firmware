// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00404884
// address: 0x404884
// body: available
// range: 0x404884-0x404de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404cbc to 0x401ca0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404884(char *param_1,undefined8 *param_2,int param_3,undefined1 *param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  FILE *pFVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ssize_t sVar10;
  long lVar11;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  uint uVar21;
  uint local_30;
  uint local_14;
  undefined4 local_10;
  uint uStack_c;
  undefined8 local_8;
  
  local_14 = 0;
  if (1 < DAT_0041e380) {
    printf("mkfs.ubifs: %s: %s\n","add_non_dir",param_1);
  }
  uVar1 = *(uint *)(param_5 + 2) & 0xf000;
  if (uVar1 == 0x8000) {
    iVar7 = open64(param_1,0);
    if (iVar7 == -1) {
LAB_0040490c:
      piVar9 = __errno_location();
      pcVar14 = "Error: failed to open file \'%s\'\n";
      iVar8 = *piVar9;
      goto LAB_00404970;
    }
    iVar8 = ioctl(iVar7,0x80086601,&local_14);
    if (iVar8 == -1) {
      local_14 = 0;
    }
    iVar7 = close(iVar7);
    if (iVar7 != -1) {
      *param_4 = 0;
      goto LAB_004049c0;
    }
LAB_00404958:
    piVar9 = __errno_location();
    iVar8 = *piVar9;
    pcVar14 = "Error: failed to close file \'%s\'\n";
LAB_00404970:
    fprintf(stderr,pcVar14,param_1);
    pFVar4 = stderr;
    pcVar14 = strerror(iVar8);
    fprintf(pFVar4,"       %s (error %d)\n",pcVar14,iVar8);
    return iVar7;
  }
  if (uVar1 == 0x2000) {
    uVar5 = 4;
LAB_00404ac4:
    *param_4 = uVar5;
LAB_004049c0:
    uVar1 = local_14;
    lVar19 = DAT_0041e2d0;
    if (param_3 == 0) {
      if (1 < *(uint *)((long)param_5 + 0x14)) {
        lVar11 = *param_5;
        uVar18 = param_5[1];
        lVar17 = (uVar18 % 0x2773) * 8;
        for (puVar16 = *(undefined8 **)(DAT_0041e2d0 + lVar17); puVar16 != (undefined8 *)0x0;
            puVar16 = (undefined8 *)*puVar16) {
          if ((lVar11 == puVar16[2]) && (uVar18 == puVar16[3])) goto LAB_00404b70;
        }
        puVar16 = (undefined8 *)FUN_004031b8(0xb8);
        *puVar16 = *(undefined8 *)(lVar19 + lVar17);
        puVar16[1] = 0;
        puVar16[2] = lVar11;
        puVar16[3] = uVar18;
        lVar11 = *(long *)(lVar19 + lVar17);
        puVar16[4] = 0;
        *(undefined4 *)(puVar16 + 5) = 0;
        if (lVar11 != 0) {
          *(undefined8 **)(lVar11 + 8) = puVar16;
        }
        *(undefined8 **)(lVar19 + lVar17) = puVar16;
LAB_00404b70:
        iVar7 = *(int *)(puVar16 + 5);
        if (iVar7 == 0) {
          puVar16[4] = *param_2;
          *(undefined4 *)(puVar16 + 5) = 1;
          sVar12 = strlen(param_1);
          pcVar14 = (char *)FUN_004031b8(sVar12 + 1);
          puVar16[6] = pcVar14;
          strcpy(pcVar14,param_1);
        }
        else {
          *param_2 = puVar16[4];
          *(int *)(puVar16 + 5) = iVar7 + 1;
          DAT_0041e388 = DAT_0041e388 + -1;
        }
        memcpy(puVar16 + 7,param_5,0x80);
        return 0;
      }
      *(undefined4 *)((long)param_5 + 0x14) = 1;
    }
    else {
      *(int *)((long)param_5 + 0x14) = param_3;
    }
    pcVar14 = DAT_0041e2d8;
    puVar16 = DAT_0041e2c0;
    DAT_0041e2c8 = DAT_0041e390 + 1;
    uVar21 = *(uint *)(param_5 + 2) & 0xf000;
    DAT_0041e390 = DAT_0041e2c8;
    if (uVar21 == 0x8000) {
      uVar20 = *param_2;
      iVar7 = open64(param_1,0);
      if (iVar7 == -1) goto LAB_0040490c;
      local_30 = uVar1 >> 2 & 1;
      uVar21 = 0;
      lVar19 = 0;
      do {
        uVar18 = 0;
        do {
          sVar10 = read(iVar7,pcVar14 + uVar18,0x1000 - uVar18);
          if (sVar10 == -1) {
            piVar9 = __errno_location();
            iVar8 = *piVar9;
            fprintf(stderr,"Error: failed to read file \'%s\'\n",param_1);
            pFVar4 = stderr;
            pcVar14 = strerror(iVar8);
            fprintf(pFVar4,"       %s (error %d)\n",pcVar14,iVar8);
            close(iVar7);
            return 1;
          }
          uVar18 = uVar18 + sVar10;
        } while (uVar18 != 0x1000 && sVar10 != 0);
        if (uVar18 == 0) break;
        lVar19 = lVar19 + uVar18;
        uVar15 = (undefined4)uVar18;
        pcVar13 = pcVar14;
        do {
          if (pcVar14 + (uVar18 & 0xffffffff) == pcVar13) goto LAB_00404c38;
          cVar3 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar3 == '\0');
        *puVar16 = 0;
        puVar16[1] = 0;
        puVar16[2] = 0;
        puVar16[3] = 0;
        puVar16[4] = 0;
        puVar16[5] = 0;
        if ((uVar21 & 0xe0000000) != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("!(block & ~UBIFS_S_KEY_BLOCK_MASK)","ubifs-utils/mkfs.ubifs/key.h",0x97,
                        "data_key_init");
        }
        uStack_c = uVar21 | 0x20000000;
        *(undefined1 *)((long)puVar16 + 0x14) = 1;
        local_10 = (undefined4)uVar20;
        FUN_00402e30(&local_10,puVar16 + 3);
        local_8 = 0x4000;
        *(undefined4 *)(puVar16 + 5) = uVar15;
        uVar2 = DAT_0041e3ec;
        if (DAT_0041e3ec == 0) {
          uVar2 = local_30;
        }
        uVar6 = FUN_004067d8(pcVar14,uVar18,puVar16 + 6,&local_8,uVar2);
        *(undefined2 *)((long)puVar16 + 0x2c) = uVar6;
        iVar8 = FUN_004044b0(&local_10,0,puVar16,(int)local_8 + 0x30);
        if (iVar8 != 0) {
          close(iVar7);
          return iVar8;
        }
LAB_00404c38:
        uVar21 = uVar21 + 1;
      } while (sVar10 != 0);
      iVar7 = close(iVar7);
      if (iVar7 != -1) {
        if (param_5[6] == lVar19) goto LAB_00404d60;
        pcVar14 = "Error: file size changed during writing file \'%s\'\n";
        goto LAB_00404c6c;
      }
      goto LAB_00404958;
    }
    if ((*(uint *)(param_5 + 2) & 0xb000) == 0x2000) {
      iVar7 = FUN_00404734(param_5,*param_2,local_14);
      return iVar7;
    }
    if (uVar21 == 0xa000) {
      iVar7 = FUN_004047a8(param_1,param_5,*param_2,local_14);
      return iVar7;
    }
    if ((uVar21 == 0xc000) || (uVar21 == 0x1000)) {
      uVar20 = *param_2;
LAB_00404d60:
      iVar7 = FUN_004045e4(param_5,uVar20,0,0,uVar1);
      return iVar7;
    }
  }
  else {
    if (uVar1 == 0x6000) {
      uVar5 = 3;
      goto LAB_00404ac4;
    }
    if (uVar1 == 0xa000) {
      uVar5 = 2;
      goto LAB_00404ac4;
    }
    if (uVar1 == 0xc000) {
      uVar5 = 6;
      goto LAB_00404ac4;
    }
    if (uVar1 == 0x1000) {
      uVar5 = 5;
      goto LAB_00404ac4;
    }
  }
  pcVar14 = "Error: file \'%s\' has unknown inode type\n";
LAB_00404c6c:
  fprintf(stderr,pcVar14,param_1);
  return -1;
}

