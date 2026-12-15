// 功能：执行已登记的终止清理函数。
// rea decompile_all
// name: __cxa_finalize
// address: 0x133d78
// body: available
// range: 0x133d78-0x133eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133e50 to 0x1d5c98 FUN_001d5c98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cxa_finalize(long param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  plVar6 = (long *)PTR_DAT_002474d0;
joined_r0x00133da8:
  do {
    plVar3 = plVar6;
    if (plVar3 == (long *)0x0) {
      for (plVar6 = (long *)PTR_DAT_002474d8; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        for (puVar5 = plVar6 + plVar6[1] * 4 + -2; plVar6 + 2 <= puVar5; puVar5 = puVar5 + -4) {
          if ((param_1 == 0) || (puVar5[3] == param_1)) {
            *puVar5 = 0;
          }
        }
      }
      if (param_1 == 0) {
        return;
      }
      FUN_001d5c98(param_1);
      return;
    }
    for (plVar8 = plVar3 + plVar3[1] * 4 + -2; plVar3 + 2 <= plVar8; plVar8 = plVar8 + -4) {
      if ((param_1 == 0) || (plVar8[3] == param_1)) {
        do {
          lVar7 = *plVar8;
          if (lVar7 != 4) break;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar8,0x10);
          if (bVar2) {
            *plVar8 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        lVar4 = DAT_0024bda8;
        if ((lVar7 == 4) &&
           ((*(code *)(plVar8[1] ^ ___pointer_chk_guard))(plVar8[2],0),
           plVar6 = (long *)PTR_DAT_002474d0, DAT_0024bda8 != lVar4)) goto joined_r0x00133da8;
      }
    }
    plVar6 = (long *)*plVar3;
  } while( true );
}

