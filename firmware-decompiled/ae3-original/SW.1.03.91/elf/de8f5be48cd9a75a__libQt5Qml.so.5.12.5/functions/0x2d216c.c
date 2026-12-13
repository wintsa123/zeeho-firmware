// 功能：功能未能确认；可见对 QQmlObjectCreator::clear、QQmlIncubator::clear 的调用。
// rea decompile_all
// name: FUN_002d216c
// address: 0x2d216c
// body: available
// range: 0x2d216c-0x2d2273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d216c(long param_1)

{
  char cVar1;
  long lVar2;
  undefined8 local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = 0;
  local_10 = 0;
  FUN_001d757c();
  FUN_001d757c(&local_10);
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_001d6040(param_1 + 8);
    lVar2 = *(long *)(param_1 + 0x78);
    *(int *)(lVar2 + 0x1d8) = *(int *)(lVar2 + 0x1d8) + -1;
    if (*(long **)(lVar2 + 0x1e0) != (long *)0x0) {
      (**(code **)(**(long **)(lVar2 + 0x1e0) + 0x10))();
    }
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x60) + 0x20) = 0;
    FUN_002d2c20(param_1 + 0x60);
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    FUN_001d6040(param_1 + 0x18);
    FUN_002d2d3c(param_1 + 0xb8,0);
  }
  do {
    lVar2 = *(long *)(param_1 + 0xc0);
    do {
      if ((lVar2 == 0) || (lVar2 == 0x18)) {
        cVar1 = FUN_002d5520(param_1 + 0x98);
        FUN_002d55a0(param_1 + 0x98);
        if ((*(QQmlObjectCreator **)(param_1 + 0x88) != (QQmlObjectCreator *)0x0) && (cVar1 != '\0')
           ) {
          QQmlObjectCreator::clear(*(QQmlObjectCreator **)(param_1 + 0x88));
        }
        if (*(long *)(param_1 + 0x88) != 0) {
          *(undefined8 *)(param_1 + 0x88) = 0;
          FUN_002d1964();
        }
        return;
      }
    } while (*(QQmlIncubator **)(lVar2 + 0x10) == (QQmlIncubator *)0x0);
    QQmlIncubator::clear(*(QQmlIncubator **)(lVar2 + 0x10));
  } while( true );
}

