// 功能：功能未能确认；可见对 CsrPmemFree、L2CA_UnregisterCfm 的调用。
// rea decompile_all
// name: MCB_UnregisterProtocol
// address: 0x4e0810
// body: available
// range: 0x4e0810-0x4e08ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e0874 to 0x2388e0 L2CA_UnregisterCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e08c8 to 0x2388e0 L2CA_UnregisterCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4e08f4 to 0x2388e0 L2CA_UnregisterCfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MCB_UnregisterProtocol(long param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  
  sVar1 = *(short *)(param_1 + 2);
  if (mcb != (undefined8 *)0x0) {
    puVar4 = mcb;
    if (*(short *)((long)mcb + 10) == sVar1) {
      puVar3 = mcb;
      puVar4 = &mcb;
LAB_004e087c:
      plVar5 = &DAT_00736538;
      while( true ) {
        lVar6 = *plVar5;
        plVar5 = plVar5 + 1;
        if ((lVar6 != 0) && (*(undefined8 **)(lVar6 + 0x38) == puVar3)) break;
        if (plVar5 == &DAT_00736638) {
          uVar2 = *(undefined2 *)((long)puVar3 + 0xe);
          *puVar4 = *puVar3;
          CsrPmemFree();
          L2CA_UnregisterCfm(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 2),0,uVar2);
          return;
        }
      }
      L2CA_UnregisterCfm(*(undefined2 *)(param_1 + 4),sVar1,0x801,0);
      return;
    }
    while (puVar3 = (undefined8 *)*puVar4, puVar3 != (undefined8 *)0x0) {
      if (sVar1 == *(short *)((long)puVar3 + 10)) goto LAB_004e087c;
      puVar4 = puVar3;
    }
  }
  L2CA_UnregisterCfm(*(undefined2 *)(param_1 + 4),sVar1,0x804,0);
  return;
}

