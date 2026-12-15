// 功能：功能未能确认；可见对 curl_msnprintf、strlen 的调用。
// rea decompile_all
// name: FUN_001112dc
// address: 0x1112dc
// body: available
// range: 0x1112dc-0x111407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001112dc(long param_1,undefined8 param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 local_98 [2];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int iStack_70;
  char acStack_50 [80];
  
  if (*(int *)(param_1 + 0xa20) == 0) {
    iVar1 = 0;
  }
  else {
    local_98[0] = param_2;
    iVar1 = FUN_0012a5ac(*(undefined8 *)(param_1 + 0xa28),&local_88);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xa20);
      if (iVar1 == 2) {
        pcVar3 = "If-Unmodified-Since";
      }
      else if (iVar1 == 3) {
        pcVar3 = "Last-Modified";
      }
      else {
        if (iVar1 != 1) {
          return 0x2b;
        }
        pcVar3 = "If-Modified-Since";
      }
      iVar1 = iStack_70 + -1;
      if (iStack_70 == 0) {
        iVar1 = 6;
      }
      curl_msnprintf(acStack_50,0x50,"%s: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",pcVar3,
                     (&PTR_DAT_00160050)[iVar1],local_7c,(&PTR_DAT_001600c0)[local_78],
                     local_74 + 0x76c,local_80,local_84,local_88);
      sVar2 = strlen(acStack_50);
      iVar1 = FUN_00110aa4(local_98,acStack_50,sVar2);
    }
    else {
      FUN_00113d60(param_1,"Invalid TIMEVALUE");
    }
  }
  return iVar1;
}

