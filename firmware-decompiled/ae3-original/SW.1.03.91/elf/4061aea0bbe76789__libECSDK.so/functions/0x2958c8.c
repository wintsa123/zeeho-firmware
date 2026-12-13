// 功能：功能未能确认；可见对 fopen、__errno_location 的调用。
// rea decompile_all
// name: ReadDDNSSettingsFromConfFile
// address: 0x2958c8
// body: available
// range: 0x2958c8-0x295aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong ReadDDNSSettingsFromConfFile
                (undefined8 param_1,char *param_2,undefined1 *param_3,char *param_4,
                undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  FILE *__stream;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  byte local_3f8;
  undefined1 auStack_3f7 [1015];
  
  local_3f8 = 0;
  memset(auStack_3f7,0,0x3f0);
  __stream = fopen(param_2,"r");
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (char *)0x0) {
    *param_4 = '\0';
  }
  if (param_5 == (undefined4 *)0x0) {
    if (__stream == (FILE *)0x0) goto LAB_002959f8;
  }
  else {
    *param_5 = 0;
    if (__stream == (FILE *)0x0) {
LAB_002959f8:
      piVar3 = __errno_location();
      if (*piVar3 == 2) {
        return 2;
      }
      uVar5 = LogMsgWithLevel(0,"ERROR: Config file exists, but cannot be opened.");
      return uVar5;
    }
    iVar1 = FUN_00295608(&local_3f8,"DomainDiscoveryDisabled",__stream);
    if ((iVar1 != 0) && (iVar1 = strcasecmp((char *)&local_3f8,"true"), iVar1 == 0)) {
      *param_5 = 1;
    }
  }
  if (((param_3 == (undefined1 *)0x0) ||
      (iVar1 = FUN_00295608(&local_3f8,"hostname",__stream), iVar1 == 0)) ||
     (lVar6 = MakeDomainNameFromDNSNameString(param_3,&local_3f8), lVar6 != 0)) {
    if (param_4 == (char *)0x0) {
      local_3f8 = 0;
      FUN_00295608(&local_3f8,"secret-64",__stream);
      uVar2 = fclose(__stream);
      return (ulong)uVar2;
    }
    iVar1 = FUN_00295608(&local_3f8,&LAB_0040b170,__stream);
    if ((iVar1 == 0) || (lVar6 = MakeDomainNameFromDNSNameString(param_4,&local_3f8), lVar6 != 0)) {
      local_3f8 = 0;
      FUN_00295608(&local_3f8,"secret-64",__stream);
      fclose(__stream);
      if (*param_4 == '\0') {
        return 0;
      }
      if (local_3f8 == 0) {
        return 0;
      }
      uVar4 = mDNSPlatformMemAllocate(0x1810);
      uVar5 = mDNS_SetSecretForDomain(param_1,uVar4,param_4,param_4,&local_3f8,0,0,0);
      if ((int)uVar5 == 0) {
        return uVar5;
      }
      uVar5 = LogMsgWithLevel(0,"ERROR: mDNS_SetSecretForDomain returned %d for domain %##s",
                              uVar5 & 0xffffffff,param_4);
      return uVar5;
    }
  }
  LogMsgWithLevel(0,"ERROR: malformatted config file");
  uVar2 = fclose(__stream);
  return (ulong)uVar2;
}

