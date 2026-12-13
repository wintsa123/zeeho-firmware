// 功能：功能未能确认；可见对 poptReadConfigFile、strstr 的调用。
// rea decompile_all
// name: poptReadDefaultConfig
// address: 0x105e24
// body: available
// range: 0x105e24-0x105fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int poptReadDefaultConfig(long param_1)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  int local_8c;
  void *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (*(long *)(param_1 + 0x2a8) != 0) {
    iVar1 = poptReadConfigFile(param_1,"/etc/popt");
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00107bb0("/etc/popt.d",auStack_80);
    if ((iVar1 == 0) && ((local_70 & 0xf000) == 0x4000)) {
      local_8c = 0;
      local_88 = (void *)0x0;
      iVar1 = FUN_0010544c("/etc/popt.d/*",&local_8c,&local_88);
      if (iVar1 != 0) {
        return iVar1;
      }
      for (lVar5 = 0; (int)lVar5 < local_8c; lVar5 = lVar5 + 1) {
        lVar6 = lVar5 * 8;
        pcVar2 = *(char **)((long)local_88 + lVar6);
        if ((((pcVar2 != (char *)0x0) && (pcVar4 = strstr(pcVar2,".rpmnew"), pcVar4 == (char *)0x0))
            && (pcVar4 = strstr(pcVar2,".rpmsave"), pcVar4 == (char *)0x0)) &&
           ((iVar1 = FUN_00107bb0(pcVar2,auStack_80), iVar1 != 0 || ((local_70 & 0xd000) == 0x8000))
           )) {
          iVar1 = poptReadConfigFile(param_1,pcVar2);
          free(*(void **)((long)local_88 + lVar6));
          *(undefined8 *)((long)local_88 + lVar6) = 0;
          if (iVar1 != 0) goto LAB_00105fb4;
        }
      }
      iVar1 = 0;
LAB_00105fb4:
      free(local_88);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    pcVar2 = getenv("HOME");
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      pcVar4 = malloc(sVar3 + 0x14);
      if (pcVar4 == (char *)0x0) {
        return -0x10;
      }
      pcVar2 = stpcpy(pcVar4,pcVar2);
      strcpy(pcVar2,"/.popt");
      iVar1 = poptReadConfigFile(param_1,pcVar4);
      free(pcVar4);
      return iVar1;
    }
  }
  return 0;
}

