// 功能：功能未能确认；函数体调用了 FUN_002fd130、FUN_001be5ec。
// rea decompile_all
// name: FUN_002fd360
// address: 0x2fd360
// body: available
// range: 0x2fd360-0x2fd523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd360(long *param_1,long param_2,ulong param_3,long *param_4,code *param_5)

{
  code *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  code *local_28 [2];
  long local_18;
  long local_10;
  long local_8;
  
  lVar6 = param_2;
  local_28[0] = param_5;
  while (pcVar1 = local_28[0], lVar8 = *param_1, lVar6 < (long)(param_3 - 1) / 2) {
    lVar10 = (lVar6 + 1) * 2;
    local_18 = lVar8 + (lVar6 + 1) * 0x10;
    lVar9 = lVar10 + -1;
    local_10 = lVar8 + lVar9 * 8;
    cVar2 = FUN_002fd130(local_28,&local_18,&local_10);
    if (cVar2 == '\0') {
      lVar9 = lVar10;
    }
    puVar3 = *(undefined8 **)(*param_1 + lVar6 * 8);
    puVar5 = *(undefined8 **)(*param_1 + lVar9 * 8);
    uVar7 = *puVar3;
    *puVar3 = *puVar5;
    *puVar5 = uVar7;
    puVar3[1] = puVar5[1];
    lVar6 = lVar9;
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar6)) {
    puVar3 = *(undefined8 **)(lVar8 + lVar6 * 8);
    lVar6 = lVar6 * 2 + 1;
    uVar7 = *puVar3;
    puVar5 = *(undefined8 **)(lVar8 + lVar6 * 8);
    *puVar3 = *puVar5;
    *puVar5 = uVar7;
    puVar3[1] = puVar5[1];
  }
  local_10 = *param_4;
  *param_4 = (long)&QArrayData::shared_null;
  local_8 = param_4[1];
  while( true ) {
    lVar9 = (lVar6 + -1) / 2;
    if (lVar6 <= param_2) break;
    lVar10 = lVar9 * 8;
    cVar2 = (*pcVar1)(*(undefined8 *)(lVar8 + lVar10),&local_10);
    if (cVar2 == '\0') break;
    puVar5 = *(undefined8 **)(lVar8 + lVar10);
    puVar3 = *(undefined8 **)(lVar8 + lVar6 * 8);
    uVar7 = *puVar3;
    *puVar3 = *puVar5;
    *puVar5 = uVar7;
    puVar3[1] = puVar5[1];
    lVar6 = lVar9;
  }
  plVar4 = *(long **)(lVar8 + lVar6 * 8);
  lVar6 = *plVar4;
  *plVar4 = local_10;
  plVar4[1] = local_8;
  local_10 = lVar6;
  FUN_001be5ec(&local_10);
  return;
}

