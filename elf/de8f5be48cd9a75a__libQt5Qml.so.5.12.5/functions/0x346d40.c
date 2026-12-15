// 功能：功能未能确认；可见对 QHashedString::compare 的调用。
// rea decompile_all
// name: FUN_00346d40
// address: 0x346d40
// body: available
// range: 0x346d40-0x346e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00346d40(long *param_1,long *param_2)

{
  byte *pbVar1;
  QChar *pQVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  QChar *pQVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  long local_10;
  uint local_8;
  
  if ((int)param_1[1] == 0) {
    puVar10 = (ulong *)0x0;
  }
  else {
    lVar11 = *param_1;
    uVar6 = FUN_002e1a40(param_2);
    uVar3 = *(uint *)(param_1 + 1);
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar6 / uVar3;
    }
    puVar10 = *(ulong **)(lVar11 + (ulong)(uVar6 - uVar4 * uVar3) * 8);
  }
  local_10 = *param_2;
  FUN_001b9930();
  local_8 = 0;
  for (; puVar10 != (ulong *)0x0; puVar10 = (ulong *)(*puVar10 & 0xfffffffffffffffc)) {
    uVar3 = (uint)puVar10[1];
    if (uVar3 == *(uint *)(local_10 + 4)) {
      uVar4 = *(uint *)((long)puVar10 + 0xc);
      pQVar2 = (QChar *)(local_10 + *(long *)(local_10 + 0x10));
      uVar6 = local_8;
      if (local_8 == 0) {
        uVar6 = QV4::String::toArrayIndex<QChar>(pQVar2,pQVar2 + (long)(int)uVar3 * 2);
        if (uVar6 == 0xffffffff) {
          for (pQVar8 = pQVar2; pQVar8 < pQVar2 + (long)(int)uVar3 * 2; pQVar8 = pQVar8 + 2) {
            uVar6 = (uint)*(ushort *)pQVar8 + uVar6 * 0x1f;
          }
        }
      }
      if (uVar4 == uVar6) {
        uVar9 = puVar10[3];
        if ((*puVar10 & 1) == 0) {
          uVar7 = 0;
          do {
            if (uVar3 == uVar7) goto LAB_00346e5c;
            lVar11 = uVar7 * 2;
            pbVar1 = (byte *)(uVar9 + uVar7);
            uVar7 = uVar7 + 1;
          } while (*(ushort *)(pQVar2 + lVar11) == (ushort)*pbVar1);
        }
        else {
          cVar5 = QHashedString::compare(pQVar2,(QChar *)(uVar9 + *(long *)(uVar9 + 0x10)),uVar3);
          if (cVar5 != '\0') break;
        }
      }
    }
  }
LAB_00346e5c:
  FUN_001be5ec(&local_10);
  return puVar10;
}

