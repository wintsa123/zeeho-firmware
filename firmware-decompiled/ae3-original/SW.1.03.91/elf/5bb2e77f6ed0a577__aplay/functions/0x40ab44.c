// 功能：功能未能确认；可见对 sprintf、strftime 的调用。
// rea decompile_all
// name: FUN_0040ab44
// address: 0x40ab44
// body: available
// range: 0x40ab44-0x40acab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_0040ab44(char *param_1,size_t param_2,char *param_3,tm *param_4,uint param_5)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  char local_2000;
  undefined1 local_1fff [4095];
  char local_1000 [4096];
  
  local_2000 = '\0';
  memset(local_1fff,0,0xfff);
  local_1000[0] = '\0';
  memset(local_1000 + 1,0,0xfff);
  if (param_3 == (char *)0x0) {
    *param_1 = '\0';
    sVar2 = 0;
  }
  else {
    pcVar5 = &local_2000;
    while (*param_3 != '\0') {
      pcVar6 = param_3;
      if (*param_3 == '%') {
        pcVar6 = param_3 + 1;
        cVar1 = *pcVar6;
        local_1000[0] = '\0';
        if (cVar1 == '\0') {
LAB_0040ac1c:
          pcVar6 = param_3;
          if (local_1000[0] == '\0') goto LAB_0040ac80;
          lVar4 = 0;
          do {
            cVar1 = local_1000[lVar4];
            pcVar3 = pcVar5 + lVar4;
            pcVar5[lVar4] = cVar1;
            lVar4 = lVar4 + 1;
          } while (cVar1 != '\0');
        }
        else {
          if (cVar1 == 'v') {
            sprintf(local_1000,"%02d",(ulong)param_5);
            param_3 = pcVar6;
            goto LAB_0040ac1c;
          }
          pcVar3 = pcVar5 + 2;
          *pcVar5 = '%';
          pcVar5[1] = cVar1;
        }
      }
      else {
LAB_0040ac80:
        pcVar3 = pcVar5 + 1;
        *pcVar5 = *pcVar6;
      }
      pcVar5 = pcVar3;
      param_3 = pcVar6 + 1;
    }
    *pcVar5 = '\0';
    sVar2 = strftime(param_1,param_2,&local_2000,param_4);
  }
  return sVar2;
}

