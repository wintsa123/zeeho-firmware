// 功能：功能未能确认；可见分配内存、释放内存的操作。
// rea decompile_all
// name: CsrBtAvDiscoverResHandler
// address: 0x391520
// body: available
// range: 0x391520-0x39162b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3915f4 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvDiscoverResHandler(long param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  
  lVar7 = *(long *)(param_1 + 0xdf8);
  if (*(char *)(lVar7 + 0x10) == '\0') {
    iVar8 = (*(byte *)(lVar7 + 4) + 1) * 2;
    pbVar5 = (byte *)CsrPmemAlloc(iVar8);
    cVar2 = *(char *)(lVar7 + 3);
    pbVar5[1] = 1;
    *pbVar5 = cVar2 << 4 | 2;
    if (*(char *)(lVar7 + 4) != '\0') {
      uVar6 = 0;
      do {
        lVar4 = uVar6 * 4;
        iVar3 = (int)uVar6 * 2;
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        pbVar5[iVar3 + 2] =
             *(char *)(*(long *)(lVar7 + 8) + lVar4) << 2 |
             *(char *)(*(long *)(lVar7 + 8) + lVar4 + 1) << 1;
        lVar4 = *(long *)(lVar7 + 8) + lVar4;
        pbVar5[iVar3 + 3] = *(char *)(lVar4 + 2) << 4 | *(char *)(lVar4 + 3) << 3;
      } while (uVar1 < *(byte *)(lVar7 + 4));
    }
  }
  else {
    iVar8 = 3;
    pbVar5 = (byte *)CsrPmemAlloc(3);
    cVar2 = *(char *)(lVar7 + 3);
    pbVar5[1] = 1;
    *pbVar5 = cVar2 << 4 | 3;
    pbVar5[2] = *(byte *)(lVar7 + 0x10);
  }
  FUN_0038eb5c(param_1,*(undefined1 *)(lVar7 + 2),iVar8);
  CsrPmemFree(*(undefined8 *)(lVar7 + 8));
  return;
}

