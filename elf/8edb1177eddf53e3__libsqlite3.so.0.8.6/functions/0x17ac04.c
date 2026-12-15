// 功能：功能未能确认；可见对 sqlite3_exec 的调用。
// rea decompile_all
// name: FUN_0017ac04
// address: 0x17ac04
// body: available
// range: 0x17ac04-0x17ad1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0017ac04(long param_1,ulong param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long local_10;
  undefined8 local_8;
  
  uVar4 = -(param_2 >> 0x1f & 1) & 0xffffffe000000000 | (param_2 & 0xffffffff) << 5;
  lVar5 = *(long *)(param_1 + 0x20);
  lVar6 = *(long *)(lVar5 + uVar4 + 0x18);
  plVar3 = *(long **)(lVar6 + 0x10);
  while (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 2;
    plVar3 = (long *)*plVar3;
    *(uint *)(*plVar1 + 0x40) = *(uint *)(*plVar1 + 0x40) & 0xffffffef;
  }
  plVar3 = *(long **)(lVar6 + 0x28);
  while (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 2;
    plVar3 = (long *)*plVar3;
    *(byte *)(*plVar1 + 99) = *(byte *)(*plVar1 + 99) & 0x7f;
  }
  local_8 = *(undefined8 *)(lVar5 + uVar4);
  local_10 = param_1;
  lVar5 = FUN_00115738(param_1,"sqlite_stat1");
  if (lVar5 == 0) {
    iVar2 = 0;
  }
  else {
    lVar5 = FUN_00149c7c(param_1,"SELECT tbl,idx,stat FROM %Q.sqlite_stat1",local_8);
    if (lVar5 == 0) {
      iVar2 = 7;
    }
    else {
      iVar2 = sqlite3_exec(param_1,lVar5,&LAB_0012340c,&local_10,0);
      FUN_001269e8(param_1,lVar5);
    }
  }
  for (plVar3 = *(long **)(lVar6 + 0x28); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if (-1 < *(char *)(plVar3[2] + 99)) {
      FUN_00119ae8();
    }
  }
  if (iVar2 == 7) {
    FUN_0011c490(param_1);
  }
  return iVar2;
}

