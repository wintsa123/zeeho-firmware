// 功能：功能未能确认；可见对 QQmlType::index、QQmlType 的调用。
// rea decompile_all
// name: qmlTypeId
// address: 0x2dab58
// body: available
// range: 0x2dab58-0x2dac7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qmlTypeId(char const*, int, int, char const*) */

undefined4 qmlTypeId(char *param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_28 [8];
  long local_20;
  long local_18;
  long local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar2 = FUN_002d7a54(param_1,param_2,param_3);
  FUN_002a403c(auStack_28,uVar2);
  uVar2 = FUN_002d7458();
  FUN_001be5a8(&local_18,param_1,0xffffffff);
  FUN_002df808(&local_10,&local_18);
  lVar3 = FUN_002da9f4(&local_10,param_2,uVar2);
  FUN_001be5ec(&local_10);
  FUN_001be5ec(&local_18);
  if (lVar3 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_001be5a8(&local_18,param_4,0xffffffff);
    local_10 = local_18 + *(long *)(local_18 + 0x10);
    local_8 = *(undefined4 *)(local_18 + 4);
    uStack_4 = 0;
    FUN_002d8134((QQmlType *)&local_20,lVar3,&local_10,param_3);
    FUN_001be5ec(&local_18);
    if (local_20 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = QQmlType::index((QQmlType *)&local_20);
    }
    QQmlType::~QQmlType((QQmlType *)&local_20);
  }
  FUN_002a4078(auStack_28);
  return uVar1;
}

