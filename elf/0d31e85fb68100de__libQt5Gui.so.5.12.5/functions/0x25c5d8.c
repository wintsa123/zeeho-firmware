// 功能：功能未能确认；可见对 QFactoryLoader::keyMap、QMapDataBase::freeTree 的调用。
// rea decompile_all
// name: QIconLoader::ensureInitialized
// address: 0x25c5d8
// body: available
// range: 0x25c5d8-0x25c73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIconLoader::ensureInitialized() */

void __thiscall QIconLoader::ensureInitialized(QIconLoader *this)

{
  char cVar1;
  undefined8 uVar2;
  QMapNodeBase *pQVar3;
  long lVar4;
  int iVar5;
  QMapNodeBase *local_20;
  QString aQStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (this[5] != (QIconLoader)0x0) {
    return;
  }
  this[5] = (QIconLoader)0x1;
  FUN_0025c0b0(&local_10);
  uVar2 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = local_10;
  local_10 = uVar2;
  FUN_001f37ac(&local_10);
  if (*(int *)(*(long *)(this + 0x18) + 4) == 0) {
    FUN_0025c130(&local_10);
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_10;
    local_10 = uVar2;
    FUN_001f37ac(&local_10);
  }
  thunk_FUN_002587b0();
  QFactoryLoader::keyMap();
  FUN_0021e650(&local_10,&DAT_00428695);
  FUN_001f3308(aQStack_18,local_10,uStack_8);
  if (*(long *)(local_20 + 0x10) == 0) {
    pQVar3 = local_20 + 8;
  }
  else {
    pQVar3 = *(QMapNodeBase **)(local_20 + 0x20);
  }
  do {
    if (pQVar3 == local_20 + 8) {
      iVar5 = -1;
LAB_0025c6b0:
      FUN_001f37ac(aQStack_18);
      cVar1 = FUN_001f3758(local_20);
      if (cVar1 == '\0') {
        lVar4 = *(long *)(local_20 + 0x10);
        if (lVar4 != 0) {
          FUN_001f37ac(lVar4 + 0x20);
          FUN_0025c4b8(lVar4);
          QMapDataBase::freeTree(local_20,(int)*(undefined8 *)(local_20 + 0x10));
        }
        QMapDataBase::freeData((QMapDataBase *)local_20);
      }
      if (iVar5 != -1) {
        this[4] = (QIconLoader)0x1;
      }
      return;
    }
    cVar1 = ::operator==((QString *)(pQVar3 + 0x20),aQStack_18);
    if (cVar1 != '\0') {
      iVar5 = *(int *)(pQVar3 + 0x18);
      goto LAB_0025c6b0;
    }
    pQVar3 = (QMapNodeBase *)QMapNodeBase::nextNode();
  } while( true );
}

