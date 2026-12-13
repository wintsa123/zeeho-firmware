// 功能：功能未能确认；可见对 fuse_fs_readlink、strlen 的调用。
// rea decompile_all
// name: FUN_00118b3c
// address: 0x118b3c
// body: available
// range: 0x118b3c-0x118d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00118b3c(undefined8 param_1,char *param_2,ulong param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *__s;
  char *local_8;
  
  puVar5 = (undefined8 *)FUN_00117b98();
  iVar4 = FUN_00117bb0(puVar5,param_1,&local_8);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = fuse_fs_readlink(puVar5[3],local_8,param_2,param_3);
  if ((((iVar4 == 0) && (*(int *)(puVar5 + 2) != 0)) && (*param_2 == '/')) &&
     (*(char *)*puVar5 == '/')) {
    pcVar10 = local_8;
    __s = param_2;
    do {
      if (*__s == '/') {
        pcVar7 = __s + 1;
        pcVar8 = pcVar10;
      }
      else {
        for (; *pcVar10 == '/'; pcVar10 = pcVar10 + 1) {
        }
        pcVar7 = __s;
        pcVar8 = pcVar10;
        while( true ) {
          cVar1 = *pcVar7;
          cVar2 = *pcVar8;
          if (cVar1 != cVar2) break;
          if (cVar1 == '\0') goto LAB_00118c28;
          if (cVar1 == '/') goto LAB_00118bd0;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        if (cVar1 == '\0') {
          if (cVar2 != '/') goto LAB_00118c28;
        }
        else if ((cVar1 != '/') || (cVar2 != '\0')) goto LAB_00118c28;
      }
LAB_00118bd0:
      pcVar10 = pcVar8;
      __s = pcVar7;
    } while( true );
  }
LAB_00118d18:
  free(local_8);
  return iVar4;
LAB_00118c28:
  if ((long)puVar5[1] <= (long)__s - (long)param_2) {
    for (; *pcVar10 == '/'; pcVar10 = pcVar10 + 1) {
    }
    iVar9 = 0;
    while (*pcVar10 != '\0') {
      for (; *pcVar10 != '/' && *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
      }
      for (; *pcVar10 == '/'; pcVar10 = pcVar10 + 1) {
      }
      iVar9 = iVar9 + 1;
    }
    if (iVar9 != 0) {
      uVar3 = iVar9 - 1;
      sVar6 = strlen(__s);
      if ((long)(int)(uVar3 * 3) + 2 + sVar6 <= param_3) {
        pcVar10 = param_2 + (int)(uVar3 * 3);
        if (sVar6 == 0) {
          if (uVar3 == 0) {
            strcpy(pcVar10,".");
            goto LAB_00118d18;
          }
          *pcVar10 = '\0';
        }
        else {
          memmove(pcVar10,__s,sVar6 + 1);
        }
        pcVar10 = param_2 + (ulong)uVar3 * 3;
        for (; param_2 != pcVar10; param_2 = param_2 + 3) {
          param_2[0] = '.';
          param_2[1] = '.';
          param_2[2] = '/';
        }
      }
    }
  }
  goto LAB_00118d18;
}

