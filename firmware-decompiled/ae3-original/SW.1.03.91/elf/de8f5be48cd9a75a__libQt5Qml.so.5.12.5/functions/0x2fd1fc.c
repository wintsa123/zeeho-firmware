// 功能：功能未能确认；函数体调用了 FUN_002fd130、FUN_002fd148。
// rea decompile_all
// name: FUN_002fd1fc
// address: 0x2fd1fc
// body: available
// range: 0x2fd1fc-0x2fd32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd1fc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 local_28 [2];
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  puVar9 = (undefined8 *)*param_1;
  if ((undefined8 *)*param_2 != puVar9) {
    local_28[0] = param_3;
    while (puVar9 = puVar9 + 1, (undefined8 *)*param_2 != puVar9) {
      local_10 = (undefined8 *)*param_1;
      local_18 = puVar9;
      cVar2 = FUN_002fd130(local_28,&local_18,&local_10);
      if (cVar2 == '\0') {
        local_10 = puVar9;
        FUN_002fd148(&local_10,local_28[0]);
      }
      else {
        puVar3 = (undefined8 *)*puVar9;
        plVar7 = (long *)*param_1;
        uVar4 = *puVar3;
        *puVar3 = &QArrayData::shared_null;
        local_8 = puVar3[1];
        lVar1 = ((long)puVar9 - (long)plVar7) * 0x20000000 >> 0x20;
        for (lVar5 = lVar1; 0 < lVar5; lVar5 = lVar5 + -1) {
          puVar3 = (undefined8 *)puVar9[lVar5 - lVar1];
          puVar6 = (undefined8 *)puVar9[(lVar5 + -1) - lVar1];
          uVar8 = *puVar3;
          *puVar3 = *puVar6;
          *puVar6 = uVar8;
          puVar3[1] = puVar6[1];
        }
        puVar3 = (undefined8 *)*plVar7;
        local_10 = (undefined8 *)*puVar3;
        *puVar3 = uVar4;
        puVar3[1] = local_8;
        FUN_001be5ec(&local_10);
      }
    }
  }
  return;
}

