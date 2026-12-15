// 功能：功能未能确认；可见对 QAccessible::accessibleInterface、QAccessible::queryAccessibleInterface 的调用。
// rea decompile_all
// name: QAccessibleEvent::accessibleInterface
// address: 0x1f3134
// body: available
// range: 0x1f3134-0x1f325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAccessibleEvent::accessibleInterface() const */

long * __thiscall QAccessibleEvent::accessibleInterface(QAccessibleEvent *this)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(QObject **)(this + 0x10) == (QObject *)0x0) {
    plVar2 = (long *)QAccessible::accessibleInterface(*(uint *)(this + 0x18));
  }
  else {
    plVar3 = (long *)QAccessible::queryAccessibleInterface(*(QObject **)(this + 0x10));
    if ((plVar3 == (long *)0x0) || (cVar1 = (**(code **)(*plVar3 + 0x10))(), cVar1 == '\0')) {
      return (long *)0x0;
    }
    if (*(int *)(this + 0x18) < 0) {
      return plVar3;
    }
    plVar2 = (long *)(**(code **)(*plVar3 + 0x48))(plVar3);
    if (plVar2 == (long *)0x0) {
      lVar4 = FUN_001f0ab8();
      if (*(char *)(lVar4 + 0x11) == '\0') {
        return plVar3;
      }
      lVar4 = FUN_001f0ab8();
      uStack_8 = *(undefined8 *)(lVar4 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::warning();
      uVar5 = FUN_001f37f0(aQStack_38,"Cannot create accessible child interface for object: ");
      FUN_001f3358(aQStack_30,uVar5);
      ::operator<<(aQStack_28,aQStack_30,*(undefined8 *)(this + 0x10));
      uVar5 = FUN_001f37f0(aQStack_28," index: ");
      FUN_001f33cc(uVar5,*(undefined4 *)(this + 0x18));
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
      return plVar3;
    }
  }
  return plVar2;
}

