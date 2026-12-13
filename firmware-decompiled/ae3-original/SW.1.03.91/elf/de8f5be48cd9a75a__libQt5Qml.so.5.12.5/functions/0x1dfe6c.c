// 功能：功能未能确认；可见调用方 QV4::Compiler::Codegen::generateFromModule。
// rea decompile_all
// name: FUN_001dfe6c
// address: 0x1dfe6c
// body: available
// range: 0x1dfe6c-0x1dff97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dfe6c(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar8 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_001bd1f8();
  uVar1 = iVar2 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if ((cVar3 == '\0') && (uVar1 <= uVar8)) {
    lVar4 = *param_1;
    lVar4 = lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x28;
    if (lVar4 != 0) {
      FUN_001dfa5c(lVar4,param_2);
    }
  }
  else {
    FUN_001dfa5c(&local_28,param_2);
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar8 > uVar1 || uVar1 == uVar8) {
      uVar7 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar7 = iVar2 + 1;
    }
    FUN_001dfb8c(param_1,iVar2,uVar7,(ulong)(uVar8 <= uVar1 && uVar1 != uVar8) << 3);
    lVar6 = *param_1;
    lVar5 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x28;
    lVar4 = lVar6 + lVar5;
    if (lVar4 != 0) {
      *(undefined8 **)(lVar6 + lVar5) = local_28;
      *(undefined8 **)(lVar4 + 8) = local_20;
      *(undefined8 **)(lVar4 + 0x10) = local_18;
      local_28 = &QArrayData::shared_null;
      local_20 = &QArrayData::shared_null;
      *(undefined8 **)(lVar4 + 0x18) = local_10;
      local_18 = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      *(undefined4 *)(lVar4 + 0x20) = local_8;
    }
    FUN_001df800(&local_28);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

