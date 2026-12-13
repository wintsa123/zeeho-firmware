// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_002307a8
// address: 0x2307a8
// body: available
// range: 0x2307a8-0x23094b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002307a8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  QString *pQVar6;
  ulong uVar7;
  int iVar8;
  ExecutionEngine *this;
  long local_10;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  if (param_4 == 0) {
    local_8 = (undefined8 *)&DAT_0038b4a8;
    uVar5 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
    pQVar6 = (QString *)&local_8;
  }
  else {
    pQVar6 = (QString *)&local_10;
    QV4::Value::toQString();
    local_8 = &QArrayData::shared_null;
    FUN_001f5a20((QString *)&local_8,*(int *)(local_10 + 4) * 3);
    iVar3 = *(int *)(local_10 + 4);
    for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
      uVar4 = FUN_001f59b4(pQVar6,iVar8);
      uVar1 = uVar4 & 0xffff;
      if (uVar1 < 0x100) {
        if ((0x19 < (uVar1 - 0x61 & 0xffff)) &&
           ((uVar2 = uVar1 - 0x2a & 0xffff, 0x35 < uVar2 ||
            ((0x21ffffffc0fffbU >> ((ulong)uVar2 & 0x3f) & 1) == 0)))) {
          QString::append((QString *)&local_8,0x25);
          uVar7 = (ulong)(uVar1 >> 4);
          goto LAB_002308d4;
        }
      }
      else {
        QString::append((QString *)&local_8,0x25);
        QString::append((QString *)&local_8,0x75);
        QString::append((QString *)&local_8,"0123456789ABCDEF"[uVar1 >> 0xc]);
        QString::append((QString *)&local_8,"0123456789ABCDEF"[(ulong)(uVar1 >> 8) & 0xf]);
        uVar7 = (ulong)(uVar1 >> 4) & 0xf;
LAB_002308d4:
        QString::append((QString *)&local_8,"0123456789ABCDEF"[uVar7]);
        uVar4 = (uint)(byte)"0123456789ABCDEF"[(ulong)uVar1 & 0xf];
      }
      QString::append((QString *)&local_8,uVar4);
    }
    uVar5 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
    FUN_001be5ec((QString *)&local_8);
  }
  FUN_001be5ec(pQVar6);
  return uVar5;
}

