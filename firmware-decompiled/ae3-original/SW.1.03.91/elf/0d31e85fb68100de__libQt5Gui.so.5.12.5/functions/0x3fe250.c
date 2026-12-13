// 功能：功能未能确认；函数体调用了 FUN_003fcd30、FUN_00402db8。
// rea decompile_all
// name: FUN_003fe250
// address: 0x3fe250
// body: available
// range: 0x3fe250-0x3fe3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fe388 to 0x400170 FUN_00400170 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003fe250(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,undefined4 param_5
                 ,undefined8 param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  
  lVar3 = FUN_003fcd30();
  if ((param_4 != 0xffffffff) && (uVar2 = FUN_00402db8(), 0x10000 < uVar2)) {
    uVar2 = FUN_003f8820(lVar3 + 10);
    puVar1 = &DAT_00466bd0;
    if (uVar2 != 0) {
      puVar1 = (undefined1 *)(lVar3 + (ulong)uVar2);
    }
    uVar2 = FUN_003f8820(puVar1 + 4);
    puVar5 = &DAT_00466bd0;
    if (param_4 < uVar2) {
      puVar5 = puVar1 + 4 + (ulong)param_4 * 8 + 4;
    }
    uVar2 = FUN_003f8820(puVar5 + 4);
    puVar5 = &DAT_00466bd0;
    if (uVar2 != 0) {
      puVar5 = puVar1 + uVar2;
    }
    lVar4 = 0;
    puVar1 = puVar5;
    while ((uint)lVar4 < (uint)CONCAT11(puVar5[4],puVar5[5])) {
      if (param_3 == CONCAT11(puVar1[6],puVar1[7])) {
        uVar2 = FUN_003f8820(puVar5 + lVar4 * 6 + 8);
        if (uVar2 == 0) {
          puVar5 = &DAT_00466bd0;
          goto LAB_003fe360;
        }
        puVar5 = puVar5 + uVar2;
        if (puVar5 != (undefined1 *)0x0) goto LAB_003fe360;
        break;
      }
      lVar4 = lVar4 + 1;
      puVar1 = puVar1 + 6;
    }
  }
  puVar5 = (undefined1 *)FUN_00400c40(lVar3,param_3);
LAB_003fe360:
  FUN_00400170(puVar5 + 2,param_5,param_6,param_7);
  return;
}

