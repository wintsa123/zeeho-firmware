// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_00135f74
// address: 0x135f74
// body: available
// range: 0x135f74-0x136157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00135f74(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char *__s;
  char *__s_00;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [24];
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == (char *)0x0)) ||
     ((*param_2 == '\0' || (__s = (char *)(*(code *)PTR_strdup_00161b30)(), __s == (char *)0x0)))) {
    return false;
  }
  __s_00 = (char *)(*(code *)PTR_strdup_00161b30)(param_2);
  if (__s_00 == (char *)0x0) {
    bVar1 = false;
    goto LAB_0013607c;
  }
  sVar3 = strlen(__s_00);
  if (__s_00[sVar3 - 1] == '.') {
    __s_00[sVar3 - 1] = '\0';
  }
  sVar3 = strlen(__s);
  if (__s[sVar3 - 1] == '.') {
    __s[sVar3 - 1] = '\0';
  }
  pcVar4 = strchr(__s,0x2a);
  if (pcVar4 == (char *)0x0) {
LAB_00136038:
    iVar2 = FUN_00121f5c(__s,__s_00);
    bVar1 = iVar2 != 0;
  }
  else {
    iVar2 = inet_pton(2,__s_00,auStack_28);
    if ((iVar2 < 1) && (iVar2 = inet_pton(10,__s_00,auStack_18), iVar2 < 1)) {
      pcVar5 = strchr(__s,0x2e);
      if ((pcVar5 == (char *)0x0) ||
         (((pcVar6 = strchr(pcVar5 + 1,0x2e), pcVar6 == (char *)0x0 || (pcVar5 < pcVar4)) ||
          (iVar2 = FUN_00121fdc(__s,&DAT_0014d99d,4), iVar2 != 0)))) goto LAB_00136038;
      pcVar6 = strchr(__s_00,0x2e);
      if ((((pcVar6 == (char *)0x0) || (iVar2 = FUN_00121f5c(pcVar5,pcVar6), iVar2 == 0)) ||
          ((long)pcVar6 - (long)__s_00 < (long)pcVar5 - (long)__s)) ||
         ((iVar2 = FUN_00121fdc(__s,__s_00,(long)pcVar4 - (long)__s), iVar2 == 0 ||
          (iVar2 = FUN_00121fdc(pcVar4 + 1,(long)pcVar6 - ((long)pcVar5 - (long)(pcVar4 + 1))),
          iVar2 == 0)))) goto LAB_00136068;
      bVar1 = true;
    }
    else {
LAB_00136068:
      bVar1 = false;
    }
  }
  (*(code *)PTR_free_00161b20)(__s_00);
LAB_0013607c:
  (*(code *)PTR_free_00161b20)(__s);
  return bVar1;
}

