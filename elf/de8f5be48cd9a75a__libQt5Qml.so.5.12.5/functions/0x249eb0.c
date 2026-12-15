// 功能：功能未能确认；可见对 QString::normalized、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00249eb0
// address: 0x249eb0
// body: available
// range: 0x249eb0-0x24a047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00249eb0(undefined8 *param_1,undefined8 param_2,long *param_3,int param_4)

{
  char cVar1;
  undefined8 uVar2;
  QString *pQVar3;
  ExecutionEngine *this;
  undefined1 auStack_18 [8];
  QString aQStack_10 [8];
  undefined8 local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  FUN_00249784(auStack_18,this);
  if (this[0x10] != (ExecutionEngine)0x0) {
    uVar2 = 0;
    goto LAB_00249fc8;
  }
  if ((param_4 < 1) || (*param_3 == 0)) {
    uVar2 = 1;
LAB_00249ff4:
    pQVar3 = (QString *)&local_8;
    QString::normalized(pQVar3,auStack_18,uVar2,0);
    uVar2 = QV4::ExecutionEngine::newString(this,pQVar3);
  }
  else {
    pQVar3 = aQStack_10;
    QV4::Value::toQString();
    if (this[0x10] == (ExecutionEngine)0x0) {
      uVar2 = 3;
      cVar1 = QString::operator==(pQVar3,3,&DAT_0038de88);
      if (cVar1 == '\0') {
        cVar1 = QString::operator==(pQVar3,3,&DAT_0038de8c);
        if (cVar1 == '\0') {
          cVar1 = QString::operator==(pQVar3,4,&DAT_0038de90);
          if (cVar1 == '\0') {
            cVar1 = QString::operator==(pQVar3,4,&DAT_0038de95);
            if (cVar1 == '\0') {
              local_8 = QString::fromLatin1_helper
                                  ("String.prototype.normalize: Invalid normalization form.",0x37);
              uVar2 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_8);
              FUN_001be5ec((QString *)&local_8);
              goto LAB_00249fc0;
            }
            uVar2 = 2;
          }
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
      FUN_001be5ec(pQVar3);
      goto LAB_00249ff4;
    }
    uVar2 = 0;
  }
LAB_00249fc0:
  FUN_001be5ec(pQVar3);
LAB_00249fc8:
  FUN_001be5ec(auStack_18);
  return uVar2;
}

