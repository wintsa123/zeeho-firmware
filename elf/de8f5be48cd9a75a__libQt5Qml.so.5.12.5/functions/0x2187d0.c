// 功能：功能未能确认；可见对 QV4::IdentifierTable::asPropertyKeyImpl、QV4::Heap::String::simplifyString 的调用。
// rea decompile_all
// name: FUN_002187d0
// address: 0x2187d0
// body: available
// range: 0x2187d0-0x21889f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002187d0(long *param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  QArrayData *pQVar5;
  String *this;
  
  if (*param_1 == 0) {
    uVar4 = 0;
  }
  else {
    lVar3 = *(long *)((String *)*param_2 + 0x10);
    if (lVar3 == 0) {
      lVar3 = QV4::IdentifierTable::asPropertyKeyImpl
                        (*(IdentifierTable **)(*param_1 + 0x10),(String *)*param_2);
    }
    if (lVar3 == 0) {
      this = (String *)*param_2;
      if (3 < *(uint *)(this + 0x18)) {
        QV4::Heap::String::simplifyString(this);
      }
      pQVar5 = *(QArrayData **)(this + 8);
      if ((*(int *)pQVar5 != 0) && (*(int *)pQVar5 != -1)) {
        do {
          cVar2 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar1) {
            *(int *)pQVar5 = *(int *)pQVar5 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      uVar4 = FUN_00218794(param_1);
      cVar2 = FUN_001b88e8(pQVar5);
      if (cVar2 == '\0') {
        QArrayData::deallocate(pQVar5,2,8);
      }
    }
    else {
      uVar4 = FUN_0021873c(param_1,lVar3);
    }
  }
  return uVar4;
}

