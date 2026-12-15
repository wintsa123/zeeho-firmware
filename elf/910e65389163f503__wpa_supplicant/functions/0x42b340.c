// 功能：功能未能确认；检查条件 param_1[0x1ae] != 0。
// rea decompile_all
// name: FUN_0042b340
// address: 0x42b340
// body: available
// range: 0x42b340-0x42b4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042b340(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long local_10;
  long lStack_8;
  
  if (param_1[0x1ae] != 0) {
    param_1[0x1ae] = 0;
    FUN_0049a7f4();
  }
  if ((*(int *)(*param_1 + 0x110) == 0) && (*(long *)(*param_1 + 0xb8) != 0)) {
    FUN_004161dc(2,"P2P: Scan results received (%d BSS)",(int)param_2[1]);
    for (uVar4 = 0; uVar4 < (ulong)param_2[1]; uVar4 = uVar4 + 1) {
      lVar3 = *(long *)(*param_2 + uVar4 * 8);
      local_10 = param_2[2] - (ulong)(*(uint *)(lVar3 + 0x28) / 1000);
      lStack_8 = param_2[3] - (ulong)((*(uint *)(lVar3 + 0x28) % 1000) * 1000);
      if (lStack_8 < 0) {
        local_10 = local_10 + -1;
        lStack_8 = lStack_8 + 1000000;
      }
      lVar6 = *(long *)(lVar3 + 0x48);
      lVar5 = lVar3 + 0x58;
      if (((*(long *)(lVar3 + 0x50) != 0) && (lVar2 = FUN_004a6fec(lVar3,0x506f9a09), lVar2 == 0))
         && (lVar2 = FUN_004a725c(lVar3,0x506f9a09), lVar2 != 0)) {
        lVar5 = lVar5 + lVar6;
        FUN_004161dc(2,
                     "P2P: Use P2P IE(s) from Beacon frame since no P2P IE(s) in Probe Response frames received for %02x:%02x:%02x:%02x:%02x:%02x"
                     ,*(undefined1 *)(lVar3 + 4),*(undefined1 *)(lVar3 + 5),
                     *(undefined1 *)(lVar3 + 6),*(undefined1 *)(lVar3 + 7),
                     *(undefined1 *)(lVar3 + 8),*(undefined1 *)(lVar3 + 9));
        lVar6 = *(long *)(lVar3 + 0x50);
      }
      iVar1 = FUN_0043c52c(*(undefined8 *)(*param_1 + 0xb8),lVar3 + 4,*(undefined4 *)(lVar3 + 0xc),
                           &local_10,*(undefined4 *)(lVar3 + 0x1c),lVar5,lVar6);
      if (0 < iVar1) break;
    }
    FUN_0043c5b8(*(undefined8 *)(*param_1 + 0xb8));
  }
  return;
}

