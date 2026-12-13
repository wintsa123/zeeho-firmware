// 功能：功能未能确认；可见对 cJSON_Delete、cJSON_Duplicate 的调用。
// rea decompile_all
// name: cJSON_Duplicate
// address: 0x53e794
// body: available
// range: 0x53e794-0x53e87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long cJSON_Duplicate(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar2 = FUN_0053beec();
  if (lVar2 == 0) {
    return 0;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar1 = *(uint *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(uint *)(lVar2 + 0x18) = uVar1 & 0xfffffeff;
  *(undefined8 *)(lVar2 + 0x30) = uVar5;
  if (lVar3 != 0) {
    lVar3 = FUN_0053c060();
    *(long *)(lVar2 + 0x20) = lVar3;
    if (lVar3 == 0) goto LAB_0053e864;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar3 = FUN_0053c060();
    *(long *)(lVar2 + 0x38) = lVar3;
    if (lVar3 == 0) {
LAB_0053e864:
      cJSON_Delete(lVar2);
      return 0;
    }
  }
  if ((param_2 != 0) && (plVar6 = *(long **)(param_1 + 0x10), plVar6 != (long *)0x0)) {
    plVar7 = (long *)0x0;
    do {
      while( true ) {
        plVar4 = (long *)cJSON_Duplicate(plVar6,1);
        if (plVar4 == (long *)0x0) goto LAB_0053e864;
        if (plVar7 != (long *)0x0) break;
        plVar6 = (long *)*plVar6;
        *(long **)(lVar2 + 0x10) = plVar4;
        plVar7 = plVar4;
        if (plVar6 == (long *)0x0) {
          return lVar2;
        }
      }
      *plVar7 = (long)plVar4;
      plVar4[1] = (long)plVar7;
      plVar6 = (long *)*plVar6;
      plVar7 = plVar4;
    } while (plVar6 != (long *)0x0);
  }
  return lVar2;
}

