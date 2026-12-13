// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrMblkDestroy 的调用。
// rea decompile_all
// name: CsrBtCmRfcDataIndHandler
// address: 0x405704
// body: available
// range: 0x405704-0x40584f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcDataIndHandler(long *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  short sVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined2 *puVar12;
  
  lVar11 = *param_1;
  lVar9 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId);
  if (lVar9 == 0) {
LAB_004057a4:
    CsrMblkDestroy(*(undefined8 *)(lVar11 + 8));
    return;
  }
  puVar12 = *(undefined2 **)(lVar9 + 0x18);
  if (*(long *)(lVar11 + 8) == 0) {
    return;
  }
  sVar8 = CsrMblkGetLength(*(long *)(lVar11 + 8));
  *(short *)(lVar11 + 6) = sVar8;
  if (sVar8 == 0) goto LAB_004057a4;
  iVar2 = *(int *)(puVar12 + 0x12);
  lVar9 = *param_1;
  if (iVar2 == 0xc) {
    if (*(char *)(puVar12 + 0x1c) != '\0') {
      *(undefined1 *)(puVar12 + 0x1c) = 0;
      uVar5 = *puVar12;
      uVar6 = *(undefined2 *)(lVar9 + 6);
      uVar3 = *(undefined4 *)(puVar12 + 4);
      uVar10 = CsrBtMblkConsumeToMemory(lVar9 + 8);
      uVar7 = puVar12[0xad];
      puVar12 = (undefined2 *)CsrPmemAlloc(0x20);
      *puVar12 = 0x8008;
      *(undefined4 *)(puVar12 + 2) = uVar3;
      puVar12[4] = uVar6;
      *(undefined8 *)(puVar12 + 8) = uVar10;
      puVar12[0xc] = uVar7;
      CsrSchedMessagePut(uVar5,0x104,puVar12);
      return;
    }
  }
  else if ((1 < iVar2 - 5U) && (iVar2 != 2)) goto LAB_00405788;
  uVar4 = puVar12[0x1e];
  if (*(long *)(puVar12 + (ulong)uVar4 * 4 + 0x24) == 0) {
    uVar1 = uVar4 + 1;
    *(long *)(puVar12 + (ulong)uVar4 * 4 + 0x24) = lVar9;
    *param_1 = 0;
    if (0x18 < uVar1) {
      uVar1 = 0;
    }
    puVar12[0x1e] = uVar1;
    return;
  }
LAB_00405788:
  CsrMblkDestroy(*(undefined8 *)(lVar9 + 8));
  return;
}

