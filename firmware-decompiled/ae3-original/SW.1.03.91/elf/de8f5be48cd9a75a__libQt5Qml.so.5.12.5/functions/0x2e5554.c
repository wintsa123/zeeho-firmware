// 功能：功能未能确认；可见对 QQmlType::metaObject、QQmlPropertyCache::checksum 的调用。
// rea decompile_all
// name: FUN_002e5554
// address: 0x2e5554
// body: available
// range: 0x2e5554-0x2e5657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002e5554(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  bool *pbVar4;
  long *plVar5;
  long lVar6;
  QByteArray *pQVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_8 [8];
  
  plVar5 = (long *)*param_1;
  pQVar7 = (QByteArray *)*param_2;
  cVar1 = FUN_001d3608(plVar5[1],pQVar7,*plVar5);
  if (cVar1 != '\0') {
    lVar6 = plVar5[2];
    lVar8 = *plVar5;
    plVar5 = (long *)FUN_001b99a4(lVar6 + 0xc0);
    plVar2 = (long *)FUN_001b9ac0(lVar6 + 0xc0);
    for (; plVar2 != plVar5; plVar5 = plVar5 + 1) {
      lVar6 = *plVar5;
      if (*(long *)(lVar6 + 0x18) == 0) {
        if (*(long *)(lVar6 + 8) != 0) {
          uVar9 = *(undefined8 *)(lVar8 + 8);
          uVar3 = QQmlType::metaObject((QQmlType *)(lVar6 + 8));
          pbVar4 = (bool *)FUN_002091e8(uVar9,uVar3,0xffffffff);
          QQmlPropertyCache::checksum(pbVar4);
          QCryptographicHash::addData(pQVar7);
          FUN_001b9960(auStack_8);
          return '\0';
        }
      }
      else {
        QCryptographicHash::addData
                  ((char *)pQVar7,
                   (int)*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x18) + 0xd8) + 0x28) + 0x4c);
      }
    }
  }
  return cVar1;
}

