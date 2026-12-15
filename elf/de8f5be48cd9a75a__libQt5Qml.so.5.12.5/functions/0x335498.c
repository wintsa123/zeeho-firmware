// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QString::arg 的调用。
// rea decompile_all
// name: FUN_00335498
// address: 0x335498
// body: available
// range: 0x335498-0x335607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00335498(undefined8 *param_1,int *param_2)

{
  char *__s;
  ulong uVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  if (((*param_2 < 0) || (param_2[1] < 0)) || (*(long *)(param_2 + 4) == 0)) {
    uVar2 = QString::fromLatin1_helper("()",2);
    *param_1 = uVar2;
  }
  else {
    local_28 = QString::fromLatin1_helper("(%1,%2,0x%3,%4(0x%5))",0x15);
    QString::arg(auStack_20,&local_28,(long)*param_2,0,10,0x20);
    QString::arg(auStack_18,auStack_20,(long)param_2[1],0,10,0x20);
    QString::arg(auStack_10,auStack_18,*(undefined8 *)(param_2 + 2),0,0x10,0x20);
    (**(code **)**(undefined8 **)(param_2 + 4))();
    __s = (char *)QMetaObject::className();
    if (__s == (char *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = strlen(__s);
    }
    QString::arg(auStack_8,auStack_10,uVar1 & 0xffffffff,__s,0,0x20);
    QString::arg(param_1,auStack_8,*(undefined8 *)(param_2 + 4),0,0x10,0x20);
    FUN_001be5ec(auStack_8);
    FUN_001be5ec(auStack_10);
    FUN_001be5ec(auStack_18);
    FUN_001be5ec(auStack_20);
    FUN_001be5ec(&local_28);
  }
  return param_1;
}

