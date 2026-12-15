// 功能：功能未能确认；可见对 CsrBtCmDmStoreCacheParams、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtCmDmHciInquiryResultWithRssiHandler
// address: 0x3ebf78
// body: available
// range: 0x3ebf78-0x3ec08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciInquiryResultWithRssiHandler(long *param_1)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  short sVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  long lVar11;
  
  lVar11 = *param_1;
  if (*(char *)(lVar11 + 4) != '\0') {
    uVar8 = 0;
    do {
      while( true ) {
        uVar4 = uVar8 / 3;
        sVar6 = (short)uVar8;
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar1;
        lVar7 = *(long *)(lVar11 + uVar4 * 8 + 8);
        lVar5 = (ulong)(ushort)(sVar6 + (short)uVar4 * -3) * 0x14;
        lVar2 = lVar7 + lVar5;
        CsrBtCmDmStoreCacheParams
                  (param_1,*(undefined8 *)(lVar7 + lVar5),*(undefined2 *)(lVar2 + 0x10),0,
                   *(undefined1 *)(lVar2 + 8));
        if ((int)param_1[5] != 1) break;
        FUN_003eb74c(*(undefined2 *)((long)param_1 + 0x24),0,*(undefined4 *)(lVar2 + 0xc),
                     *(undefined1 *)(lVar2 + 0x12),lVar2,0,0);
        bVar3 = *(byte *)(lVar11 + 4);
        if (bVar3 <= uVar1) goto LAB_003ec040;
      }
      bVar3 = *(byte *)(lVar11 + 4);
    } while (uVar1 < bVar3);
LAB_003ec040:
    uVar1 = (bVar3 + 2) / 3;
    if (uVar1 != 0) {
      puVar9 = (undefined8 *)(lVar11 + 8);
      do {
        puVar10 = puVar9 + 1;
        CsrPmemFree(*puVar9);
        puVar9 = puVar10;
      } while (puVar10 != (undefined8 *)(lVar11 + ((ulong)(uVar1 - 1) + 2) * 8));
    }
  }
  return;
}

