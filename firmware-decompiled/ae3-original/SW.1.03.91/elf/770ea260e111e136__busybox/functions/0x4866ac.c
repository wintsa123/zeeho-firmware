// 功能：功能未能确认；可见对 getnameinfo、strchr 的调用。
// rea decompile_all
// name: FUN_004866ac
// address: 0x4866ac
// body: available
// range: 0x4866ac-0x48674f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004866ac(sockaddr *param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  socklen_t __salen;
  char acStack_90 [16];
  char acStack_80 [128];
  
  __salen = 0x10;
  if (param_1->sa_family != 2) {
    __salen = 0x1c;
  }
  iVar1 = getnameinfo(param_1,__salen,acStack_80,0x80,acStack_90,0x10,param_2 | 2);
  if (iVar1 == 0) {
    if ((param_2 >> 1 & 1) == 0) {
      if ((param_1->sa_family == 10) && (pcVar3 = strchr(acStack_80,0x3a), pcVar3 != (char *)0x0)) {
        pcVar3 = "[%s]:%s";
      }
      else {
        pcVar3 = "%s:%s";
      }
      uVar2 = FUN_00408f08(pcVar3,acStack_80,acStack_90);
    }
    else {
      uVar2 = FUN_00408bb4(acStack_80);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

