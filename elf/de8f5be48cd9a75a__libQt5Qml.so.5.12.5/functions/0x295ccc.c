// 功能：功能未能确认；函数体调用了 FUN_0026f068、FUN_0026f004。
// rea decompile_all
// name: FUN_00295ccc
// address: 0x295ccc
// body: available
// range: 0x295ccc-0x295e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295ccc(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar6 = param_2;
  while (lVar6 < (long)(param_3 - 1) / 2) {
    puVar5 = (undefined8 *)(param_1 + lVar6 * 0x18);
    lVar3 = (lVar6 + 1) * 0x30;
    cVar2 = FUN_0026f068(param_1 + lVar3,param_1 + lVar3 + -0x18);
    lVar6 = (lVar6 + 1) * 2 - (ulong)(cVar2 != '\0');
    puVar4 = (undefined8 *)(param_1 + lVar6 * 0x18);
    uVar1 = puVar4[1];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    puVar5[2] = puVar4[2];
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar6)) {
    puVar4 = (undefined8 *)(param_1 + lVar6 * 0x18);
    lVar3 = param_1 + (lVar6 + 1) * 0x30;
    uVar1 = *(undefined8 *)(lVar3 + -0x10);
    *puVar4 = *(undefined8 *)(lVar3 + -0x18);
    puVar4[1] = uVar1;
    puVar4[2] = *(undefined8 *)(lVar3 + -8);
    lVar6 = (lVar6 + 1) * 2 + -1;
  }
  local_18 = *param_4;
  uStack_10 = param_4[1];
  local_8 = param_4[2];
  while( true ) {
    lVar3 = (lVar6 + -1) / 2;
    puVar4 = (undefined8 *)(param_1 + lVar6 * 0x18);
    if (lVar6 <= param_2) break;
    puVar5 = (undefined8 *)(param_1 + lVar3 * 0x18);
    local_40 = *puVar5;
    uStack_38 = puVar5[1];
    local_30 = puVar5[2];
    local_60 = local_18;
    uStack_58 = uStack_10;
    local_50 = local_8;
    cVar2 = FUN_0026f004(&local_40,&local_60);
    if (cVar2 == '\0') break;
    uVar1 = puVar5[1];
    *puVar4 = *puVar5;
    puVar4[1] = uVar1;
    puVar4[2] = puVar5[2];
    lVar6 = lVar3;
  }
  *puVar4 = local_18;
  puVar4[1] = uStack_10;
  puVar4[2] = local_8;
  return;
}

