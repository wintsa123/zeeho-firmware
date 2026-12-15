// 功能：功能未能确认；可见对 CsrBtGattServiceChangedIndicationSend 的调用。
// rea decompile_all
// name: CsrBtGattConnInstSendServiceChanged
// address: 0x591930
// body: available
// range: 0x591930-0x5919c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5919c4 to 0x23d930 CsrBtGattServiceChangedIndicationSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattConnInstSendServiceChanged(long param_1,undefined8 *param_2)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  if ((*(short *)(param_1 + 0x10) == 1) && ((*(ushort *)(param_1 + 0x5e) & 0xf) == 2)) {
    uVar2 = *(ushort *)((long)param_2 + 0xc);
    if (uVar2 < 6) {
      sVar3 = *(short *)(param_1 + 0x50);
      if (uVar2 == 0) {
LAB_005919a0:
        uVar4 = *(undefined2 *)((long)param_2 + 10);
        uVar5 = *(undefined2 *)(param_2 + 1);
        uVar7 = *param_2;
        *(short *)((long)param_2 + (ulong)uVar2 * 2 + 0xe) = sVar3;
        *(ushort *)((long)param_2 + 0xc) = uVar2 + 1;
        CsrBtGattServiceChangedIndicationSend(uVar7,param_1,uVar5,uVar4);
        return;
      }
      if (*(short *)((long)param_2 + 0xe) != sVar3) {
        puVar6 = param_2;
        do {
          if (puVar6 == (undefined8 *)((long)param_2 + (ulong)(ushort)(uVar2 - 1) * 2))
          goto LAB_005919a0;
          psVar1 = (short *)(puVar6 + 2);
          puVar6 = (undefined8 *)((long)puVar6 + 2);
        } while (*psVar1 != sVar3);
      }
    }
  }
  return;
}

