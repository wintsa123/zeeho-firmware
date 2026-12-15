// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::statement、QV4::Compiler::Codegen::Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: FUN_001eeeb0
// address: 0x1eeeb0
// body: available
// range: 0x1eeeb0-0x1ef043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eeeb0(undefined8 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_58 [24];
  uint local_40;
  uint uStack_3c;
  undefined1 auStack_18 [24];
  
  *param_1 = &PTR_FUN_003e49f8;
  FUN_001ecba4(param_1 + 4);
  lVar7 = *(long *)(param_1[1] + 0x68);
  cVar2 = *(char *)(param_1[1] + 0x7a);
  uVar1 = *(undefined4 *)(lVar7 + 0x1c);
  *(undefined1 *)(param_1 + 7) = 1;
  if (cVar2 == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_001d17a0(lVar7);
    local_40 = *(uint *)(param_1[1] + 0x40);
    uStack_3c = uVar3;
    FUN_001ec56c(*(undefined8 *)(param_1[1] + 0x68),(Reference *)&local_40);
  }
  uVar4 = FUN_001d17a0(*(undefined8 *)(param_1[1] + 0x68));
  local_40 = local_40 & 0xffffff00;
  FUN_001d1be4(*(undefined8 *)(param_1[1] + 0x68),0xc0,(Reference *)&local_40,0xffffffff);
  FUN_001ebf78((Reference *)&local_40,param_1[1],uVar4,0);
  QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
  FUN_001be5ec(auStack_58);
  FUN_001be5ec(auStack_18);
  uVar8 = *(undefined8 *)(param_1[1] + 0x68);
  uVar5 = FUN_001e025c(param_1[2]);
  FUN_001ee7f0(uVar8,uVar5);
  QV4::Compiler::Codegen::statement((Codegen *)param_1[1],*(Statement **)(param_1[6] + 0x10));
  *(undefined1 *)(param_1 + 7) = 0;
  lVar6 = param_1[1];
  if (*(char *)(lVar6 + 0x7a) != '\0') {
    uStack_3c = *(uint *)(lVar6 + 0x40);
    local_40 = uVar3;
    FUN_001ec56c(*(undefined8 *)(lVar6 + 0x68),(Reference *)&local_40);
  }
  FUN_001ebf78((Reference *)&local_40,param_1[1],uVar4,0);
  QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_40);
  FUN_001be5ec(auStack_18);
  local_40 = local_40 & 0xffffff00;
  FUN_001d1be4(*(undefined8 *)(param_1[1] + 0x68),0xc2,(Reference *)&local_40,0xffffffff);
  FUN_001ec2d0(param_1);
  lVar6 = param_1[1];
  uVar5 = param_1[2];
  *(undefined4 *)(lVar7 + 0x1c) = uVar1;
  *(undefined8 *)(lVar6 + 0x88) = uVar5;
  return;
}

