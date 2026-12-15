// 功能：功能未能确认；可见对 returnBnepIdIndex、CsrBtCmDmLocalQueueHandler 的调用。
// rea decompile_all
// name: CsrBtCmDmBnepModeSettingsReqHandler
// address: 0x3faed0
// body: available
// range: 0x3faed0-0x3fb00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3faf30 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmBnepModeSettingsReqHandler(long *param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  
  lVar5 = *param_1;
  bVar1 = returnBnepIdIndex(param_1,*(undefined2 *)(lVar5 + 2));
  uVar2 = (ulong)bVar1;
  if ((bVar1 != 0xff) && ((int)param_1[uVar2 * 6 + 0xda] == 0x25)) {
    *(undefined1 *)((long)param_1 + uVar2 * 0x30 + 0x6fb) = *(undefined1 *)(lVar5 + 0x31);
    if (*(undefined8 **)(lVar5 + 8) != (undefined8 *)0x0) {
      *(undefined8 *)((long)param_1 + uVar2 * 0x30 + 0x6e2) = **(undefined8 **)(lVar5 + 8);
    }
    if (*(undefined8 **)(lVar5 + 0x18) != (undefined8 *)0x0) {
      *(undefined8 *)((long)param_1 + uVar2 * 0x30 + 0x6ec) = **(undefined8 **)(lVar5 + 0x18);
    }
    if (*(byte *)((long)param_1 + 100) < 4) {
      *(undefined1 *)((long)param_1 + uVar2 * 0x30 + 0x6fa) = 0;
      *(undefined2 *)((long)param_1 + uVar2 * 0x30 + 0x6f4) = 0;
      *(undefined2 *)((long)param_1 + uVar2 * 0x30 + 0x6f6) = 0;
      *(undefined2 *)(param_1 + uVar2 * 6 + 0xdf) = 0;
    }
    else {
      puVar4 = *(undefined4 **)(lVar5 + 0x28);
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined1 *)((long)param_1 + uVar2 * 0x30 + 0x6fa) = 0;
        *(undefined2 *)((long)param_1 + uVar2 * 0x30 + 0x6f4) = 0;
        *(undefined2 *)((long)param_1 + uVar2 * 0x30 + 0x6f6) = 0;
        *(undefined2 *)(param_1 + uVar2 * 6 + 0xdf) = 0;
      }
      else {
        lVar3 = uVar2 * 0x30;
        *(undefined4 *)((long)param_1 + lVar3 + 0x6f4) = *puVar4;
        *(undefined4 *)((long)param_1 + lVar3 + 0x6f6) = *(undefined4 *)((long)puVar4 + 2);
        *(undefined1 *)((long)param_1 + lVar3 + 0x6fa) = 1;
        if (*(char *)((long)param_1 + lVar3 + 0x6de) == '\x02') {
          FUN_003fa9cc(param_1,*(undefined8 *)((long)param_1 + lVar3 + 0x6d4));
          goto LAB_003faf14;
        }
      }
    }
  }
  CsrBtCmDmLocalQueueHandler();
LAB_003faf14:
  CsrPmemFree(*(undefined8 *)(lVar5 + 0x18));
  CsrPmemFree(*(undefined8 *)(lVar5 + 8));
  CsrPmemFree(*(undefined8 *)(lVar5 + 0x28));
  return;
}

