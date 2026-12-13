// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0047d6e4
// address: 0x47d6e4
// body: available
// range: 0x47d6e4-0x47d807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047d6e4(long param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  void *local_260 [59];
  byte local_88;
  
  iVar2 = FUN_00492290(param_3,param_4,local_260,0);
  if (iVar2 == -1) {
    FUN_004161dc(2,"WPS: Could not parse ProbeReq from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  else if ((((local_260[0] == (void *)0x0) || (local_88 == 0)) ||
           (((ulong)local_88 == *(ulong *)(*(long *)(param_1 + 0x10) + 0x128) &&
            (iVar2 = memcmp(local_260[0],(void *)(*(long *)(param_1 + 0x10) + 0x108),(ulong)local_88
                           ), iVar2 == 0)))) &&
          (lVar3 = FUN_00492b0c(param_3,param_4,0x50f204), lVar3 != 0)) {
    if (*(long *)(lVar3 + 8) != 0) {
      if ((local_260[0] == (void *)0x0) || (local_88 != 7)) {
        bVar1 = false;
      }
      else {
        iVar2 = memcmp(local_260[0],"DIRECT-",7);
        bVar1 = iVar2 == 0;
      }
      FUN_004569ec(*(undefined8 *)(*(long *)(param_1 + 0xa10) + 8),param_2,lVar3,bVar1);
    }
    FUN_0041711c(lVar3);
  }
  return;
}

