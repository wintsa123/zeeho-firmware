// 功能：查找 component_dev。
// rea decompile_all
// name: find_component_dev
// address: 0x1a413c
// body: available
// range: 0x1a413c-0x1a420b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * find_component_dev(long param_1,char *param_2)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  puVar6 = *(undefined8 **)(param_1 + 0xb0);
  do {
    if (puVar6 == (undefined8 *)(param_1 + 0xb0)) {
      return (long *)0x0;
    }
    for (plVar5 = (long *)puVar6[0xd]; plVar5 != puVar6 + 0xd; plVar5 = (long *)*plVar5) {
      iVar1 = strcmp((char *)plVar5[4],param_2);
      if (iVar1 == 0) {
        return plVar5;
      }
    }
    plVar4 = (long *)puVar6[0xb];
    while (plVar7 = (long *)*plVar4, plVar4 != puVar6 + 0xb) {
      iVar1 = strcmp((char *)plVar4[4],param_2);
      if (iVar1 == 0) {
        plVar2 = (long *)plVar4[1];
        *plVar2 = (long)plVar7;
        *(long **)(*plVar4 + 8) = plVar2;
        puVar3 = (undefined8 *)puVar6[0xe];
        *puVar3 = plVar4;
        *plVar4 = (long)plVar5;
        plVar4[1] = (long)puVar3;
        puVar6[0xe] = plVar4;
        return plVar4;
      }
      plVar4 = plVar7;
    }
    puVar6 = (undefined8 *)*puVar6;
  } while( true );
}

