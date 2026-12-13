// 功能：功能未能确认；可见对 QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0012ccf0
// address: 0x12ccf0
// body: available
// range: 0x12ccf0-0x12ce37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ccf0(long param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  int *piVar7;
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  FUN_00132c94();
  FUN_0012d314(param_1 + 0x90);
  local_10 = &QHashData::shared_null;
  FUN_0012d450(&local_10);
  lVar5 = 0;
  QHashData::rehash((int)local_10);
  while( true ) {
    lVar4 = *(long *)(param_1 + 0x88);
    if (*(int *)(lVar4 + 0xc) - *(int *)(lVar4 + 8) <= (int)lVar5) break;
    lVar1 = lVar5 + *(int *)(lVar4 + 8);
    lVar5 = lVar5 + 1;
    FUN_0012c918(&local_10,lVar4 + 0x10 + lVar1 * 8);
  }
  if (*(char *)(param_1 + 0x78) != '\0') {
    FUN_00132cc0(param_1);
  }
  piVar7 = *(int **)(param_1 + 0x60);
  piVar2 = piVar7 + *(int *)(param_1 + 0x5c);
  for (; piVar2 != piVar7; piVar7 = piVar7 + 1) {
    lVar5 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)*piVar7 * 8) +
                     0x38);
    lVar4 = *(long *)(lVar5 + 0x10);
    iVar3 = *(int *)(lVar5 + 4);
    for (plVar6 = (long *)(lVar5 + lVar4); (long *)(lVar5 + lVar4 + (long)iVar3 * 8) != plVar6;
        plVar6 = plVar6 + 1) {
      FUN_0012da00(&local_10,*plVar6 + 0x98);
    }
  }
  FUN_0012d8b4(auStack_8,&local_10);
  FUN_0012d6d4(param_1 + 0x80,auStack_8);
  FUN_0012d220(auStack_8);
  FUN_0012bff0(param_1);
  FUN_0012d25c(&local_10);
  return;
}

