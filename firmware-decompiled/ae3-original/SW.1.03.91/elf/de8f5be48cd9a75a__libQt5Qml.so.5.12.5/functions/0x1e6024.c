// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::handleConstruct、QV4::Compiler::Codegen::Reference::storeOnStack 的调用。
// rea decompile_all
// name: FUN_001e6024
// address: 0x1e6024
// body: available
// range: 0x1e6024-0x1e62db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e6024(Codegen *param_1,long param_2)

{
  undefined4 uVar1;
  Codegen CVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined1 auVar12 [12];
  int local_c0 [10];
  undefined1 auStack_98 [24];
  int local_80 [10];
  undefined1 auStack_58 [24];
  undefined8 *local_40;
  ulong uStack_38;
  undefined1 auStack_18 [24];
  
  lVar8 = *(long *)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(lVar8 + 0x1c);
  local_40 = &QArrayData::shared_null;
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  CVar2 = param_1[0x7e];
  param_1[0x7e] = (Codegen)0x0;
  FUN_001ee2b8((Reference *)local_c0,param_1,uVar9,&local_40);
  FUN_001be5ec(&local_40);
  if (param_1[0x91] != (Codegen)0x0) goto LAB_001e6240;
  switch(local_c0[0]) {
  case 2:
    QV4::Compiler::Codegen::handleConstruct
              (param_1,(Reference *)local_c0,*(ArgumentList **)(param_2 + 0x18));
    goto LAB_001e6240;
  case 3:
  case 6:
    goto switchD_001e60b8_caseD_3;
  default:
    QV4::Compiler::Codegen::Reference::storeOnStack();
    break;
  case 7:
  case 8:
    QV4::Compiler::Codegen::Reference::asLValue();
  }
  FUN_001ec0d4((Reference *)local_c0,&local_40);
  FUN_001be5ec(auStack_18);
switchD_001e60b8_caseD_3:
  uVar3 = FUN_001d17a0(*(undefined8 *)(param_1 + 0x68));
  uVar4 = FUN_001d17a0(*(undefined8 *)(param_1 + 0x68));
  auVar12 = QV4::Compiler::Codegen::pushArgs(param_1,*(ArgumentList **)(param_2 + 0x18));
  uVar5 = auVar12._0_8_;
  if (param_1[0x91] == (Codegen)0x0) {
    param_1[0x7e] = CVar2;
    uVar11 = auVar12._8_4_ & 0xff;
    if ((uVar11 == 0) && (CVar2 == (Codegen)0x0)) {
      QV4::Compiler::Codegen::handleCall
                (param_1,(Reference *)local_c0,uVar5,auVar12._8_4_,uVar4,uVar3);
    }
    else {
      QV4::Compiler::Codegen::Reference::baseObject();
      if (local_80[0] != 4) {
        QV4::Compiler::Codegen::Reference::storeOnStack((int)local_80);
        FUN_001ebf78(&local_40,param_1,uVar3,0);
        FUN_001ec0d4(local_80,&local_40);
        FUN_001be5ec(auStack_18);
      }
      if (local_c0[0] != 4) {
        QV4::Compiler::Codegen::Reference::storeOnStack((int)(Reference *)local_c0);
        FUN_001ebf78(&local_40,param_1,uVar4,0);
        FUN_001ec0d4((Reference *)local_c0,&local_40);
        FUN_001be5ec(auStack_18);
      }
      uVar9 = *(undefined8 *)(param_1 + 0x68);
      if (uVar11 == 0) {
        uVar6 = FUN_001ebff0((Reference *)local_c0);
        lVar7 = FUN_001ebff0(local_80);
        local_40 = (undefined8 *)(uVar6 & 0xffffffff | lVar7 << 0x20);
        uVar10 = 0x102;
        uStack_38 = uVar5 & 0xffffffff | (uVar5 >> 0x20) << 0x20;
      }
      else {
        uVar6 = FUN_001ebff0((Reference *)local_c0);
        lVar7 = FUN_001ebff0(local_80);
        local_40 = (undefined8 *)(uVar6 & 0xffffffff | lVar7 << 0x20);
        uVar10 = 0xb0;
        uStack_38 = uVar5 & 0xffffffff | (uVar5 >> 0x20) << 0x20;
      }
      FUN_001d1be4(uVar9,uVar10,&local_40,0xffffffff);
      FUN_001ebe54(&local_40,param_1,1);
      FUN_001ec2a0(param_1,&local_40);
      FUN_001be5ec(auStack_18);
      FUN_001be5ec(auStack_58);
    }
  }
LAB_001e6240:
  FUN_001be5ec(auStack_98);
  param_1[0x7e] = CVar2;
  *(undefined4 *)(lVar8 + 0x1c) = uVar1;
  return;
}

