// 功能：功能未能确认；可见对 syscall、pthread_self 的调用。
// rea decompile_all
// name: FUN_00124048
// address: 0x124048
// body: available
// range: 0x124048-0x1240f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x13bdb8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00124048(void)

{
  undefined4 uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  pthread_t pVar5;
  undefined1 auVar6 [12];
  int local_4;
  
  pcVar2 = (code *)PTR_0013bdb8;
  lVar3 = (*pcVar2)(&PTR_0013bdb8);
  lVar4 = tpidr_el0;
  if (*(int *)(lVar4 + lVar3) == 0) {
    lVar4 = syscall(0xb2);
    local_4 = (int)lVar4;
    if (local_4 == -1) {
      pVar5 = pthread_self();
      local_4 = (int)pVar5;
    }
    pcVar2 = (code *)PTR_0013bdb8;
    auVar6 = (*pcVar2)(&PTR_0013bdb8,local_4);
    lVar4 = tpidr_el0;
    *(int *)(lVar4 + auVar6._0_8_) = auVar6._8_4_;
    pcVar2 = (code *)PTR_0013bdb8;
    lVar3 = (*pcVar2)(&PTR_0013bdb8);
    lVar4 = tpidr_el0;
    uVar1 = *(undefined4 *)(lVar4 + lVar3);
  }
  else {
    pcVar2 = (code *)PTR_0013bdb8;
    lVar3 = (*pcVar2)(&PTR_0013bdb8);
    lVar4 = tpidr_el0;
    uVar1 = *(undefined4 *)(lVar4 + lVar3);
  }
  return uVar1;
}

