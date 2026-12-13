// 功能：功能未能确认；可见对 QListData::detach、QHashData::detach_helper 的调用。
// rea decompile_all
// name: FUN_00331f34
// address: 0x331f34
// body: available
// range: 0x331f34-0x332073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00331f34(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  
  *param_1 = *param_2;
  cVar1 = FUN_0021a4f0();
  if (cVar1 == '\0') {
    QListData::detach((int)param_1);
    lVar2 = FUN_00229d14(param_1);
    lVar3 = FUN_00229d28(param_1);
    lVar4 = FUN_00229d14(param_2);
    for (lVar8 = 0; lVar8 != lVar3 - lVar2; lVar8 = lVar8 + 8) {
      puVar5 = operator_new(0x20);
      puVar7 = *(undefined8 **)(lVar4 + lVar8);
      lVar6 = puVar7[3];
      *puVar5 = *puVar7;
      puVar5[1] = puVar7[1];
      uVar9 = puVar7[2];
      puVar5[3] = lVar6;
      puVar5[2] = uVar9;
      FUN_0021a4f0(lVar6 + 0x10);
      if (((*(byte *)(puVar5[3] + 0x28) & 1) == 0) &&
         (cVar1 = FUN_00229bf8(puVar5[3] + 0x10), cVar1 != '\0')) {
        uVar9 = QHashData::detach_helper
                          ((_func_void_Node_ptr_void_ptr *)puVar5[3],FUN_0025cb00,0x25cc18,0x20);
        cVar1 = FUN_00217750(puVar5[3] + 0x10);
        if (cVar1 == '\0') {
          QHashData::free_helper((_func_void_Node_ptr *)puVar5[3]);
        }
        puVar5[3] = uVar9;
      }
      *(undefined8 **)(lVar2 + lVar8) = puVar5;
    }
  }
  return;
}

