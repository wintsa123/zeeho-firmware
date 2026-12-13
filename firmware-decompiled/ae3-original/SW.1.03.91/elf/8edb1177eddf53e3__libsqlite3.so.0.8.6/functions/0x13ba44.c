// 功能：功能未能确认；可见将 0x7f 写入 plVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0013ba44
// address: 0x13ba44
// body: available
// range: 0x13ba44-0x13bb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0013ba44(long *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                   long param_7,undefined4 param_8,long param_9)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long local_80 [16];
  
  plVar2 = (long *)FUN_00125068(*param_1,0x80);
  if (plVar2 == (long *)0x0) {
    plVar2 = local_80;
  }
  if (param_2 == 0) {
    uVar3 = FUN_0012575c(*param_1,0xa8,0);
    param_2 = FUN_0013b714(*param_1,0,uVar3);
  }
  *(undefined1 *)(plVar2 + 1) = 0x7f;
  plVar2[2] = 0;
  *plVar2 = param_2;
  iVar1 = *(int *)((long)param_1 + 0x84);
  *(undefined4 *)((long)plVar2 + 0xc) = param_8;
  iVar1 = iVar1 + 1;
  *(int *)((long)param_1 + 0x84) = iVar1;
  *(undefined2 *)((long)plVar2 + 10) = 0;
  *(int *)(plVar2 + 3) = iVar1;
  *(undefined8 *)((long)plVar2 + 0x1c) = 0xffffffffffffffff;
  if (param_3 == 0) {
    param_3 = FUN_0012584c(*param_1,0x78);
  }
  plVar2[0xb] = 0;
  plVar2[0xc] = param_9;
  lVar4 = *param_1;
  plVar2[5] = param_3;
  plVar2[6] = param_4;
  plVar2[7] = param_5;
  plVar2[8] = param_6;
  plVar2[9] = param_7;
  plVar2[10] = 0;
  plVar2[0xd] = 0;
  plVar2[0xe] = 0;
  plVar2[0xf] = 0;
  plVar5 = plVar2;
  if (*(char *)(lVar4 + 0x61) != '\0') {
    plVar5 = (long *)0x0;
    FUN_0012d9d4(lVar4,plVar2,plVar2 != local_80);
  }
  return plVar5;
}

