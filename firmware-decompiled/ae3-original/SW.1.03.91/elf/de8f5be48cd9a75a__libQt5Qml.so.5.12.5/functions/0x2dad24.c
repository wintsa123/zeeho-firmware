// 功能：功能未能确认；可见对 QBitArray::testBit 的调用。
// rea decompile_all
// name: QQmlMetaType::typeCategory
// address: 0x2dad24
// body: available
// range: 0x2dad24-0x2dae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::typeCategory(int) */

int QQmlMetaType::typeCategory(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  int local_14 [3];
  undefined1 auStack_8 [8];
  
  if (param_1 < 0) {
    iVar6 = 0;
  }
  else if (param_1 == 0x27) {
    iVar6 = 1;
  }
  else {
    local_14[0] = param_1;
    uVar3 = FUN_002d7a54();
    FUN_002a403c(auStack_8,uVar3);
    lVar4 = FUN_002d7458();
    plVar5 = (long *)FUN_002e1410(lVar4 + 0x80,local_14,0);
    if (*plVar5 == *(long *)(lVar4 + 0x80)) {
      iVar2 = FUN_002df1a0((QBitArray *)(lVar4 + 0x48));
      iVar6 = local_14[0];
      if ((local_14[0] < iVar2) &&
         (cVar1 = QBitArray::testBit((QBitArray *)(lVar4 + 0x48),local_14[0]), cVar1 != '\0')) {
        iVar6 = 1;
      }
      else {
        iVar2 = FUN_002df1a0((QBitArray *)(lVar4 + 0x58));
        if (iVar6 < iVar2) {
          cVar1 = QBitArray::testBit((QBitArray *)(lVar4 + 0x58),iVar6);
          iVar6 = (uint)(cVar1 != '\0') << 1;
        }
        else {
          iVar6 = 0;
        }
      }
    }
    else {
      iVar6 = 2;
    }
    FUN_002a4078(auStack_8);
  }
  return iVar6;
}

