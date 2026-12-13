// 功能：功能未能确认；可见对 QQmlEngine::rootContext、isReady 的调用。
// rea decompile_all
// name: QQmlComponent::create
// address: 0x2d0128
// body: available
// range: 0x2d0128-0x2d02df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponent::create(QQmlIncubator&, QQmlContext*, QQmlContext*) */

void __thiscall
QQmlComponent::create
          (QQmlComponent *this,QQmlIncubator *param_1,QQmlContext *param_2,QQmlContext *param_3)

{
  char cVar1;
  QQmlObjectCreator *this_00;
  char *pcVar2;
  QQmlIncubatorPrivate *pQVar3;
  long lVar4;
  QQmlContextData *pQVar5;
  QQmlEnginePrivate *this_01;
  QQmlContextData *pQVar6;
  QQmlContextData *pQVar7;
  char local_20 [24];
  char *local_8;
  
  lVar4 = *(long *)(this + 8);
  if (param_2 == (QQmlContext *)0x0) {
    param_2 = (QQmlContext *)QQmlEngine::rootContext(*(QQmlEngine **)(lVar4 + 0xb8));
  }
  pQVar5 = *(QQmlContextData **)(*(long *)(param_2 + 8) + 0x70);
  if (param_3 == (QQmlContext *)0x0) {
    pQVar6 = pQVar5;
  }
  else {
    pQVar6 = *(QQmlContextData **)(*(long *)(param_3 + 8) + 0x70);
  }
  cVar1 = FUN_002d14e0(pQVar5);
  if (cVar1 == '\0') {
    pcVar2 = "QQmlComponent: Cannot create a component in an invalid context";
  }
  else if (*(long *)(pQVar5 + 8) == *(long *)(lVar4 + 0xb8)) {
    cVar1 = isReady(this);
    if (cVar1 != '\0') {
      QQmlIncubator::clear(param_1);
      pQVar3 = *(QQmlIncubatorPrivate **)(param_1 + 8);
      if (pQVar3 != (QQmlIncubatorPrivate *)0x0) {
        FUN_001c0a20(pQVar3);
      }
      this_01 = *(QQmlEnginePrivate **)(*(long *)(lVar4 + 0xb8) + 8);
      FUN_002d178c(pQVar3 + 0x80,(QQmlRefPointer *)(lVar4 + 0x98));
      pQVar7 = *(QQmlContextData **)(lVar4 + 0xc0);
      *(QQmlEnginePrivate **)(pQVar3 + 0x78) = this_01;
      this_00 = operator_new(0x118);
      QQmlObjectCreator::QQmlObjectCreator
                (this_00,pQVar5,(QQmlRefPointer *)(lVar4 + 0x98),pQVar7,pQVar3);
      FUN_002d1990(pQVar3 + 0x88,this_00);
      *(undefined4 *)(pQVar3 + 0x90) = *(undefined4 *)(lVar4 + 0x90);
      QQmlEnginePrivate::incubate(this_01,param_1,pQVar6);
      cVar1 = FUN_001d6324(pQVar3);
      if (cVar1 == '\0') {
        FUN_002d2274(pQVar3);
        operator_delete(pQVar3);
        return;
      }
      return;
    }
    pcVar2 = "QQmlComponent: Component is not ready";
  }
  else {
    pcVar2 = "QQmlComponent: Must create component in context from the same QQmlEngine";
  }
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::warning(local_20,pcVar2);
  return;
}

