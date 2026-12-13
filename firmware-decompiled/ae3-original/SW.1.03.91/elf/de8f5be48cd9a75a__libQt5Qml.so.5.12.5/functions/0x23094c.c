// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_0023094c
// address: 0x23094c
// body: available
// range: 0x23094c-0x230b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023094c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  QString *pQVar10;
  int iVar11;
  int iVar12;
  ExecutionEngine *this;
  long local_10;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  if (param_4 == 0) {
    local_8 = (undefined8 *)&DAT_0038b4d8;
    uVar9 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
    pQVar10 = (QString *)&local_8;
  }
  else {
    pQVar10 = (QString *)&local_10;
    QV4::Value::toQString();
    iVar11 = 0;
    local_8 = &QArrayData::shared_null;
    FUN_001f5a20((QString *)&local_8,*(undefined4 *)(local_10 + 4));
    iVar1 = *(int *)(local_10 + 4);
    while (iVar11 < iVar1) {
      uVar4 = FUN_001f59b4(pQVar10,iVar11);
      iVar12 = iVar11 + 1;
      if (((uVar4 & 0xffff) == 0x25) && (iVar7 = iVar11 + 2, iVar7 < iVar1)) {
        sVar2 = FUN_001f59b4(pQVar10,iVar12);
        if ((sVar2 != 0x75) || (iVar1 <= iVar11 + 5)) {
          iVar5 = FUN_00230e04();
          uVar3 = FUN_001f59b4(pQVar10,iVar7);
          uVar6 = FUN_00230e04(uVar3);
          uVar4 = 0x25;
          if (iVar5 != -1 && uVar6 != 0xffffffff) {
            iVar12 = iVar11 + 3;
            uVar4 = (uVar6 | iVar5 << 4) & 0xffff;
          }
          goto LAB_00230a78;
        }
        uVar3 = FUN_001f59b4(pQVar10,iVar7);
        iVar7 = FUN_00230e04(uVar3);
        uVar3 = FUN_001f59b4(pQVar10,iVar11 + 3);
        iVar5 = FUN_00230e04(uVar3);
        uVar3 = FUN_001f59b4(pQVar10,iVar11 + 4);
        iVar8 = FUN_00230e04(uVar3);
        uVar3 = FUN_001f59b4(pQVar10,iVar11 + 5);
        uVar4 = FUN_00230e04(uVar3);
        if ((iVar7 == -1 || iVar5 == -1) || (iVar8 == -1 || uVar4 == 0xffffffff)) {
          uVar4 = 0x25;
          goto LAB_00230a78;
        }
        iVar11 = iVar11 + 6;
        QString::append((QString *)&local_8,iVar5 << 8 | iVar7 << 0xc | uVar4 | iVar8 << 4);
      }
      else {
LAB_00230a78:
        QString::append((QString *)&local_8,uVar4);
        iVar11 = iVar12;
      }
    }
    uVar9 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
    FUN_001be5ec((QString *)&local_8);
  }
  FUN_001be5ec(pQVar10);
  return uVar9;
}

