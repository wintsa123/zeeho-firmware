// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004455b4
// address: 0x4455b4
// body: available
// range: 0x4455b4-0x4458db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004455b4(long param_1,int param_2)

{
  char *pcVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 local_38;
  ulong local_30;
  int local_24;
  long local_20;
  undefined4 local_14;
  long local_10;
  long local_8;
  
  if (param_2 == 0) {
    pcVar1 = "QTDisable:";
  }
  else {
    pcVar1 = "QTEnable:";
  }
  local_8 = param_1;
  sVar2 = strlen(pcVar1);
  local_8 = local_8 + sVar2;
  local_8 = FUN_00417714(local_8,&local_30);
  local_8 = local_8 + 1;
  local_8 = FUN_00417714(local_8,&local_38);
  local_10 = FUN_00443698(local_30 & 0xffffffff,local_38);
  if (local_10 == 0) {
    if (0 < DAT_004ce358) {
      uVar3 = FUN_0044d914(local_38);
      FUN_0040b5b8("Tracepoint %d at 0x%s not found",local_30 & 0xffffffff,uVar3);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    FUN_0042e574(param_1);
  }
  else if (((param_2 == 0) || (*(char *)(local_10 + 0x14) == '\0')) &&
          ((param_2 != 0 || (*(char *)(local_10 + 0x14) != '\0')))) {
    if (0 < DAT_004ce358) {
      if (param_2 == 0) {
        pcVar1 = "Disabling";
      }
      else {
        pcVar1 = "Enabling";
      }
      uVar3 = FUN_0044d914(local_38);
      FUN_0040b5b8("%s tracepoint %d at 0x%s",pcVar1,local_30 & 0xffffffff,uVar3);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    *(char *)(local_10 + 0x14) = (char)param_2;
    if ((*(int *)(local_10 + 0x10) == 1) || (*(int *)(local_10 + 0x10) == 2)) {
      local_14 = 0x14;
      local_20 = *(long *)(local_10 + 0x78) + 0x14;
      local_24 = FUN_0043d0bc();
      if (local_24 != 0) {
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("Failed to temporarily stop inferior threads");
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        FUN_0042e574(param_1);
        return;
      }
      local_24 = FUN_0044274c(local_20,(int)(char)param_2);
      FUN_0043d23c();
      if (local_24 != 0) {
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("Cannot write enabled flag into inferior process memory");
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        FUN_0042e574(param_1);
        return;
      }
    }
    FUN_0042e538(param_1);
  }
  else {
    if (0 < DAT_004ce358) {
      uVar3 = FUN_0044d914(local_38);
      if (param_2 == 0) {
        pcVar1 = "disabled";
      }
      else {
        pcVar1 = "enabled";
      }
      FUN_0040b5b8("Tracepoint %d at 0x%s is already %s",local_30 & 0xffffffff,uVar3,pcVar1);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    FUN_0042e538(param_1);
  }
  return;
}

