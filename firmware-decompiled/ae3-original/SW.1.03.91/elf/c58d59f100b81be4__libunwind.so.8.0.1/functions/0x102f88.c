// 功能：功能未能确认；可见对 _U_dyn_info_list_addr、_ULaarch64_dwarf_search_unwind_table 的调用。
// rea decompile_all
// name: FUN_00102f88
// address: 0x102f88
// body: available
// range: 0x102f14-0x10302b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102f84 to 0x1020e0 _ULaarch64_dwarf_search_unwind_table (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102f88(undefined *param_1,ulong param_2,undefined8 *param_3,int param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  
  puVar2 = _ULaarch64_local_addr_space;
  if (_ULaarch64_local_addr_space == param_1) {
    lVar5 = _U_dyn_info_list_addr();
    for (plVar7 = *(long **)(lVar5 + 8); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      if (((ulong)plVar7[2] <= param_2) && (param_2 < (ulong)plVar7[3])) {
        *param_3 = plVar7[2];
        param_3[1] = plVar7[3];
        param_3[4] = plVar7[4];
        iVar1 = *(int *)(plVar7 + 5);
        *(int *)(param_3 + 6) = iVar1;
        if (iVar1 == 0) {
          uVar3 = plVar7[8];
          param_3[2] = 0;
          param_3[3] = uVar3;
          param_3[5] = (ulong)*(uint *)(plVar7 + 9);
          if (param_4 == 0) {
            plVar7 = (long *)0x0;
          }
          *(undefined4 *)((long)param_3 + 0x34) = 0;
          param_3[7] = plVar7;
          uVar6 = 0;
        }
        else {
          if ((-1 < iVar1) && (iVar1 < 5)) {
            uVar4 = _ULaarch64_dwarf_search_unwind_table
                              (puVar2,param_2,plVar7,param_3,param_4,param_5);
            return uVar4;
          }
          uVar6 = 0xfffffff8;
        }
        return (ulong)uVar6;
      }
    }
  }
  return 0xfffffff6;
}

