// 功能：功能未能确认；可见对 QStringRef::toString、QV4::Compiler::StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: FUN_001eac94
// address: 0x1eac94
// body: available
// range: 0x1eac94-0x1eaec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eac94(QString *param_1,long param_2)

{
  QString QVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 local_c8 [2];
  undefined *local_c0 [5];
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_58;
  undefined8 local_50;
  byte local_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  lVar5 = *(long *)(param_2 + 0x10);
  QVar1 = param_1[0x7e];
  param_1[0x7e] = (QString)0x0;
  if (((lVar5 == 0) || (*(int *)(lVar5 + 8) != 0x23)) ||
     (cVar2 = operator==(3,"new",lVar5 + 0x10), cVar2 == '\0')) {
    local_40 = &QArrayData::shared_null;
    FUN_001ee2b8(local_c0,param_1,*(undefined8 *)(param_2 + 0x10),(QString *)&local_40);
    FUN_001be5ec((QString *)&local_40);
    if (param_1[0x91] == (QString)0x0) {
      puVar4 = &local_80;
      if ((int)local_c0[0] == 2) {
        QStringRef::toString();
        local_c8[0] = QV4::Compiler::StringTableGenerator::registerString
                                (*(StringTableGenerator **)(param_1 + 0x60),(QString *)&local_40);
        FUN_001be5ec((QString *)&local_40);
        FUN_001ec8a4(*(undefined8 *)(param_1 + 0x68),local_c8);
        FUN_001ebe54((QString *)&local_40,param_1,1);
        QV4::Compiler::Codegen::Reference::storeOnStack();
        FUN_001be5ec(auStack_18);
        FUN_001ebe54((QString *)&local_40,local_50,3);
        local_38 = FUN_001ebff0(puVar4);
        local_8 = local_8 & 0xe0 | local_8 & 0xf | (local_48 >> 3 & 1) << 4;
        FUN_001ec2a0(param_1,(QString *)&local_40);
        FUN_001be5ec(auStack_18);
        puVar4 = &uStack_58;
      }
      else {
        QStringRef::toString();
        FUN_001ec988((QString *)&local_40,local_c0,puVar4);
        FUN_001ec2a0(param_1,(QString *)&local_40);
        FUN_001be5ec(auStack_18);
      }
      FUN_001be5ec(puVar4);
    }
    puVar3 = auStack_98;
  }
  else {
    if ((*(char *)(*(long *)(param_1 + 0x48) + 0xa8) == '\0') &&
       (*(int *)(*(long *)(param_1 + 0x48) + 0xd4) != 2)) {
      FUN_001ebe54((QString *)&local_40,param_1,4);
      local_38 = 4;
      local_8 = local_8 & 0xdf;
    }
    else {
      local_c0[0] = &DAT_00385ac0;
      local_80 = 0;
      uStack_78 = 0;
      QV4::Compiler::Codegen::referenceForName(param_1,SUB81(local_c0,0),(SourceLocation *)0x0);
      FUN_001be5ec(local_c0);
      local_8 = local_8 | 2;
    }
    FUN_001ec1c0(param_1,(QString *)&local_40);
    puVar3 = auStack_18;
  }
  FUN_001be5ec(puVar3);
  param_1[0x7e] = QVar1;
  return;
}

