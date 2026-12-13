// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_002f70e0
// address: 0x2f70e0
// body: available
// range: 0x2f70e0-0x2f72d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f70e0(int param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  undefined1 auStack_8 [8];
  
  if (param_1 == 0x27) {
    bVar1 = *(byte *)(param_2 + 2);
    cVar4 = '\x02';
  }
  else {
    if (param_1 != 0x29) {
      if (param_1 < 0x400) {
        return;
      }
      if (DAT_00403c04 == 0) {
        QMetaObject::normalizedType("QQmlBinding*");
        iVar2 = QMetaType::registerNormalizedType(auStack_8,&DAT_002c3124,&LAB_002c3128,8,0x104,0);
        FUN_001b9960(auStack_8);
        DAT_00403c04 = iVar2;
      }
      if (param_1 == DAT_00403c04) {
        bVar1 = *(byte *)(param_2 + 2);
        cVar4 = '\x05';
      }
      else {
        if (DAT_00403754 == 0) {
          QMetaObject::normalizedType("QJSValue");
          iVar2 = QMetaType::registerNormalizedType(auStack_8,&LAB_001b97d4,FUN_001b97d8,8,0x103,0);
          FUN_001b9960(auStack_8);
          DAT_00403754 = iVar2;
        }
        if (param_1 == DAT_00403754) {
          bVar1 = *(byte *)(param_2 + 2);
          cVar4 = '\x06';
        }
        else {
          if (DAT_00403a78 == 0) {
            QMetaObject::normalizedType("QQmlV4Handle");
            iVar2 = QMetaType::registerNormalizedType
                              (auStack_8,&DAT_00258d50,&LAB_00258d54,8,0x103,0);
            FUN_001b9960(auStack_8);
            DAT_00403a78 = iVar2;
          }
          if (param_1 == DAT_00403a78) {
            bVar1 = *(byte *)(param_2 + 2);
            cVar4 = '\a';
          }
          else {
            iVar2 = QQmlMetaType::typeCategory(param_1);
            if ((iVar2 == 1) || (uVar3 = QMetaType::typeFlags(param_1), (uVar3 & 8) != 0)) {
              bVar1 = *(byte *)(param_2 + 2);
              cVar4 = '\x02';
            }
            else {
              if (iVar2 != 2) {
                return;
              }
              bVar1 = *(byte *)(param_2 + 2);
              cVar4 = '\x04';
            }
          }
        }
      }
      *(byte *)(param_2 + 2) = bVar1 & 0xe0 | bVar1 & 1 | cVar4 << 1;
      return;
    }
    bVar1 = *(byte *)(param_2 + 2);
    cVar4 = '\t';
  }
  *(byte *)(param_2 + 2) = bVar1 & 0xe0 | bVar1 & 1 | cVar4 << 1;
  return;
}

