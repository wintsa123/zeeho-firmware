// 功能：功能未能确认；可见对 CsrBtCmDmStoreCacheParams、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmDmHciExtendedInquiryResultIndHandler
// address: 0x3ebde8
// body: available
// range: 0x3ebde8-0x3ebf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciExtendedInquiryResultIndHandler(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte bVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  
  lVar11 = *param_1;
  CsrBtCmDmStoreCacheParams
            (param_1,*(undefined8 *)(lVar11 + 8),*(undefined2 *)(lVar11 + 0x18),0,
             *(undefined1 *)(lVar11 + 0x10));
  if ((int)param_1[5] == 1) {
    if ((*(byte **)(lVar11 + 0x20) == (byte *)0x0) ||
       (uVar4 = (uint)**(byte **)(lVar11 + 0x20), 0xee < (uVar4 - 1 & 0xff))) {
      puVar12 = (undefined8 *)0x0;
      bVar9 = 0;
    }
    else {
      do {
        bVar9 = (char)uVar4 + 1;
        uVar13 = (uint)(bVar9 >> 5);
        lVar6 = *(long *)(lVar11 + ((long)(int)uVar13 + 4) * 8);
        if ((lVar6 == 0) ||
           (uVar5 = (uint)*(byte *)(lVar6 + ((ulong)bVar9 & 0x1f)), uVar4 = bVar9 + uVar5,
           uVar5 == 0)) break;
      } while (uVar4 < 0xf0);
      if (bVar9 == 0) {
        puVar12 = (undefined8 *)0x0;
        bVar9 = 0;
      }
      else {
        puVar12 = (undefined8 *)CsrPmemAlloc(bVar9);
        if (uVar13 == 0) {
          lVar6 = 0;
          uVar13 = 0;
        }
        else {
          puVar3 = puVar12;
          puVar8 = (undefined8 *)(lVar11 + 0x20);
          do {
            puVar7 = (undefined8 *)*puVar8;
            puVar1 = puVar3 + 4;
            uVar2 = puVar7[1];
            *puVar3 = *puVar7;
            puVar3[1] = uVar2;
            uVar2 = puVar7[3];
            puVar3[2] = puVar7[2];
            puVar3[3] = uVar2;
            puVar3 = puVar1;
            puVar8 = puVar8 + 1;
          } while (puVar1 != puVar12 + ((ulong)(uVar13 - 1) + 1) * 4);
          lVar6 = (ulong)uVar13 << 5;
        }
        memcpy((void *)((long)puVar12 + lVar6),*(void **)(lVar11 + (long)(int)uVar13 * 8 + 0x20),
               (ulong)bVar9 & 0x1f);
      }
    }
    FUN_003eb74c(*(undefined2 *)((long)param_1 + 0x24),1,*(undefined4 *)(lVar11 + 0x14),
                 *(undefined1 *)(lVar11 + 0x1a),lVar11 + 8,bVar9,puVar12);
  }
  plVar10 = (long *)(lVar11 + 0x20);
  do {
    lVar6 = *plVar10;
    plVar10 = plVar10 + 1;
    if (lVar6 == 0) {
      return;
    }
    CsrPmemFree(lVar6);
  } while (plVar10 != (long *)(lVar11 + 0x60));
  return;
}

