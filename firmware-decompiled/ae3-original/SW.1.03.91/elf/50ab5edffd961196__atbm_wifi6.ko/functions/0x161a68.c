// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: atbm_clear_priv_queue_cap
// address: 0x161a68
// body: available
// range: 0x161a68-0x161b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_clear_priv_queue_cap(long param_1)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  cVar2 = '\0';
  lVar6 = 0;
  plVar3 = (long *)(*(long *)(param_1 + 0x730) + 0x530);
  *(undefined2 *)(param_1 + 0x742) = 8;
  bVar1 = false;
  lVar4 = *plVar3;
  if (lVar4 == 0) goto LAB_00161af8;
  do {
    lVar5 = lVar4 + 0x170;
    if (bVar1) {
      return;
    }
    if ((param_1 != lVar5) && (2 < *(uint *)(lVar4 + 0x3b0))) {
      *(undefined2 *)(lVar4 + 0x8b2) = 0x70;
      if (lVar6 == 0) {
        lVar6 = lVar5;
      }
      else {
        *(undefined2 *)(lVar6 + 0x742) = 0x38;
        *(undefined2 *)(lVar4 + 0x8b2) = 0x38;
        lVar6 = lVar5;
      }
    }
    while( true ) {
      plVar3 = plVar3 + 1;
      lVar4 = *plVar3;
      cVar2 = cVar2 + '\x01';
      bVar1 = cVar2 == '\x02';
      if (lVar4 != 0) break;
LAB_00161af8:
      if (bVar1) {
        return;
      }
    }
  } while( true );
}

