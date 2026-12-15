// 功能：功能未能确认；函数体调用了 FUN_004384a0、FUN_00440770。
// rea decompile_all
// name: FUN_0043a9cc
// address: 0x43a9cc
// body: available
// range: 0x43a9cc-0x43aac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a9cc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_2c8 [48];
  char *local_298;
  long local_220;
  undefined8 local_218;
  
  FUN_004384a0(param_1,"Received P2P Action - P2P Presence Response");
  iVar1 = FUN_00440770(param_3,param_4,auStack_2c8);
  if (iVar1 < 0) {
    FUN_004384a0(param_1,"Failed to parse P2P Presence Response");
  }
  else {
    if ((local_298 == (char *)0x0) || (local_220 == 0)) {
      FUN_004384a0(param_1,"No Status or NoA attribute in P2P Presence Response");
    }
    else {
      pcVar2 = *(code **)(*param_1 + 0x560);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined8 *)(*param_1 + 0x4a8),param_2,*local_298,local_220,local_218);
      }
      if (*local_298 == '\0') {
        FUN_004384a0(param_1,"P2P Presence Request was accepted");
        FUN_004162a8(2,"P2P: P2P Presence Response - NoA",local_220,local_218);
      }
      else {
        FUN_004384a0(param_1,"P2P Presence Request was rejected: status %u");
      }
    }
    FUN_0044063c(auStack_2c8);
  }
  return;
}

