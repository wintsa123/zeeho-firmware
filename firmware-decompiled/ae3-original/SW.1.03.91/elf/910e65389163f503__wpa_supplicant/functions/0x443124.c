// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x15 处的操作。
// rea decompile_all
// name: FUN_00443124
// address: 0x443124
// body: available
// range: 0x443124-0x4432cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00443124(long *param_1,long param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_3d0 [488];
  undefined1 auStack_1e8 [24];
  long local_1d0;
  long local_8;
  
  FUN_0043f6e0(param_1,"own channels",param_1 + 0x16);
  FUN_0043f6e0(param_1,"peer channels",param_2 + 0x228);
  FUN_0043f0a8(param_1 + 0x16,param_2 + 0x228,auStack_3d0);
  FUN_0043f6e0(param_1,"intersection",auStack_3d0);
  FUN_0043f330(auStack_3d0,param_1 + 0x53);
  FUN_0043f6e0(param_1,"intersection after no-GO removal",auStack_3d0);
  FUN_0043f0a8(auStack_3d0,*param_1 + 0x10,auStack_1e8);
  FUN_0043f6e0(param_1,"intersection with local channel list",auStack_1e8);
  if ((local_8 == 0) || (local_1d0 == 0)) {
    pcVar4 = "No common channels found";
    *param_3 = 7;
LAB_00443200:
    uVar5 = 0xffffffff;
    FUN_004384a0(param_1,pcVar4);
  }
  else {
    iVar3 = FUN_0043f430(auStack_1e8,*(undefined1 *)((long)param_1 + 0xac),
                         *(undefined1 *)((long)param_1 + 0xad));
    if (iVar3 == 0) {
      if ((*(uint *)(param_2 + 0x444) >> 0xd & 1) != 0) {
        pcVar4 = "Peer does not support the forced channel";
        *param_3 = 7;
        goto LAB_00443200;
      }
      uVar1 = *(undefined1 *)((long)param_1 + 0xad);
      pcVar4 = "Selected operating channel (op_class %u channel %u) not acceptable to the peer";
      uVar2 = *(undefined1 *)((long)param_1 + 0xac);
LAB_00443268:
      FUN_004384a0(param_1,pcVar4,uVar2,uVar1);
      FUN_00442df0(param_1,auStack_1e8);
    }
    else if (((*(uint *)(param_2 + 0x444) >> 0xd & 1) == 0) && (*(char *)(*param_1 + 8) == '\0')) {
      pcVar4 = 
      "Try to optimize channel selection with peer information received; previously selected op_class %u channel %u"
      ;
      uVar1 = *(undefined1 *)((long)param_1 + 0xad);
      uVar2 = *(undefined1 *)((long)param_1 + 0xac);
      goto LAB_00443268;
    }
    if ((int)param_1[0x15] == 0) {
      FUN_004375f4(param_1,(long)param_1 + 0x7a,param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x15) = 1;
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}

