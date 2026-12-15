// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0xb30 处的操作。
// rea decompile_all
// name: FUN_00435204
// address: 0x435204
// body: available
// range: 0x435204-0x4352cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435204(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(*param_1 + 0xc0);
  if ((plVar2 == param_1) && (*(long *)(*param_1 + 0xb8) != 0)) {
    FUN_0041654c(param_1,2,
                 "P2P: Disable P2P since removing the management interface is being removed");
    plVar2 = (long *)*plVar2;
    lVar3 = *plVar2;
    FUN_00436fe4(plVar2[0x18]);
    for (; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x30)) {
      if (*(int *)(lVar3 + 0xc28) == 0) {
        do {
          lVar1 = *plVar2;
          while( true ) {
            if (lVar1 == 0) goto LAB_00435284;
            if ((lVar3 != lVar1) && (*(int *)(lVar1 + 0xc28) != 0)) break;
            lVar1 = *(long *)(lVar1 + 0x30);
          }
          FUN_0043265c();
        } while( true );
      }
    }
LAB_00435284:
    for (lVar3 = *plVar2; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x30)) {
      if (*(long *)(lVar3 + 0xb28) != 0) {
        FUN_0044a794(*(undefined8 *)(lVar3 + 0xc30));
        *(undefined8 *)(lVar3 + 0xb30) = 0;
        *(undefined8 *)(lVar3 + 0xb38) = 0;
        *(undefined8 *)(lVar3 + 0xb40) = 0;
        *(undefined8 *)(lVar3 + 0xc30) = 0;
        *(undefined8 *)(lVar3 + 0xe08) = 0;
      }
    }
    FUN_0043cb38(plVar2[0x17]);
    plVar2[0x17] = 0;
    plVar2[0x18] = 0;
  }
  return;
}

