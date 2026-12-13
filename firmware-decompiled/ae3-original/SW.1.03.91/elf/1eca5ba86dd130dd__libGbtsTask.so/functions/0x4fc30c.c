// 功能：功能未能确认；可见对 CsrUcs2ByteStrLen、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrUcs2ByteString2Utf8
// address: 0x4fc30c
// body: available
// range: 0x4fc30c-0x4fc433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fc428 to 0x2438b0 CsrPmemAlloc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrUcs2ByteString2Utf8(long param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  if (param_1 == 0) {
    lVar6 = 0;
  }
  else {
    iVar5 = CsrUcs2ByteStrLen();
    uVar1 = iVar5 + 2;
    if (iVar5 == -2) {
      lVar6 = CsrPmemAlloc(0);
      return lVar6;
    }
    uVar7 = 0;
    do {
      uVar7 = uVar7 + 2;
    } while (uVar7 < uVar1);
    lVar6 = CsrPmemAlloc();
    uVar8 = 0;
    uVar7 = 0;
    do {
      while( true ) {
        bVar3 = *(byte *)(param_1 + (ulong)(uVar7 + 1));
        uVar4 = CONCAT11(*(byte *)(param_1 + (ulong)uVar7),bVar3);
        iVar5 = (int)uVar8;
        if (0x7f < uVar4) break;
        *(byte *)(lVar6 + uVar8) = bVar3;
        uVar2 = iVar5 + 1;
LAB_004fc384:
        uVar8 = (ulong)uVar2;
        uVar7 = uVar7 + 2;
        if (uVar1 <= uVar7) {
          return lVar6;
        }
      }
      bVar3 = bVar3 & 0x3f | 0x80;
      if (0x7ff < uVar4) {
        *(byte *)(lVar6 + uVar8) = *(byte *)(param_1 + (ulong)uVar7) >> 4 | 0xe0;
        uVar2 = iVar5 + 3;
        *(byte *)(lVar6 + (ulong)(iVar5 + 1)) = (byte)(uVar4 >> 6) & 0x3f | 0x80;
        *(byte *)(lVar6 + (ulong)(iVar5 + 2)) = bVar3;
        goto LAB_004fc384;
      }
      *(byte *)(lVar6 + uVar8) = (byte)(uVar4 >> 6) | 0xc0;
      uVar7 = uVar7 + 2;
      *(byte *)(lVar6 + (ulong)(iVar5 + 1)) = bVar3;
      uVar8 = (ulong)(iVar5 + 2);
    } while (uVar7 < uVar1);
  }
  return lVar6;
}

