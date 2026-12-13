// 功能：功能未能确认；可见对 QQmlComponent::isReady、QQmlObjectCreator::QQmlObjectCreator 的调用。
// rea decompile_all
// name: QQmlComponentPrivate::beginCreate
// address: 0x2d02e0
// body: available
// range: 0x2d02e0-0x2d0537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponentPrivate::beginCreate(QQmlContextData*) */

long __thiscall
QQmlComponentPrivate::beginCreate(QQmlComponentPrivate *this,QQmlContextData *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  QQmlObjectCreator *this_00;
  long lVar4;
  byte *pbVar5;
  char *pcVar6;
  QQmlComponent *this_01;
  QQmlEnginePrivate *this_02;
  QQmlContextData *pQVar7;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_01 = *(QQmlComponent **)(this + 8);
  if (param_1 == (QQmlContextData *)0x0) {
    pcVar6 = "QQmlComponent: Cannot create a component in a null context";
  }
  else {
    cVar2 = FUN_002d14e0(param_1);
    if (cVar2 == '\0') {
      pcVar6 = "QQmlComponent: Cannot create a component in an invalid context";
    }
    else if (*(long *)(param_1 + 8) == *(long *)(this + 0xb8)) {
      if (this[0xb0] == (QQmlComponentPrivate)0x0) {
        cVar2 = QQmlComponent::isReady(this_01);
        if (cVar2 == '\0') {
          pcVar6 = "QQmlComponent: Component is not ready";
        }
        else {
          piVar3 = (int *)FUN_002ce7a8();
          if (*piVar3 < 10) {
            local_20 = *(undefined8 *)(this + 0xa8);
            this_02 = *(QQmlEnginePrivate **)(*(long *)(this + 0xb8) + 8);
            *(int *)(this_02 + 0xa8) = *(int *)(this_02 + 0xa8) + 1;
            *(undefined8 **)(this + 0xa8) = &QListData::shared_null;
            local_28 = &QListData::shared_null;
            FUN_002094b4(&local_20);
            FUN_002094b4(&local_28);
            this[0xb0] = (QQmlComponentPrivate)0x1;
            pQVar7 = *(QQmlContextData **)(this + 0xc0);
            *(int *)(this_02 + 0xd8) = *(int *)(this_02 + 0xd8) + 1;
            this_00 = operator_new(0x118);
            QQmlObjectCreator::QQmlObjectCreator
                      (this_00,param_1,(QQmlRefPointer *)(this + 0x98),pQVar7,
                       (QQmlIncubatorPrivate *)0x0);
            FUN_002d1990(this + 0xa0,this_00);
            lVar4 = QQmlObjectCreator::create
                              (*(QQmlObjectCreator **)(this + 0xa0),*(int *)(this + 0x90),
                               (QObject *)0x0,(QQmlInstantiationInterrupt *)0x0);
            if (lVar4 == 0) {
              FUN_002d1910(this + 0xa8,*(undefined8 *)(this + 0xa0));
            }
            iVar1 = *(int *)(this_02 + 0xd8);
            *(int *)(this_02 + 0xd8) = iVar1 + -1;
            if ((iVar1 + -1 == 0) &&
               (*(long *)(*(long *)(*(long *)(this_02 + 8) + 0x10) + 0x448) != 0)) {
              QQmlEnginePrivate::cleanupScarceResources(this_02);
            }
            if (lVar4 == 0) {
              return 0;
            }
            pbVar5 = (byte *)FUN_001c05e8(lVar4,0);
            *pbVar5 = *pbVar5 & 0xbf | 0xc;
            return lVar4;
          }
          pcVar6 = "QQmlComponent: Component creation is recursing - aborting";
        }
      }
      else {
        pcVar6 = 
        "QQmlComponent: Cannot create new component instance before completing the previous";
      }
    }
    else {
      pcVar6 = "QQmlComponent: Must create component in context from the same QQmlEngine";
    }
  }
  local_8 = "default";
  local_10 = 0;
  uStack_18 = 0;
  local_20 = 2;
  QMessageLogger::warning((char *)&local_20,pcVar6);
  return 0;
}

