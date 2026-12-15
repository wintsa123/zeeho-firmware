// 功能：功能未能确认；可见发出预取提示的操作。
// rea decompile_all
// name: FUN_002086c0
// address: 0x2086c0
// body: available
// range: 0x2086c0-0x208743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002086c0(long param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined1 *)(param_1 + param_3);
  lVar2 = 8;
  do {
    uVar3 = *param_2;
    lVar2 = lVar2 + -1;
    Hint_Prefetch(puVar1 + 0x1000,2,0,1);
    Hint_Prefetch(puVar1 + 0x1040,2,0,1);
    Hint_Prefetch(puVar1 + 0x1080,2,0,1);
    Hint_Prefetch(puVar1 + 0x10c0,2,0,1);
    Hint_Prefetch(puVar1 + 0x1100,2,0,1);
    Hint_Prefetch(puVar1 + 0x1140,2,0,1);
    Hint_Prefetch(puVar1 + 0x1180,2,0,1);
    Hint_Prefetch(puVar1 + 0x11c0,2,0,1);
    *puVar1 = (char)uVar3;
    puVar1[0x40] = (char)((ulong)uVar3 >> 8);
    puVar1[0x80] = (char)((ulong)uVar3 >> 0x10);
    puVar1[0xc0] = (char)((ulong)uVar3 >> 0x18);
    puVar1[0x100] = (char)((ulong)uVar3 >> 0x20);
    puVar1[0x140] = (char)((ulong)uVar3 >> 0x28);
    puVar1[0x180] = (char)((ulong)uVar3 >> 0x30);
    puVar1[0x1c0] = (char)((ulong)uVar3 >> 0x38);
    puVar1 = puVar1 + 0x200;
    param_2 = param_2 + 1;
  } while (lVar2 != 0);
  return;
}

