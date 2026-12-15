// 功能：功能未能确认；可见对 QV4::ArrayBuffer::asByteArray、QByteArray::isNull 的调用。
// rea decompile_all
// name: FUN_0025d19c
// address: 0x25d19c
// body: available
// range: 0x25d19c-0x25d2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025d19c(undefined8 *param_1,Value *param_2)

{
  QArrayData *pQVar1;
  QArrayData *__s;
  char cVar2;
  uint uVar3;
  ArrayBuffer *pAVar4;
  undefined8 uVar5;
  size_t sVar6;
  long lVar7;
  ExecutionEngine *this;
  QArrayData *local_10;
  undefined8 *local_8;
  
  pAVar4 = QV4::Value::as<QV4::ArrayBuffer>(param_2);
  if (pAVar4 == (ArrayBuffer *)0x0) {
    uVar5 = 0;
  }
  else {
    this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
    QV4::ArrayBuffer::asByteArray();
    cVar2 = QByteArray::isNull();
    if (cVar2 == '\0') {
      __s = local_10 + *(long *)(local_10 + 0x10);
      if (__s == (QArrayData *)0x0) {
        uVar3 = 0;
      }
      else {
        lVar7 = 0;
        do {
          uVar3 = (uint)lVar7;
          if (*(uint *)(local_10 + 4) <= uVar3) break;
          pQVar1 = __s + lVar7;
          lVar7 = lVar7 + 1;
        } while (*pQVar1 != (QArrayData)0x0);
      }
      if (__s != (QArrayData *)0x0 && uVar3 == 0xffffffff) {
        sVar6 = strlen((char *)__s);
        uVar3 = (uint)sVar6;
      }
      QString::fromUtf8_helper((char *)__s,uVar3);
    }
    else {
      local_8 = &QArrayData::shared_null;
    }
    uVar5 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
    FUN_001be5ec((QString *)&local_8);
    cVar2 = FUN_001b88e8(local_10);
    if (cVar2 == '\0') {
      QArrayData::deallocate(local_10,1,8);
    }
  }
  return uVar5;
}

