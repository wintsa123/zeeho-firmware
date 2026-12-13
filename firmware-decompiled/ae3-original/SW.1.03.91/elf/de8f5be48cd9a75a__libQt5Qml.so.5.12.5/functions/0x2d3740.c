// 功能：QQmlContextData：设置 IdProperty。
// rea decompile_all
// name: QQmlContextData::setIdProperty
// address: 0x2d3740
// body: available
// range: 0x2d3740-0x2d3827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlContextData::setIdProperty(int, QObject*) */

void __thiscall QQmlContextData::setIdProperty(QQmlContextData *this,int param_1,QObject *param_2)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  QObjectPrivate *pQVar4;
  long lVar5;
  
  lVar1 = *(long *)(this + 0x98) + (long)param_1 * 0x30;
  if (param_2 != *(QObject **)(lVar1 + 8)) {
    if (*(long *)(lVar1 + 0x18) != 0) {
      lVar3 = *(long *)(lVar1 + 0x10);
      if (lVar3 != 0) {
        *(long *)(lVar3 + 0x10) = *(long *)(lVar1 + 0x18);
      }
      **(long **)(lVar1 + 0x18) = lVar3;
      *(undefined8 *)(lVar1 + 0x10) = 0;
      *(undefined8 *)(lVar1 + 0x18) = 0;
    }
    *(QObject **)(lVar1 + 8) = param_2;
    if (param_2 != (QObject *)0x0) {
      pQVar4 = *(QObjectPrivate **)(param_2 + 8);
      if (((byte)pQVar4[0x20] >> 2 & 1) == 0) {
        if (((byte)pQVar4[0x20] & 0xc) != 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x2d3828);
          (*pcVar2)();
        }
        lVar3 = *(long *)(pQVar4 + 0x60);
        if (lVar3 == 0) {
          lVar3 = QQmlData::createQQmlData(pQVar4);
        }
        lVar5 = *(long *)(lVar3 + 0x80);
        *(long *)(lVar1 + 0x10) = lVar5;
        if (lVar5 != 0) {
          *(long *)(lVar5 + 0x10) = lVar1 + 0x10;
        }
        *(long *)(lVar3 + 0x80) = lVar1 + 8;
        *(long **)(lVar1 + 0x18) = (long *)(lVar3 + 0x80);
      }
    }
  }
  *(ulong *)(lVar1 + 0x20) = *(ulong *)(lVar1 + 0x20) | 1;
  FUN_002d484c(lVar1 + 0x28);
  lVar1 = *(long *)(this + 0x98) + (long)param_1 * 0x30;
  *(ulong *)(lVar1 + 0x20) = (ulong)this | *(ulong *)(lVar1 + 0x20) & 3;
  return;
}

