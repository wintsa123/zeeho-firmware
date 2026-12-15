// 功能：功能未能确认；可见对 QString::asprintf、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_0030662c
// address: 0x30662c
// body: available
// range: 0x30662c-0x3067b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0030662c(long param_1,undefined8 param_2,undefined8 param_3,QString *param_4,undefined8 param_5,
            undefined4 param_6,undefined8 param_7)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  QQmlExtensionInterface *pQVar4;
  undefined1 uVar5;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined8 *local_10;
  undefined8 local_8;
  
  QString::asprintf("%p",auStack_20);
  puVar2 = (undefined8 *)FUN_00300be4();
  FUN_002a403c(auStack_18,puVar2 + 1);
  lVar3 = FUN_0030ae78(*puVar2,auStack_20);
  if (lVar3 == 0) {
    local_10 = &QArrayData::shared_null;
    QString::operator=((QString *)&local_10,param_4);
    local_8 = 0;
    FUN_0030bde4(puVar2,auStack_20,(QString *)&local_10);
    cVar1 = FUN_003033b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (cVar1 == '\0') {
      FUN_001be5ec((QString *)&local_10);
      FUN_002a4078(auStack_18);
      uVar5 = 0;
      goto LAB_00306708;
    }
    FUN_001be5ec((QString *)&local_10);
  }
  FUN_002a4078(auStack_18);
  cVar1 = FUN_001f6458(param_1 + 0x48,auStack_20);
  if (cVar1 == '\0') {
    FUN_003043fc(param_1 + 0x48,auStack_20);
    pQVar4 = (QQmlExtensionInterface *)FUN_003099a4(param_2);
    if (pQVar4 != (QQmlExtensionInterface *)0x0) {
      lVar3 = *(long *)(*(long *)(param_1 + 0x50) + 8);
      QString::toUtf8_helper(param_4);
      QQmlTypeLoader::initializeEngine
                ((QQmlTypeLoader *)(lVar3 + 0x138),pQVar4,(char *)((long)local_10 + local_10[2]));
      FUN_001b9960(&local_10);
    }
  }
  uVar5 = 1;
LAB_00306708:
  FUN_001be5ec(auStack_20);
  return uVar5;
}

