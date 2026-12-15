// 功能：功能未能确认；函数体调用了 FUN_001bd1f8、FUN_0020a2cc。
// rea decompile_all
// name: FUN_0020a9e4
// address: 0x20a9e4
// body: available
// range: 0x20a9e4-0x20ab0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020a9e4(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar9 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_001bd1f8();
  uVar1 = iVar2 + 1;
  uVar9 = uVar9 & 0x7fffffff;
  if ((cVar4 == '\0') && (uVar1 <= uVar9)) {
    lVar5 = *param_1;
    lVar5 = lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x28;
    if (lVar5 != 0) {
      FUN_0020a2cc(lVar5,param_2);
    }
  }
  else {
    FUN_0020a2cc(local_28,param_2);
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar9 > uVar1 || uVar1 == uVar9) {
      uVar8 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar8 = iVar2 + 1;
    }
    FUN_0020a7c8(param_1,iVar2,uVar8,(ulong)(uVar9 <= uVar1 && uVar1 != uVar9) << 3);
    uVar3 = local_10;
    lVar7 = *param_1;
    lVar6 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 0x28;
    lVar5 = lVar7 + lVar6;
    if (lVar5 != 0) {
      *(undefined4 *)(lVar7 + lVar6) = local_28[0];
      *(undefined8 *)(lVar5 + 8) = local_20;
      *(undefined8 **)(lVar5 + 0x10) = local_18;
      local_18 = &QArrayData::shared_null;
      local_10 = 0;
      *(undefined8 *)(lVar5 + 0x18) = uVar3;
      *(undefined8 *)(lVar5 + 0x20) = local_8;
    }
    FUN_002094f0(local_28);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

