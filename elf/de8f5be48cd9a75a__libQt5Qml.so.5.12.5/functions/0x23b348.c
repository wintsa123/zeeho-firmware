// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0023b348
// address: 0x23b348
// body: available
// range: 0x23b348-0x23b477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023b348(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  long *local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (param_4 != 0) {
    plVar7 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar7 + 1;
    local_18 = plVar7;
    plVar3 = (long *)FUN_00214b08(param_3);
    if (plVar3 == (long *)0x0) {
      lVar4 = 0;
    }
    else {
      lVar4 = *plVar3;
    }
    *plVar7 = lVar4;
    lVar4 = FUN_002127a0(&local_18);
    if (lVar4 != 0) {
      cVar1 = FUN_0023a104(plVar7);
      if ((cVar1 != '\0') || (lVar9 = *(long *)*plVar7, lVar4 = FUN_0021aed0(lVar9), lVar9 != lVar4)
         ) {
LAB_0023b3b0:
        uVar5 = 0x3000000000000;
        goto LAB_0023b3b4;
      }
      if ((*(long *)(*plVar7 + 0x10) != 0) && (iVar2 = FUN_00223564(), iVar2 != 0)) {
        if (*(long *)(*(long *)(*plVar7 + 0x10) + 0x10) == 0) goto LAB_0023b3b0;
        for (uVar8 = 0; uVar8 < *(uint *)(*(long *)(*plVar7 + 0x10) + 0x24); uVar8 = uVar8 + 1) {
          cVar1 = FUN_0023d64c(*(long *)(*plVar7 + 0x10),uVar8);
          if ((cVar1 == '\0') &&
             ((uVar6 = FUN_00239f80(*(undefined8 *)(*plVar7 + 0x10),uVar8), (uVar6 & 8) != 0 ||
              (uVar6 = FUN_00239f80(*(undefined8 *)(*plVar7 + 0x10),uVar8), (uVar6 & 3) != 0))))
          goto LAB_0023b3b0;
        }
      }
    }
  }
  uVar5 = 0x3000000000001;
LAB_0023b3b4:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

