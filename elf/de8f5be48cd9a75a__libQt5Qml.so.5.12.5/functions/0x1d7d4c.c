// 功能：JSUnitGenerator：写入 Block。
// rea decompile_all
// name: QV4::Compiler::JSUnitGenerator::writeBlock
// address: 0x1d7d4c
// body: available
// range: 0x1d7d4c-0x1d7f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::JSUnitGenerator::writeBlock(char*, QV4::Compiler::Context*) const */

void __thiscall
QV4::Compiler::JSUnitGenerator::writeBlock(JSUnitGenerator *this,char *param_1,Context *param_2)

{
  Context *pCVar1;
  undefined4 uVar2;
  int iVar3;
  QString *pQVar4;
  undefined8 uVar5;
  ulong uVar6;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pCVar1 = param_2 + 0x48;
  *(short *)(param_1 + 8) = (short)*(undefined4 *)(param_2 + 0x98);
  uVar2 = FUN_001c02bc(pCVar1);
  *(undefined4 *)param_1 = uVar2;
  param_1[4] = '\x10';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  uVar6 = 0;
  while( true ) {
    iVar3 = FUN_001c02bc(pCVar1);
    if (iVar3 <= (int)uVar6) break;
    pQVar4 = (QString *)FUN_001c02cc(pCVar1,uVar6 & 0xffffffff);
    uVar2 = StringTableGenerator::getStringId((StringTableGenerator *)this,pQVar4);
    *(undefined4 *)(param_1 + (uVar6 + 1) * 4 + 0xc) = uVar2;
    uVar6 = uVar6 + 1;
  }
  if (((DAT_00403828 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00403828), iVar3 != 0)) {
    DAT_00403830 = qEnvironmentVariableIsSet("QV4_SHOW_BYTECODE");
    __cxa_guard_release(&DAT_00403828);
  }
  if (DAT_00403830 != '\0') {
    local_10 = 0;
    local_8 = "default";
    local_20 = 2;
    uStack_18 = 0;
    QMessageLogger::debug();
    uVar5 = FUN_001b8980(aQStack_28,"=== Variables for block");
    FUN_001bd254(uVar5,*(undefined4 *)(param_2 + 0x20));
    QDebug::~QDebug(aQStack_28);
    uVar6 = 0;
    while( true ) {
      iVar3 = FUN_001c02bc(pCVar1);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      if (iVar3 <= (int)uVar6) break;
      local_8 = "default";
      QMessageLogger::debug();
      uVar5 = FUN_001b8980(aQStack_28,&DAT_0038f36f);
      uVar5 = FUN_001bd254(uVar5,uVar6 & 0xffffffff);
      uVar5 = FUN_001b8980(uVar5,":");
      FUN_001c6b98(uVar5,*(undefined4 *)(param_1 + (uVar6 + 1) * 4 + 0xc));
      QDebug::~QDebug(aQStack_28);
      uVar6 = uVar6 + 1;
    }
    local_8 = "default";
    QMessageLogger::debug();
    QDebug::~QDebug(aQStack_28);
  }
  return;
}

