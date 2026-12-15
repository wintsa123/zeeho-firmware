// 功能：功能未能确认；可见对 strrchr、getenv 的调用。
// rea decompile_all
// name: FUN_0047f388
// address: 0x47f388
// body: available
// range: 0x47f388-0x47f663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047f388(char *param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  DIR *__dirp;
  dirent64 *pdVar6;
  char *pcVar7;
  undefined **__ptr;
  long lVar8;
  char *pcVar9;
  size_t sVar10;
  ulong uVar11;
  undefined *__ptr_00;
  long lVar12;
  int iVar13;
  undefined *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_88 = &DAT_004a3173;
  pcVar4 = strrchr(param_1,0x2f);
  if (pcVar4 == (char *)0x0) {
    if (param_2 == 0) {
      if ((*(uint *)*DAT_004be470 >> 4 & 1) == 0) {
        pcVar4 = getenv("PATH");
      }
      else {
        pcVar4 = *(char **)((uint *)*DAT_004be470 + 2);
      }
      if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
         ((*pcVar4 != ':' || (pcVar4[1] != '\0')))) {
        uVar11 = 1;
        pcVar9 = pcVar4;
        while ((pcVar7 = strchr(pcVar9,0x3a), pcVar7 != (char *)0x0 &&
               (pcVar9 = pcVar7 + 1, pcVar7[1] != '\0'))) {
          uVar11 = (ulong)((int)uVar11 + 1);
        }
        __ptr = (undefined **)FUN_00408b4c(-(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3);
        lVar12 = 1;
        pcVar4 = (char *)FUN_00408bb4(pcVar4);
        *__ptr = pcVar4;
        while( true ) {
          iVar13 = (int)lVar12;
          pcVar9 = strchr(pcVar4,0x3a);
          __ptr_00 = (undefined *)0x0;
          if (pcVar9 == (char *)0x0) break;
          pcVar4 = pcVar9 + 1;
          *pcVar9 = '\0';
          if (pcVar9[1] == '\0') {
            __ptr_00 = (undefined *)0x0;
            break;
          }
          __ptr[lVar12] = pcVar4;
          lVar12 = lVar12 + 1;
        }
        goto LAB_0047f3d0;
      }
    }
    __ptr_00 = (undefined *)0x0;
    pcVar4 = param_1;
  }
  else {
    pcVar4 = pcVar4 + 1;
    __ptr_00 = (undefined *)FUN_00408bd8(param_1,(int)pcVar4 - (int)param_1);
    local_88 = __ptr_00;
  }
  __ptr = &local_88;
  iVar13 = 1;
  param_1 = pcVar4;
LAB_0047f3d0:
  lVar12 = 0;
  sVar5 = strlen(param_1);
  do {
    __dirp = opendir(__ptr[lVar12]);
    if (__dirp != (DIR *)0x0) {
      while (pdVar6 = readdir64(__dirp), pdVar6 != (dirent64 *)0x0) {
        pcVar4 = pdVar6->d_name;
        if ((((*param_1 != '\0') || (pdVar6->d_name[0] != '.')) ||
            ((pdVar6->d_name[1] != '\0' &&
             ((pdVar6->d_name[1] != '.' || (pdVar6->d_name[2] != '\0')))))) &&
           (lVar8 = FUN_00407d64(pcVar4,param_1), lVar8 != 0)) {
          pcVar9 = (char *)FUN_00407ec4(__ptr[lVar12],pcVar4);
          iVar3 = FUN_004076b0(pcVar9,auStack_80);
          if ((iVar3 == 0) || (iVar3 = FUN_004076d0(pcVar9,auStack_80), iVar3 == 0)) {
            sVar10 = strlen(pcVar4);
            pcVar9 = (char *)FUN_00408b70(pcVar9,(int)sVar10 + 2);
            strcpy(pcVar9,pcVar4);
            if ((local_70 & 0xf000) == 0x4000) {
              pcVar9[sVar10 & 0xffffffff] = '/';
              pcVar9[(int)sVar10 + 1] = '\0';
            }
            else if (param_2 == 1) goto LAB_0047f5f8;
            puVar2 = DAT_004be470;
            for (pcVar4 = pcVar9; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
              if (0x5e < (byte)(*pcVar4 - 0x20U)) goto LAB_0047f5f8;
            }
            lVar8 = FUN_00486e7c(DAT_004be470[10],0x804,*(undefined4 *)(DAT_004be470 + 0xb));
            puVar2[10] = lVar8;
            uVar1 = *(uint *)(puVar2 + 0xb);
            *(char **)(lVar8 + (ulong)uVar1 * 8) = pcVar9;
            *(uint *)(puVar2 + 0xb) = uVar1 + 1;
          }
          else {
LAB_0047f5f8:
            free(pcVar9);
          }
        }
      }
      closedir(__dirp);
    }
    lVar12 = lVar12 + 1;
    if (iVar13 <= (int)lVar12) {
      if (__ptr != &local_88) {
        free(*__ptr);
        free(__ptr);
      }
      free(__ptr_00);
      return sVar5 & 0xffffffff;
    }
  } while( true );
}

