// 功能：QQuickSpriteEngine：启动 AssemblingImage。
// rea decompile_all
// name: QQuickSpriteEngine::startAssemblingImage
// address: 0x386d80
// body: available
// range: 0x386d80-0x386edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSpriteEngine::startAssemblingImage() */

void __thiscall QQuickSpriteEngine::startAssemblingImage(QQuickSpriteEngine *this)

{
  QQuickSpriteEngine *pQVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *local_40;
  undefined8 local_38;
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (this[0x68] != (QQuickSpriteEngine)0x0) {
    return;
  }
  pQVar1 = this + 0x10;
  this[0x69] = (QQuickSpriteEngine)0x0;
  this[0x6a] = (QQuickSpriteEngine)0x0;
  local_40 = &QListData::shared_null;
  puVar2 = (undefined8 *)FUN_00229d14(pQVar1);
  puVar3 = (undefined8 *)FUN_00229d28(pQVar1);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    local_38 = *puVar2;
    local_30 = QMetaObject::cast((QObject *)&QQuickSprite::staticMetaObject);
    if (local_30 == 0) {
      FUN_00389358(&local_40,&local_38);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug();
      FUN_00229d88(aQStack_28,"Error: Non-sprite in QQuickSpriteEngine");
      QDebug::~QDebug(aQStack_28);
    }
    else {
      FUN_00388fe4(this + 0x60,&local_30);
    }
  }
  puVar2 = (undefined8 *)FUN_00229d14(&local_40);
  puVar3 = (undefined8 *)FUN_00229d28(&local_40);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    local_20 = *puVar2;
    FUN_00389460(pQVar1,&local_20);
  }
  this[0x68] = (QQuickSpriteEngine)0x1;
  FUN_00388904(&local_40);
  return;
}

