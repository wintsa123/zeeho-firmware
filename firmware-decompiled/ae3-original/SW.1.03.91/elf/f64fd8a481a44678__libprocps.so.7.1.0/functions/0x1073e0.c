// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: FUN_001073e0
// address: 0x1073e0
// body: available
// range: 0x1073e0-0x107563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001073e0(undefined8 param_1,long param_2)

{
  char *param3;
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *__s;
  undefined4 local_4;
  
  pcVar6 = DAT_0011e808;
  pcVar4 = DAT_0011e800;
  local_4 = 0x20000;
  *DAT_0011e808 = '\0';
  iVar1 = FUN_001071f8(pcVar4,0x20000,param_1,"cgroup",0);
  pcVar4 = DAT_0011e800 + iVar1;
  for (__s = DAT_0011e800; __s < pcVar4; __s = __s + iVar1) {
    if (*__s == '\0') {
      iVar1 = 1;
    }
    else {
      sVar3 = strlen(__s);
      iVar1 = (int)sVar3;
      if (__s[(long)iVar1 + -1] != '/') {
        iVar2 = 0x20000 - ((int)pcVar6 - (int)DAT_0011e808);
        if (iVar2 < 2) break;
        param3 = "";
        if (DAT_0011e808 < pcVar6) {
          param3 = ",";
        }
        iVar2 = snprintf(pcVar6,(long)iVar2,"%s",param3);
        if (0x20000 - ((int)pcVar6 - (int)DAT_0011e808) <= iVar2) break;
        pcVar6 = pcVar6 + iVar2;
        iVar2 = escape_str(pcVar6,__s,0x20000 - ((int)pcVar6 - (int)DAT_0011e808),&local_4);
        pcVar6 = pcVar6 + iVar2;
      }
    }
  }
  pcVar4 = DAT_0011e808;
  if (*DAT_0011e808 == '\0') {
    pcVar4 = "-";
  }
  puVar5 = (undefined8 *)FUN_00106434(pcVar4);
  pcVar4 = (char *)*puVar5;
  *(undefined8 **)(param_2 + 0x1e0) = puVar5;
  pcVar6 = strstr(pcVar4,":name=");
  if ((pcVar6 != (char *)0x0) && (pcVar6[6] != '\0')) {
    pcVar4 = pcVar6 + 6;
  }
  pcVar4 = strdup(pcVar4);
  *(char **)(param_2 + 0x1e8) = pcVar4;
  return;
}

