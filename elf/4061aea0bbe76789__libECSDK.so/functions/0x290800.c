// 功能：功能未能确认；可见对 LogMsgWithLevel、GetLargeResourceRecord 的调用。
// rea decompile_all
// name: FUN_00290800
// address: 0x290800
// body: available
// range: 0x290800-0x29096b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00290800(long param_1,undefined8 param_2,long param_3,undefined8 param_4,int param_5,
                 undefined8 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStack_2178 [8];
  undefined1 auStack_2170 [8];
  undefined4 local_2168;
  long local_2148;
  
  LogMsgWithLevel(0,"%2d %s",param_5,param_6);
  if (param_5 < 1 || param_3 == 0) {
    if (param_3 == 0) {
LAB_0029092c:
      LogMsgWithLevel(0,"ERROR: Premature end of packet data");
      return 0;
    }
  }
  else {
    iVar4 = 0;
    do {
      param_3 = GetLargeResourceRecord(param_1,param_2,param_3,param_4,0,0xffffffc0,auStack_2178);
      uVar2 = local_2168;
      if (param_3 == 0) goto LAB_0029092c;
      uVar3 = GetRRDisplayString_rdb(auStack_2170,local_2148 + 4,param_1 + 0x43);
      iVar1 = iVar4 + 1;
      LogMsgWithLevel(0,"%2d TTL%8d %s",iVar4,uVar2,uVar3);
      iVar4 = iVar1;
    } while (iVar1 < param_5);
  }
  return param_3;
}

