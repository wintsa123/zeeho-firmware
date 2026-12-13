// 功能：功能未能确认；可见对 QMetaObject::className、strlen 的调用。
// rea decompile_all
// name: FUN_00314db4
// address: 0x314db4
// body: available
// range: 0x314db4-0x314ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00314db4(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  undefined8 *local_8;
  
  iVar4 = DAT_00403ba8;
  if (DAT_00403ba8 == 0) {
    pcVar5 = (char *)QMetaObject::className();
    local_8 = &QArrayData::shared_null;
    sVar6 = strlen(pcVar5);
    uVar1 = (int)sVar6 + 8;
    cVar3 = FUN_001bd1f8(&QArrayData::shared_null);
    if ((cVar3 == '\0') && ((int)sVar6 + 9U <= (*(uint *)(local_8 + 1) & 0x7fffffff))) {
      *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
    }
    else {
      uVar2 = *(uint *)((long)local_8 + 4);
      if (*(uint *)((long)local_8 + 4) < uVar1) {
        uVar2 = uVar1;
      }
      QByteArray::reallocData(&local_8,uVar2 + 1);
    }
    pcVar5 = (char *)QByteArray::append((char *)&local_8);
    pcVar5 = (char *)QByteArray::append(pcVar5);
    QByteArray::append(pcVar5);
    iVar4 = QMetaType::registerNormalizedType
                      (&local_8,&DAT_002c32cc,&LAB_002c32d0,4,0x114,&QQmlComponent::staticMetaObject
                      );
    DAT_00403ba8 = iVar4;
    FUN_001b9960(&local_8);
  }
  return iVar4;
}

