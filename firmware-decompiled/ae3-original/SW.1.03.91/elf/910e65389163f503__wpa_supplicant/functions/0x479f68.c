// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00479f68
// address: 0x479f68
// body: available
// range: 0x479f68-0x47a097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47a094 to 0x469a9c FUN_00469a9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00479f68(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5
                 )

{
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  lVar2 = FUN_00465d5c();
  if (lVar2 == 0) {
    if (1 < *(ulong *)(lVar4 + 0x38)) {
      for (uVar3 = 0; uVar3 < *(ulong *)(lVar4 + 0x38); uVar3 = uVar3 + 1) {
        param_1 = *(long **)(*(long *)(lVar4 + 0x40) + uVar3 * 8);
        lVar2 = FUN_00465d5c(param_1,param_2);
        if (lVar2 != 0) goto LAB_0047a008;
      }
    }
  }
  else {
LAB_0047a008:
    if ((*(uint *)(lVar2 + 0x34) >> 1 & 1) != 0) {
      if ((*(uint *)(lVar2 + 0x34) >> 6 & 1) != 0) {
        pcVar1 = "ACKed";
        if (param_5 == 0) {
          pcVar1 = "did not ACK";
        }
        FUN_004161dc(2,"STA %02x:%02x:%02x:%02x:%02x:%02x %s pending activity poll",
                     *(undefined1 *)(lVar2 + 0x10),*(undefined1 *)(lVar2 + 0x11),
                     *(undefined1 *)(lVar2 + 0x12),*(undefined1 *)(lVar2 + 0x13),
                     *(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 0x15),pcVar1);
        if (param_5 != 0) {
          *(uint *)(lVar2 + 0x34) = *(uint *)(lVar2 + 0x34) & 0xffffffbf;
        }
      }
      FUN_00469a9c(param_1,lVar2,param_3,param_4,param_5);
      return;
    }
  }
  return;
}

