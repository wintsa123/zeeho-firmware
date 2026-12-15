// 功能：功能未能确认；可见对 QMetaObject::indexOfSignal、QMetaObject::method 的调用。
// rea decompile_all
// name: FUN_0011d668
// address: 0x11d668
// body: available
// range: 0x11d668-0x11d747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d668(QObject *param_1,QObject *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined1 auVar5 [16];
  undefined1 local_10 [16];
  
  if (*(QObject **)(param_1 + 0x10) == param_2) {
    FUN_0011d3a0(param_1,0);
  }
  ppuVar4 = &PTR_s_toggled_bool__00134010_1_00150e20;
  do {
    if (ppuVar4[-1] == (undefined *)0x0) {
      return;
    }
    pcVar3 = (char *)(*(code *)**(undefined8 **)param_2)(param_2);
    iVar2 = QMetaObject::indexOfSignal(pcVar3);
    if (iVar2 != -1) {
      iVar2 = (*(code *)**(undefined8 **)param_2)(param_2);
      auVar5 = QMetaObject::method(iVar2);
      local_10 = auVar5;
      cVar1 = QObject::disconnect(param_2,(QMetaMethod *)local_10,param_1,
                                  (QMetaMethod *)(param_1 + 0x18));
      if (cVar1 != '\0') {
        QObject::disconnect(param_2,"2destroyed(QObject*)",param_1,"1unbindCheckable(QObject*)");
        return;
      }
    }
    ppuVar4 = ppuVar4 + 1;
  } while( true );
}

