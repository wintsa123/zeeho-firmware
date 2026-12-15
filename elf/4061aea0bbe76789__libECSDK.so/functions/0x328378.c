// 功能：功能未能确认；可见对 SBORROW8 的调用。
// rea decompile_all
// name: FUN_00328378
// address: 0x328378
// body: available
// range: 0x328378-0x3284ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00328378(long param_1,int param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long local_38;
  long local_30;
  
  if (param_3 == (long *)0x0) {
    return (long *)0x0;
  }
  local_30 = 0;
  plVar8 = &local_38;
  local_38 = 0;
  plVar7 = plVar8;
  do {
    lVar3 = param_3[4];
    lVar1 = lVar3 - param_1;
    plVar2 = param_3;
    while (lVar3 <= param_1) {
      if (lVar1 < 0 == SBORROW8(lVar3,param_1)) {
        if ((int)plVar2[5] <= param_2) {
          if ((int)plVar2[5] < param_2) goto LAB_003283b0;
LAB_0032848c:
          plVar5 = (long *)*plVar2;
          plVar6 = plVar2;
          goto LAB_00328464;
        }
        break;
      }
LAB_003283b0:
      plVar6 = (long *)plVar2[1];
      if (plVar6 == (long *)0x0) goto LAB_0032848c;
      plVar5 = plVar2;
      if ((plVar6[4] <= param_1) && ((plVar6[4] < param_1 || ((int)plVar6[5] < param_2)))) {
        plVar2[1] = *plVar6;
        *plVar6 = (long)plVar2;
        if (plVar6[1] == 0) {
          goto LAB_00328464;
        }
        plVar5 = plVar6;
      }
      plVar8[1] = (long)plVar5;
      plVar2 = (long *)plVar5[1];
      lVar3 = plVar2[4];
      lVar1 = lVar3 - param_1;
      plVar8 = plVar5;
    }
    plVar4 = (long *)*plVar2;
    plVar6 = plVar2;
    plVar5 = (long *)0x0;
    if (plVar4 == (long *)0x0) goto LAB_00328464;
    if ((param_1 < plVar4[4]) || ((param_1 <= plVar4[4] && (param_2 < (int)plVar4[5])))) {
      *plVar2 = plVar4[1];
      plVar4[1] = (long)plVar2;
      plVar2 = plVar4;
      if (*plVar4 == 0) {
        plVar6 = plVar4;
        plVar5 = (long *)0x0;
LAB_00328464:
        plVar8[1] = (long)plVar5;
        *plVar7 = plVar6[1];
        *plVar6 = local_30;
        plVar6[1] = local_38;
        return plVar6;
      }
    }
    *plVar7 = (long)plVar2;
    param_3 = (long *)*plVar2;
    plVar7 = plVar2;
  } while( true );
}

