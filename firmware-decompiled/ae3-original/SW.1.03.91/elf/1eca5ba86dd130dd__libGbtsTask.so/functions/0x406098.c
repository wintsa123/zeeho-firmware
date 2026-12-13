// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmRfcPortNegCfmHandler
// address: 0x406098
// body: available
// range: 0x406098-0x4061d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcPortNegCfmHandler(long *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  long lVar13;
  undefined2 *puVar14;
  long lVar15;
  
  lVar15 = *param_1;
  uVar9 = *(ushort *)(lVar15 + 4);
  lVar13 = CsrCmnListSearch(param_1 + 0xca,CsrBtCmRfcFindRfcConnElementFromBtConnId);
  if (lVar13 != 0) {
    puVar14 = *(undefined2 **)(lVar13 + 0x18);
    *(undefined8 *)(puVar14 + 0x16) = *(undefined8 *)(lVar15 + 6);
    puVar14[0x1a] = *(undefined2 *)(lVar15 + 0xe);
    if (*(int *)(puVar14 + 0x12) == 0xc) {
      uVar1 = *(undefined1 *)(lVar15 + 6);
      uVar2 = *(undefined1 *)(lVar15 + 7);
      uVar10 = *puVar14;
      uVar11 = puVar14[0xad];
      uVar3 = *(undefined1 *)(lVar15 + 8);
      uVar4 = *(undefined1 *)(lVar15 + 9);
      uVar5 = *(undefined1 *)(lVar15 + 10);
      uVar6 = *(undefined1 *)(lVar15 + 0xb);
      uVar7 = *(undefined1 *)(lVar15 + 0xc);
      uVar8 = *(undefined1 *)(lVar15 + 0xd);
      uVar12 = *(undefined2 *)(lVar15 + 0xe);
      puVar14 = (undefined2 *)CsrPmemAlloc(0x18);
      *(uint *)(puVar14 + 2) = uVar9 | 0x20000;
      *(undefined1 *)(puVar14 + 4) = uVar1;
      *(undefined1 *)((long)puVar14 + 9) = uVar2;
      *(undefined1 *)(puVar14 + 5) = uVar3;
      *(undefined1 *)((long)puVar14 + 0xb) = uVar4;
      *(undefined1 *)(puVar14 + 6) = uVar5;
      *(undefined1 *)((long)puVar14 + 0xd) = uVar6;
      *(undefined1 *)(puVar14 + 7) = uVar7;
      *(undefined1 *)((long)puVar14 + 0xf) = uVar8;
      puVar14[8] = uVar12;
      puVar14[9] = uVar11;
      puVar14[0xb] = 0xc;
      puVar14[10] = 0;
      *puVar14 = 0x800d;
      CsrSchedMessagePut(uVar10,0x104,puVar14);
      return;
    }
  }
  return;
}

