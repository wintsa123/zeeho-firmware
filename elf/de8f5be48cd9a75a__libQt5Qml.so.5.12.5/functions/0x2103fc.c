// 功能：功能未能确认；函数体调用了 FUN_001bd1f8、FUN_0020cf64。
// rea decompile_all
// name: FUN_002103fc
// address: 0x2103fc
// body: available
// range: 0x2103fc-0x2104f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002103fc(long *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *local_8;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar8 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_001bd1f8();
  uVar1 = iVar2 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if ((cVar4 == '\0') && (uVar1 <= uVar8)) {
    puVar5 = (undefined4 *)FUN_0020cf64(*param_1);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      uVar6 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(puVar5 + 2) = uVar6;
      FUN_001b9930(uVar6);
    }
  }
  else {
    uVar3 = *param_2;
    local_8 = *(undefined8 **)(param_2 + 2);
    FUN_001b9930();
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar8 > uVar1 || uVar1 == uVar8) {
      uVar7 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar7 = iVar2 + 1;
    }
    FUN_00210114(param_1,iVar2,uVar7,(ulong)(uVar8 <= uVar1 && uVar1 != uVar8) << 3);
    puVar5 = (undefined4 *)FUN_0020cf64(*param_1);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = uVar3;
      *(undefined8 **)(puVar5 + 2) = local_8;
      local_8 = &QArrayData::shared_null;
    }
    FUN_001be5ec(&local_8);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

