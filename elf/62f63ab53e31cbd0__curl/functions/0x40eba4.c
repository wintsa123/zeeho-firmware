// 功能：功能未能确认；可见对 curl_easy_setopt、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_0040eba4
// address: 0x40eba4
// body: available
// range: 0x40eba4-0x40ecb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0040eba4(undefined8 param_1,long param_2,undefined8 param_3,undefined4 param_4,long *param_5,
            ulong param_6)

{
  char *pcVar1;
  undefined8 uVar2;
  size_t sVar3;
  char acStack_50 [80];
  
  uVar2 = curl_easy_setopt(param_1,param_4,param_6);
  if ((*(long *)(param_2 + 0x40) != 0) && (param_6 != 0 && (int)uVar2 == 0)) {
    curl_msnprintf(acStack_50,0x50,"curl_easy_setopt(hnd, %s, ",param_3);
    for (; *param_5 != 0; param_5 = param_5 + 2) {
      if ((param_5[1] & (param_6 ^ 0xffffffffffffffff)) == 0) {
        param_6 = param_6 & (param_5[1] ^ 0xffffffffffffffffU);
        pcVar1 = " |";
        if (param_6 == 0) {
          pcVar1 = ");";
        }
        uVar2 = FUN_0040481c(&DAT_0042b408,"%s(long)%s%s",acStack_50,*param_5,pcVar1);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if (param_6 == 0) goto LAB_0040ec70;
        sVar3 = strlen(acStack_50);
        curl_msnprintf(acStack_50,0x50,&DAT_00419f81,sVar3,&DAT_00412e8e);
      }
    }
    uVar2 = FUN_0040481c(&DAT_0042b408,"%s%luUL);",acStack_50,param_6);
    if ((int)uVar2 == 0) {
LAB_0040ec70:
      uVar2 = 0;
    }
  }
  return uVar2;
}

