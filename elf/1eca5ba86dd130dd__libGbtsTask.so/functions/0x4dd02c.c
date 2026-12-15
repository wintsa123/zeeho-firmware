// 功能：功能未能确认；可见对 L2CA_FreeConfigPtrs、CsrPmemFree 的调用。
// rea decompile_all
// name: L2CAUTO_Free
// address: 0x4dd02c
// body: available
// range: 0x4dd02c-0x4dd10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4dd0fc to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void L2CAUTO_Free(undefined8 *param_1,short param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (DAT_00720d60 != (undefined8 *)0x0) {
    puVar3 = DAT_00720d60;
    if (param_1 == DAT_00720d60) {
      puVar1 = &DAT_00720d60;
    }
    else {
      puVar1 = &DAT_00720d60;
      do {
        puVar2 = puVar3;
        if ((param_2 != 0) && (puVar3 = puVar2, *(short *)((long)puVar2 + 0xc) == param_2)) break;
        puVar3 = (undefined8 *)*puVar2;
        if (puVar3 == (undefined8 *)0x0) {
          return;
        }
        puVar1 = puVar2;
      } while (param_1 != puVar3);
    }
    if (param_3 == '\0') {
      *(undefined2 *)((long)puVar3 + 0xc) = 0;
      *(undefined2 *)(puVar3 + 1) = 2;
      return;
    }
    if ((*(ushort *)(puVar3 + 1) >> 0xc & 1) == 0) {
      *puVar1 = *puVar3;
      L2CA_FreeConfigPtrs(puVar3[9]);
      CsrPmemFree(puVar3[9]);
      L2CA_FreeConfigPtrs(puVar3[7]);
      CsrPmemFree(puVar3[7]);
      CsrPmemFree(puVar3[10]);
      CsrPmemFree(puVar3[5]);
      CsrPmemFree(puVar3);
      return;
    }
    *(ushort *)(puVar3 + 1) = *(ushort *)(puVar3 + 1) | 0x2000;
  }
  return;
}

