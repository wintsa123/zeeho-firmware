// 功能：功能未能确认；可见对 QKeyEvent::modifiers、QQuickItem::event 的调用。
// rea decompile_all
// name: QQuickTextInput::event
// address: 0x302a68
// body: available
// range: 0x302a68-0x302cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x302cbc to 0x20db30 QQuickItem::event (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::event(QEvent*) */

undefined8 __thiscall QQuickTextInput::event(QQuickTextInput *this,QEvent *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (*(short *)(param_1 + 0x10) != 0x33) goto LAB_00302cac;
  if (*(char *)(*(long *)(this + 8) + 0x2ad) < '\0') {
    uVar4 = 0;
  }
  else {
    cVar2 = FUN_0030b7f0(param_1,9);
    if ((((((cVar2 == '\0') && (cVar2 = FUN_0030b7f0(param_1,10), cVar2 == '\0')) &&
          (cVar2 = FUN_0030b7f0(param_1,8), cVar2 == '\0')) &&
         (((cVar2 = FUN_0030b7f0(param_1,0xc), cVar2 == '\0' &&
           (cVar2 = FUN_0030b7f0(param_1,0xb), cVar2 == '\0')) &&
          ((cVar2 = FUN_0030b7f0(param_1,0x20), cVar2 == '\0' &&
           ((cVar2 = FUN_0030b7f0(param_1,0x21), cVar2 == '\0' &&
            (cVar2 = FUN_0030b7f0(param_1,0x2a), cVar2 == '\0')))))))) &&
        ((cVar2 = FUN_0030b7f0(param_1,0x2b), cVar2 == '\0' &&
         ((((((cVar2 = FUN_0030b7f0(param_1,0x2e), cVar2 == '\0' &&
              (cVar2 = FUN_0030b7f0(param_1,0x2f), cVar2 == '\0')) &&
             (cVar2 = FUN_0030b7f0(param_1,0x34), cVar2 == '\0')) &&
            ((cVar2 = FUN_0030b7f0(param_1,0x35), cVar2 == '\0' &&
             (cVar2 = FUN_0030b7f0(param_1,0x36), cVar2 == '\0')))) &&
           ((cVar2 = FUN_0030b7f0(param_1,0x37), cVar2 == '\0' &&
            ((cVar2 = FUN_0030b7f0(param_1,0x38), cVar2 == '\0' &&
             (cVar2 = FUN_0030b7f0(param_1,0x1a), cVar2 == '\0')))))) &&
          (cVar2 = FUN_0030b7f0(param_1,0x39), cVar2 == '\0')))))) &&
       (cVar2 = FUN_0030b7f0(param_1,0x44), cVar2 == '\0')) {
      iVar3 = QKeyEvent::modifiers();
      if (((iVar3 != 0) && (iVar3 = QKeyEvent::modifiers(), iVar3 != 0x2000000)) &&
         (iVar3 = QKeyEvent::modifiers(), iVar3 != 0x20000000)) {
LAB_00302cac:
        uVar4 = QQuickItem::event((QQuickItem *)this,param_1);
        return uVar4;
      }
      if (0xffffff < *(int *)(param_1 + 0x28)) {
        uVar1 = *(int *)(param_1 + 0x28) + 0xfefffffd;
        if ((uVar1 < 0x12) && ((1L << ((ulong)uVar1 & 0x3f) & 0x2e011U) != 0)) {
          param_1[0x12] = (QEvent)((byte)param_1[0x12] | 4);
          return 1;
        }
        goto LAB_00302cac;
      }
    }
    param_1[0x12] = (QEvent)((byte)param_1[0x12] | 4);
    uVar4 = 1;
  }
  return uVar4;
}

