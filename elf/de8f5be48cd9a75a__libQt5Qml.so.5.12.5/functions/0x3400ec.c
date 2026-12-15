// 功能：功能未能确认；可见对 QString::arg、QQmlCustomParser::error 的调用。
// rea decompile_all
// name: FUN_003400ec
// address: 0x3400ec
// body: available
// range: 0x3400ec-0x34020b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003400ec(QQmlCustomParser *param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  long local_18;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 **)(param_1 + 0x30) = &QArrayData::shared_null;
  FUN_001be5ec((QString *)&local_8);
  lVar3 = *param_3;
  iVar1 = *(int *)(lVar3 + 0xc);
  puVar4 = (undefined8 *)(lVar3 + 0x10 + (long)*(int *)(lVar3 + 8) * 8);
  while( true ) {
    if (puVar4 == (undefined8 *)(lVar3 + 0x10 + (long)iVar1 * 8)) {
      return;
    }
    puVar5 = (undefined4 *)*puVar4;
    FUN_001d61bc(&local_18,*param_2,*puVar5);
    if (*(int *)(local_18 + 4) != 0) break;
    puVar4 = puVar4 + 1;
    cVar2 = FUN_0033fe4c(param_1,param_2,puVar5);
    if (cVar2 == '\0') goto LAB_003401c4;
    FUN_001be5ec(&local_18);
  }
  FUN_003465a0(auStack_10,"ListModel: undefined property \'%1\'",0,0xffffffff);
  QString::arg((QString *)&local_8,auStack_10,&local_18,0,0x20);
  QQmlCustomParser::error(param_1,(Location *)(puVar5 + 4),(QString *)&local_8);
  FUN_001be5ec((QString *)&local_8);
  FUN_001be5ec(auStack_10);
LAB_003401c4:
  FUN_001be5ec(&local_18);
  return;
}

