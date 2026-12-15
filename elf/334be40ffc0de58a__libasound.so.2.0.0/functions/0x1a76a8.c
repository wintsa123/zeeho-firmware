// 功能：功能未能确认；可见对 strdup、strcmp 的调用。
// rea decompile_all
// name: snd_use_case_get
// address: 0x1a76a8
// body: available
// range: 0x1a76a8-0x1a794f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_use_case_get(long *param_1,char *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *__ptr;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x21));
  if (param_2 == (char *)0x0) {
    pcVar3 = (char *)*param_1;
LAB_001a76e4:
    pcVar3 = strdup(pcVar3);
  }
  else {
    iVar2 = strcmp(param_2,"_verb");
    if (iVar2 == 0) {
      if (param_1[0x1c] == 0) goto LAB_001a7948;
      pcVar3 = *(char **)(param_1[0x1c] + 0x18);
      goto LAB_001a76e4;
    }
    iVar2 = strcmp(param_2,"_file");
    if (iVar2 != 0) {
      if (*param_2 == '_') goto LAB_001a7948;
      bVar1 = *param_2 != '=';
      if (!bVar1) {
        param_2 = param_2 + 1;
      }
      pcVar3 = strchr(param_2,0x2f);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = (char *)0x0;
        pcVar5 = (char *)0x0;
        __ptr = param_2;
LAB_001a77ec:
        if (pcVar5 == (char *)0x0 && pcVar3 == (char *)0x0) goto LAB_001a77f8;
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) goto LAB_001a787c;
        lVar8 = FUN_001a6a54(param_1,pcVar3);
LAB_001a786c:
        if (lVar8 == 0) {
LAB_001a7870:
          if (bVar1) goto LAB_001a7800;
          iVar2 = -2;
          goto LAB_001a78a4;
        }
        if (pcVar5 == (char *)0x0) {
LAB_001a7888:
          iVar2 = FUN_001a6030(param_3,lVar8 + 0x88,__ptr);
          if (iVar2 == -2) goto LAB_001a7870;
          goto LAB_001a78a4;
        }
        lVar7 = FUN_001a5e6c(param_1,lVar8,pcVar5,0);
        if (((lVar7 == 0) || (iVar2 = FUN_001a6030(param_3,lVar7 + 0x78,__ptr), iVar2 == -2)) &&
           ((lVar7 = FUN_001a5ee4(param_1,lVar8,pcVar5,0), lVar7 == 0 ||
            (iVar2 = FUN_001a6030(param_3,lVar7 + 0x78,__ptr), iVar2 == -2)))) {
          if (bVar1) goto LAB_001a7888;
          iVar2 = -2;
        }
        if (param_2 != __ptr) goto LAB_001a78ac;
      }
      else {
        pcVar5 = pcVar3 + 1;
        __ptr = strndup(param_2,(long)pcVar3 - (long)param_2);
        pcVar4 = strchr(pcVar5,0x2f);
        if (pcVar4 != (char *)0x0) {
          pcVar3 = pcVar4 + 1;
          if (pcVar5 != pcVar4) goto LAB_001a77dc;
          pcVar5 = (char *)0x0;
          goto LAB_001a77ec;
        }
        sVar6 = strlen(pcVar3);
        pcVar4 = pcVar3 + sVar6;
        if (pcVar5 != pcVar4) {
          pcVar3 = (char *)0x0;
LAB_001a77dc:
          pcVar5 = strndup(pcVar5,(long)pcVar4 - (long)pcVar5);
          goto LAB_001a77ec;
        }
LAB_001a77f8:
        pcVar5 = (char *)0x0;
        if (bVar1) {
LAB_001a787c:
          lVar8 = param_1[0x1c];
          goto LAB_001a786c;
        }
LAB_001a7800:
        iVar2 = FUN_001a6030(param_3,param_1 + 0x1a,__ptr);
LAB_001a78a4:
        if (param_2 != __ptr) {
LAB_001a78ac:
          free(__ptr);
        }
        if (pcVar5 == (char *)0x0) goto LAB_001a76f4;
      }
      free(pcVar5);
      goto LAB_001a76f4;
    }
    if ((*param_1 == 0) || ((char)param_1[0xb] == '\0')) {
LAB_001a7948:
      iVar2 = -2;
      goto LAB_001a76f4;
    }
    pcVar3 = strndup((char *)(param_1 + 0xb),0x100);
  }
  *param_3 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = 0;
  }
LAB_001a76f4:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x21));
  return iVar2;
}

