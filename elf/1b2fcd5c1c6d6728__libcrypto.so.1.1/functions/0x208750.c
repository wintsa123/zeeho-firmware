// 功能：功能未能确认；可见发出预取提示的操作。
// rea decompile_all
// name: FUN_00208750
// address: 0x208750
// body: available
// range: 0x208750-0x2087e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208750(ulong *param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  long lVar10;
  
  puVar9 = (undefined1 *)(param_2 + param_3 + -(ulong)(param_3 != 0));
  lVar10 = 8;
  do {
    uVar8 = *puVar9;
    Hint_Prefetch(puVar9 + 0x1000,0,0,1);
    lVar10 = lVar10 + -1;
    puVar1 = puVar9 + 0x40;
    Hint_Prefetch(puVar9 + 0x1040,0,0,1);
    puVar2 = puVar9 + 0x80;
    Hint_Prefetch(puVar9 + 0x1080,0,0,1);
    puVar3 = puVar9 + 0xc0;
    Hint_Prefetch(puVar9 + 0x10c0,0,0,1);
    puVar4 = puVar9 + 0x100;
    Hint_Prefetch(puVar9 + 0x1100,0,0,1);
    puVar5 = puVar9 + 0x140;
    Hint_Prefetch(puVar9 + 0x1140,0,0,1);
    puVar6 = puVar9 + 0x180;
    Hint_Prefetch(puVar9 + 0x1180,0,0,1);
    puVar7 = puVar9 + 0x1c0;
    Hint_Prefetch(puVar9 + 0x11c0,0,0,1);
    puVar9 = puVar9 + 0x200;
    *param_1 = CONCAT26(CONCAT11(*puVar7,*puVar6),
                        CONCAT24(CONCAT11(*puVar5,*puVar4),
                                 CONCAT22(CONCAT11(*puVar3,*puVar2),CONCAT11(*puVar1,uVar8)))) &
               -(ulong)(param_3 != 0);
    param_1 = param_1 + 1;
  } while (lVar10 != 0);
  return;
}

