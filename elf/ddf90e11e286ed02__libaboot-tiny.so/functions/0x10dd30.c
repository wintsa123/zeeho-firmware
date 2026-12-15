// 功能：功能未能确认；函数体调用了 FUN_0010dca8、FUN_00124b84。
// rea decompile_all
// name: FUN_0010dd30
// address: 0x10dd30
// body: available
// range: 0x10dd30-0x10de7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010dd30(undefined8 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  byte *local_8;
  
  bVar1 = false;
  iVar2 = FUN_0010dca8(1);
  if (iVar2 != 0) {
    FUN_00124b84(0,4,"libusb_hotplug_deregister_callback","deregister hotplug cb %d",param_2);
    lVar3 = FUN_00123e9c(param_1);
    FUN_00124d8c(lVar3 + 0xb0);
    for (lVar4 = *(long *)(lVar3 + 0xa0); local_8 = (byte *)(lVar4 + -0x20), lVar4 != lVar3 + 0x98;
        lVar4 = *(long *)(lVar4 + 8)) {
      if (*(int *)(lVar4 + -0x10) == param_2) {
        *local_8 = *local_8 | 0x40;
        bVar1 = true;
      }
    }
    FUN_0012501c(lVar3 + 0xb0);
    if (bVar1) {
      FUN_00124d8c(lVar3 + 0x1d0);
      iVar2 = *(int *)(lVar3 + 0x200);
      *(uint *)(lVar3 + 0x200) = *(uint *)(lVar3 + 0x200) | 4;
      if (iVar2 == 0) {
        FUN_00125344(lVar3 + 0x10);
      }
      FUN_0012501c(lVar3 + 0x1d0);
    }
  }
  return;
}

