// 功能：JSUnitGenerator：写入 Class。
// rea decompile_all
// name: QV4::Compiler::JSUnitGenerator::writeClass
// address: 0x1d8ba4
// body: available
// range: 0x1d8ba4-0x1d8ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::JSUnitGenerator::writeClass(char*, QV4::Compiler::Class const&) */

void __thiscall
QV4::Compiler::JSUnitGenerator::writeClass(JSUnitGenerator *this,char *param_1,Class *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  char *pcVar7;
  uint uVar8;
  long local_38;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001d9b88(&local_38,param_2 + 8);
  FUN_001da7d8(&local_38,param_2 + 0x10);
  iVar2 = *(int *)(local_38 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)param_1 = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_2 + 0x10) + 4);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(long *)(param_2 + 8) + 4);
  param_1[0x14] = '\x18';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  pcVar7 = param_1 + 0x18;
  for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
    lVar5 = *(long *)(local_38 + 0x10) + lVar4 * 0xc;
    lVar1 = local_38 + lVar5;
    *(undefined4 *)pcVar7 = *(undefined4 *)(local_38 + lVar5);
    *(undefined4 *)(pcVar7 + 4) = *(undefined4 *)(lVar1 + 4);
    *(undefined4 *)(pcVar7 + 8) = *(undefined4 *)(lVar1 + 8);
    pcVar7 = pcVar7 + 0xc;
  }
  if (((DAT_00403848 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00403848), iVar2 != 0)) {
    DAT_00403850 = qEnvironmentVariableIsSet("QV4_SHOW_BYTECODE");
    __cxa_guard_release(&DAT_00403848);
  }
  if (DAT_00403850 != '\0') {
    local_10 = 0;
    local_8 = "default";
    local_20 = 2;
    uStack_18 = 0;
    QMessageLogger::debug();
    uVar3 = FUN_001b8980(aQStack_30,"=== Class ");
    FUN_001d9af0(aQStack_28,this,*(undefined4 *)param_1);
    uVar3 = FUN_001d5f84(uVar3,aQStack_28);
    uVar3 = FUN_001b8980(uVar3,"static methods");
    uVar3 = FUN_001c6b98(uVar3,*(undefined4 *)(param_1 + 0xc));
    uVar3 = FUN_001b8980(uVar3,"methods");
    FUN_001c6b98(uVar3,*(undefined4 *)(param_1 + 0x10));
    FUN_001be5ec(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar3 = FUN_001b8980(aQStack_28,"    constructor:");
    FUN_001c6b98(uVar3,*(undefined4 *)(param_1 + 8));
    QDebug::~QDebug(aQStack_28);
    pcVar7 = ": static ";
    for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0xc) + *(int *)(param_1 + 0x10); uVar8 = uVar8 + 1)
    {
      if (uVar8 == *(uint *)(param_1 + 0xc)) {
        pcVar7 = ": ";
      }
      if (*(int *)(param_1 + (ulong)*(uint *)(param_1 + 0x14) + (ulong)uVar8 * 0xc + 4) == 1) {
        puVar6 = &DAT_00384281;
      }
      else {
        puVar6 = &DAT_00384286;
        if (*(int *)(param_1 + (ulong)*(uint *)(param_1 + 0x14) + (ulong)uVar8 * 0xc + 4) != 2) {
          puVar6 = &DAT_0038f243;
        }
      }
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug();
      uVar3 = FUN_001b8980(aQStack_30,&DAT_0038f36f);
      uVar3 = FUN_001c6b98(uVar3,uVar8);
      uVar3 = FUN_001b8980(uVar3,pcVar7);
      uVar3 = FUN_001b8980(uVar3,puVar6);
      FUN_001d9af0(aQStack_28,this,
                   *(undefined4 *)(param_1 + (ulong)*(uint *)(param_1 + 0x14) + (ulong)uVar8 * 0xc))
      ;
      uVar3 = FUN_001d5f84(uVar3,aQStack_28);
      FUN_001c6b98(uVar3,*(undefined4 *)
                          (param_1 + (ulong)*(uint *)(param_1 + 0x14) + (ulong)uVar8 * 0xc + 8));
      FUN_001be5ec(aQStack_28);
      QDebug::~QDebug(aQStack_30);
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    QDebug::~QDebug(aQStack_28);
  }
  FUN_001d9c70(&local_38);
  return;
}

