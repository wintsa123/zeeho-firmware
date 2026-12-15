// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002b4968
// address: 0x2b4968
// body: available
// range: 0x2b4968-0x2b4a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002b4968(long *param_1)

{
  code *pcVar1;
  long lVar2;
  undefined1 auStack_18 [24];
  
  FUN_002b6478(auStack_18,*param_1 + 8,0,9,0x2000000000000);
  FUN_002b5af4(*param_1 + 8,0x2b400000015,10);
  FUN_002b5dd8(*param_1,10);
  lVar2 = *param_1;
  if (*(char *)(lVar2 + 0x99) == '\0') {
    FUN_003582e8();
    FUN_003582ec();
    _DAT_bbadbeef = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x2b4a08);
    (*pcVar1)();
  }
  *(uint *)(*(long *)(lVar2 + 0x58) + 0x4c) =
       *(uint *)(*(long *)(lVar2 + 0x58) + 0x4c) & (*(uint *)(lVar2 + 0x70) ^ 0xffffffff);
  FUN_002b5438(lVar2 + 8,1,*(undefined4 *)(lVar2 + 0x60));
  FUN_002b60f4(lVar2 + 8,0x10,0x1000000015);
  lVar2 = *param_1 + 8;
  if (*param_1 == 0) {
    lVar2 = 0;
  }
  FUN_002b6e94(auStack_18,lVar2);
  return;
}

