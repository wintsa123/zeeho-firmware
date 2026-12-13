// 功能：功能未能确认；可见对 strchr、atoi 的调用。
// rea decompile_all
// name: FUN_00407874
// address: 0x407874
// body: available
// range: 0x407874-0x407ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407874(undefined8 param_1,char param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  size_t sVar6;
  undefined8 uVar7;
  char *__haystack;
  undefined2 local_10 [2];
  int local_c;
  uint local_8;
  uint local_4;
  
  pcVar3 = strchr(param_3,0x20);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar3 = '\0';
  uVar1 = atoi(param_3);
  if (4 < uVar1) {
    return 0xffffffff;
  }
  if ((1L << ((ulong)uVar1 & 0x3f) & 0x17U) == 0) {
    return 0xffffffff;
  }
  pcVar4 = strchr(pcVar3 + 1,0x20);
  if (pcVar4 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar4 = '\0';
  iVar2 = __isoc99_sscanf(pcVar3 + 1,"%x",&local_c);
  if (iVar2 != 1) {
    return 0xffffffff;
  }
  if (local_c == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_00436f30(param_1);
  if (iVar2 == 0) {
    if (param_2 != '\0') {
      return 0xffffffff;
    }
  }
  else if (param_2 == '\0') {
    return 0xffffffff;
  }
  iVar2 = __isoc99_sscanf(pcVar4 + 1,"%x",&local_8);
  if (iVar2 != 1) {
    return 0xffffffff;
  }
  if (0xff < local_8) {
    return 0xffffffff;
  }
  pcVar3 = strchr(pcVar4 + 1,0x20);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar2 = __isoc99_sscanf(pcVar3 + 1,"%x",&local_4);
  if (iVar2 != 1) {
    return 0xffffffff;
  }
  if ((local_4 & 0x1108) == 0) {
    return 0xffffffff;
  }
  pcVar3 = strchr(pcVar3 + 1,0x20);
  if (pcVar3 == (char *)0x0) {
    return 0xffffffff;
  }
  if ((pcVar3[1] & 0xdfU) == 0) {
    return 0xffffffff;
  }
  pcVar4 = strchr(pcVar3 + 1,0x20);
  if (pcVar4 == (char *)0x0) {
LAB_00407a9c:
    __haystack = (char *)0x0;
  }
  else {
    *pcVar4 = '\0';
    __haystack = pcVar4 + 1;
    if (__haystack == (char *)0x0) goto LAB_00407a9c;
    if ((pcVar4[1] != '\0') && (pcVar4 = strstr(__haystack,"cpt="), pcVar4 != (char *)0x0)) {
      pcVar5 = strchr(__haystack,0x20);
      __haystack = pcVar5;
      if (pcVar5 != (char *)0x0) {
        __haystack = pcVar5 + 1;
        *pcVar5 = '\0';
      }
      iVar2 = FUN_00407498(pcVar4 + 4,local_10);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_00407a28;
    }
  }
  local_10[0] = 1;
LAB_00407a28:
  pcVar4 = (char *)0x0;
  if (__haystack != (char *)0x0) {
    if (*__haystack == '\0') {
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = strstr(__haystack,"svc_info=\'");
      if (pcVar4 != (char *)0x0) {
        pcVar4 = pcVar4 + 9;
        sVar6 = strlen(pcVar4);
        FUN_00415a98(pcVar4,sVar6,pcVar4,sVar6);
      }
    }
  }
  uVar7 = FUN_00436f9c(param_1,(ulong)uVar1,local_c,pcVar3 + 1,(undefined1)local_8,
                       (undefined2)local_4,pcVar4,local_10);
  return uVar7;
}

