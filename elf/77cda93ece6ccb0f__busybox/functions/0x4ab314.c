// 功能：功能未能确认；函数体调用了 FUN_004a8ccc、FUN_004a5960。
// rea decompile_all
// name: FUN_004ab314
// address: 0x4ab314
// body: available
// range: 0x4ab314-0x4ab3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4ab3b4 to 0x4a8358 FUN_004a8358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ab314(void)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  plVar2 = DAT_00529368;
  uVar6 = DAT_00529368[3];
  uVar5 = uVar6 * 2;
  if (uVar5 < uVar6) {
    FUN_004a8ccc("out of memory");
  }
  uVar1 = uVar5 + 0x80;
  if (0x7f < uVar5) {
    uVar1 = uVar5;
  }
  lVar4 = plVar2[1];
  if (((long *)lVar4 == (long *)*plVar2 + 1) && ((long *)*plVar2 != plVar2 + 4)) {
    *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
    uVar7 = *(undefined8 *)*plVar2;
    puVar3 = (undefined8 *)FUN_004a5960((undefined8 *)*plVar2,uVar1 + 8);
    *puVar3 = uVar7;
    *plVar2 = (long)puVar3;
    plVar2[3] = uVar1;
    plVar2[1] = (long)(puVar3 + 1);
    plVar2[2] = (long)(puVar3 + 1) + uVar1;
    FUN_004a8358();
    return;
  }
  uVar7 = FUN_004a9330(uVar1);
  lVar4 = FUN_00401d00(uVar7,lVar4,uVar6);
  plVar2[1] = lVar4;
  plVar2[3] = plVar2[3] + uVar1;
  return;
}

