// 功能：功能未能确认；可见调用方 QVulkanWindow::supportedDeviceExtensions。
// rea decompile_all
// name: FUN_003d0364
// address: 0x3d0364
// body: available
// range: 0x3d0364-0x3d045f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d0364(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *local_10;
  undefined4 local_8;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar6 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_001f4c20();
  uVar1 = iVar2 + 1;
  uVar6 = uVar6 & 0x7fffffff;
  if ((cVar3 == '\0') && (uVar1 <= uVar6)) {
    puVar4 = (undefined8 *)FUN_003cad8c(*param_1);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = *param_2;
      FUN_001f36c8();
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
    }
  }
  else {
    local_10 = (undefined8 *)*param_2;
    FUN_001f36c8();
    local_8 = *(undefined4 *)(param_2 + 1);
    iVar2 = *(int *)(*param_1 + 4);
    if (uVar6 > uVar1 || uVar1 == uVar6) {
      uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar5 = iVar2 + 1;
    }
    FUN_003d0104(param_1,iVar2,uVar5,(ulong)(uVar6 <= uVar1 && uVar1 != uVar6) << 3);
    puVar4 = (undefined8 *)FUN_003cad8c(*param_1);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = local_10;
      local_10 = &QArrayData::shared_null;
      *(undefined4 *)(puVar4 + 1) = local_8;
    }
    FUN_002016dc(&local_10);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

