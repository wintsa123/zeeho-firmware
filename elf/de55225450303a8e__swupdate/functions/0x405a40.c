// 功能：功能未能确认；可见对 fwrite、__errno_location 的调用。
// rea decompile_all
// name: FUN_00405a40
// address: 0x405a40
// body: available
// range: 0x405a40-0x405db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405a40(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  
  pcVar9 = DAT_0043a440 + DAT_0043a458;
  pcVar8 = DAT_0043a440;
  if (*DAT_0043a440 == '\0') {
    if (DAT_0043a440 < pcVar9) {
      do {
        pcVar8 = pcVar8 + 1;
        if (*pcVar8 != '\0') goto LAB_00405a98;
      } while (pcVar8 != pcVar9);
    }
    fwrite("## Error: environment is empty\n",1,0x1f,stderr);
    return 0xffffffff;
  }
LAB_00405a98:
  if (pcVar9 <= pcVar8) {
LAB_00405b68:
    fwrite("## Error: environment not terminated\n",1,0x25,stderr);
    piVar7 = __errno_location();
    *piVar7 = 0x16;
    return 0xffffffff;
  }
  pcVar10 = pcVar8;
  while (pcVar3 = pcVar10 + 1, pcVar10[1] != '\0') {
    pcVar10 = pcVar3;
    if (pcVar3 == pcVar9) goto LAB_00405b68;
  }
  if ((param_1 == (char *)0x0) ||
     (pcVar3 = (char *)thunk_FUN_00404c2c(param_1,pcVar8), pcVar3 == (char *)0x0))
  goto LAB_00405ac4;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar2 = FUN_00407100(param_1,8);
    if (iVar2 != 0) {
      pcVar8 = "Can\'t delete \"%s\"\n";
      goto LAB_00405ce0;
    }
  }
  else {
    iVar2 = FUN_00407100(param_1,0x20);
    if (iVar2 != 0) {
LAB_00405d50:
      pcVar8 = "Can\'t overwrite \"%s\"\n";
LAB_00405ce0:
      printf(pcVar8,param_1);
      piVar7 = __errno_location();
      *piVar7 = 0x1e;
      return 0xffffffff;
    }
    iVar2 = FUN_00407100(param_1,0x40);
    if (iVar2 != 0) {
      pcVar6 = (char *)FUN_004058e0(param_1);
      pcVar9 = "";
      if (pcVar6 != (char *)0x0) {
        pcVar9 = pcVar6;
      }
      iVar2 = strcmp(pcVar3,pcVar9);
      if (iVar2 != 0) goto LAB_00405d50;
    }
  }
  cVar1 = pcVar10[2];
  pcVar10 = pcVar10 + 2;
  if (cVar1 == '\0') {
    *pcVar8 = '\0';
  }
  else {
    while( true ) {
      while( true ) {
        *pcVar8 = cVar1;
        pcVar10 = pcVar10 + 1;
        if (cVar1 == '\0') break;
        cVar1 = *pcVar10;
        pcVar8 = pcVar8 + 1;
      }
      cVar1 = *pcVar10;
      if (cVar1 == '\0') break;
      pcVar8 = pcVar8 + 1;
    }
  }
  pcVar8[1] = '\0';
  if (param_2 == (char *)0x0) {
    return 0;
  }
  goto LAB_00405aec;
LAB_00405ac4:
  pcVar8 = pcVar10 + 2;
  if (pcVar10[2] == '\0') goto code_r0x00405ad0;
  goto LAB_00405a98;
code_r0x00405ad0:
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar2 = FUN_00407100(param_1,0x10);
    if (iVar2 != 0) {
      printf("Can\'t create \"%s\"\n",param_1);
      piVar7 = __errno_location();
      *piVar7 = 0x1e;
      return 0xffffffff;
    }
LAB_00405aec:
    if (*param_2 != '\0') {
      cVar1 = *DAT_0043a440;
      pcVar8 = DAT_0043a440 + DAT_0043a458;
      pcVar9 = DAT_0043a440;
      if (cVar1 == '\0') {
        if (DAT_0043a440 < pcVar8) {
          do {
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar9;
            if (cVar1 != '\0') goto LAB_00405bd8;
          } while (pcVar9 != pcVar8);
        }
        fwrite("## Error: environment is empty\n",1,0x1f,stderr);
        return 0xffffffff;
      }
LAB_00405bd8:
      for (; (pcVar10 = pcVar9 + 1, cVar1 != '\0' || (*pcVar10 != '\0')); pcVar9 = pcVar9 + 1) {
        cVar1 = *pcVar10;
      }
      if (DAT_0043a440 < pcVar9) {
        pcVar9 = pcVar9 + 1;
      }
      sVar4 = strlen(param_1);
      sVar5 = strlen(param_2);
      if ((long)pcVar8 - (long)pcVar9 < (long)((int)sVar5 + (int)sVar4 + 3)) {
        fprintf(stderr,"Error: environment overflow, \"%s\" deleted\n",param_1);
        return 0xffffffff;
      }
      cVar1 = *param_1;
      *pcVar9 = cVar1;
      while (cVar1 != '\0') {
        param_1 = param_1 + 1;
        cVar1 = *param_1;
        pcVar9 = pcVar9 + 1;
        *pcVar9 = cVar1;
      }
      *pcVar9 = '=';
      do {
        pcVar8 = pcVar9;
        cVar1 = *param_2;
        pcVar9 = pcVar8 + 1;
        *pcVar9 = cVar1;
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      pcVar8[2] = '\0';
    }
  }
  return 0;
}

