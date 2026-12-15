// 功能：功能未能确认；可见对 Util_getUserCredentials、snprintf 的调用。
// rea decompile_all
// name: Util_checkCredentials
// address: 0x423d44
// body: available
// range: 0x423d44-0x423e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool Util_checkCredentials(undefined8 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  char acStack_300 [255];
  undefined1 local_201;
  char cStack_200;
  char acStack_1ff [254];
  undefined1 local_101;
  char acStack_100 [255];
  undefined1 local_1;
  
  lVar3 = Util_getUserCredentials();
  if (lVar3 == 0) {
    return false;
  }
  cVar1 = *(char *)(lVar3 + 0x18);
  if (cVar1 == '\x02') {
    snprintf(acStack_100,3,"%c%c",(ulong)**(byte **)(lVar3 + 8),(ulong)(*(byte **)(lVar3 + 8))[1]);
    param_2 = crypt(param_2,acStack_100);
  }
  else {
    if (cVar1 == '\x03') {
      local_101 = 0;
      strncpy(&cStack_200,*(char **)(lVar3 + 8),0xff);
      pcVar6 = strchr(acStack_1ff,0x24);
      if (pcVar6 != (char *)0x0) {
        pcVar6[1] = '\0';
        local_1 = 0;
        sVar4 = strlen(&cStack_200);
        strncpy(acStack_100,(char *)(*(long *)(lVar3 + 8) + sVar4),0xff);
        pcVar6 = strchr(acStack_100,0x24);
        if (pcVar6 != (char *)0x0) {
          *pcVar6 = '\0';
          lVar5 = md5_crypt(param_2,&cStack_200,acStack_100,acStack_300,0x100);
          if (lVar5 == 0) {
            pcVar6 = "Cannot generate MD5 digest error.\n";
            goto LAB_00423de4;
          }
          goto LAB_00423d94;
        }
      }
      pcVar6 = "Password not in MD5 format.\n";
LAB_00423de4:
      LogError(pcVar6);
      return false;
    }
    if (cVar1 != '\x01') {
      pcVar6 = "Unknown password digestion method.\n";
      goto LAB_00423de4;
    }
  }
  local_201 = 0;
  strncpy(acStack_300,param_2,0xff);
LAB_00423d94:
  iVar2 = Str_compareConstantTime(acStack_300,*(undefined8 *)(lVar3 + 8));
  return iVar2 == 0;
}

