// 功能：功能未能确认；可见对 fgets、feof 的调用。
// rea decompile_all
// name: FUN_0010b6e4
// address: 0x10b6e4
// body: available
// range: 0x10b6e4-0x10b9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010b6e4(FILE *param_1,long param_2)

{
  char *__s1;
  char cVar1;
  FILE *pFVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  __pid_t _Var6;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  long lVar10;
  char local_2000 [9];
  char local_1ff7 [8183];
  
  pcVar9 = local_2000;
  do {
    pcVar7 = fgets(pcVar9,0x2000,param_1);
    if (pcVar7 == (char *)0x0) {
      iVar4 = feof(param_1);
      return -(uint)(iVar4 == 0);
    }
    pcVar7 = strchr(pcVar9,10);
    if (pcVar7 == (char *)0x0) {
      iVar4 = feof(param_1);
      pFVar2 = _stderr;
      if (iVar4 == 0) {
        if ((DAT_00150b0c >> 3 & 1) == 0) {
          return -1;
        }
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libblkid","CONFIG");
        pcVar7 = "config file: missing newline at line \'%s\'.";
        goto LAB_0010b848;
      }
      sVar8 = strlen(pcVar9);
      pcVar7 = pcVar9 + sVar8;
    }
    *pcVar7 = '\0';
    if ((pcVar9 <= pcVar7 + -1) && (pcVar7[-1] == '\r')) {
      pcVar7[-1] = '\0';
    }
    lVar3 = 0;
    do {
      lVar10 = lVar3;
      cVar1 = pcVar9[lVar10];
      __s1 = pcVar9 + lVar10;
      lVar3 = lVar10 + 1;
    } while (cVar1 == ' ' || cVar1 == '\t');
  } while (cVar1 == '#' || cVar1 == '\0');
  iVar4 = strncmp(__s1,"SEND_UEVENT=",0xc);
  if (iVar4 == 0) {
    if (local_1ff7[lVar10 + 3] != '\0') {
      iVar4 = strcasecmp(local_1ff7 + lVar10 + 3,"yes");
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 0xc) = 1;
        return 0;
      }
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
  }
  else {
    iVar4 = strncmp(__s1,"CACHE_FILE=",0xb);
    if (iVar4 == 0) {
      if (local_1ff7[lVar10 + 2] != '\0') {
        pcVar9 = strdup(local_1ff7 + lVar10 + 2);
        *(char **)(param_2 + 0x10) = pcVar9;
        return 0;
      }
    }
    else {
      iVar4 = strncmp(__s1,"EVALUATE=",9);
      pFVar2 = _stderr;
      if (iVar4 != 0) {
        if ((DAT_00150b0c >> 3 & 1) != 0) {
          _Var6 = getpid();
          fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libblkid","CONFIG");
          pcVar7 = "config file: unknown option \'%s\'.";
          pcVar9 = __s1;
LAB_0010b848:
          FUN_0010b648(pcVar7,pcVar9);
        }
        return -1;
      }
      if (local_1ff7[lVar10] != '\0') {
        pcVar9 = local_1ff7 + lVar10;
        while ((pcVar9 != (char *)0x0 && (*pcVar9 != '\0'))) {
          iVar4 = *(int *)(param_2 + 8);
          if (1 < iVar4) {
LAB_0010b958:
            pFVar2 = _stderr;
            if ((DAT_00150b0c >> 3 & 1) == 0) {
              return -1;
            }
            _Var6 = getpid();
            fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libblkid","CONFIG");
            pcVar7 = "config file: unknown evaluation method \'%s\'.";
            goto LAB_0010b848;
          }
          pcVar7 = strchr(pcVar9,0x2c);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          iVar5 = strcmp(pcVar9,"udev");
          if (iVar5 == 0) {
            *(undefined4 *)(param_2 + (long)iVar4 * 4) = 0;
          }
          else {
            iVar5 = strcmp(pcVar9,"scan");
            if (iVar5 != 0) goto LAB_0010b958;
            *(undefined4 *)(param_2 + (long)iVar4 * 4) = 1;
          }
          *(int *)(param_2 + 8) = iVar4 + 1;
          if (pcVar7 == (char *)0x0) {
            return 0;
          }
          pcVar9 = pcVar7 + 1;
        }
      }
    }
  }
  return 0;
}

