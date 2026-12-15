// 功能：功能未能确认；可见对 DomainNameHashValue、CacheGroupForName 的调用。
// rea decompile_all
// name: FUN_00298ac0
// address: 0x298ac0
// body: available
// range: 0x298ac0-0x298d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00298ac0(long param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  
  uVar5 = DomainNameHashValue(param_2 + 0x1d0);
  lVar8 = CacheGroupForName(param_1,uVar5 % 499,*(undefined4 *)(param_2 + 8),param_2 + 0x1d0);
  if ((lVar8 == 0) || (plVar9 = *(long **)(lVar8 + 0x10), plVar9 == (long *)0x0)) {
    return (long *)0x0;
  }
  uVar5 = 1000000;
  plVar10 = (long *)0x0;
  uVar11 = uVar5;
  do {
    if (((*(short *)((long)plVar9 + 10) == 0xc) && (5 < *(ushort *)((long)plVar9 + 0x14))) &&
       (param_3 != plVar9 && param_4 != plVar9)) {
      iVar6 = SameNameRecordAnswersQuestion(plVar9 + 1,param_2);
      if ((iVar6 == 0) ||
         ((((plVar9[1] & 0xffffffff0000U) == (*(ulong *)(param_1 + 0x3f68) & 0xffffffff0000) &&
           (*(short *)((long)plVar9 + 0x14) == *(short *)(param_1 + 0x3f74))) &&
          ((*(int *)((long)plVar9 + 0x1c) == *(int *)(param_1 + 0x3f7c) &&
           (iVar6 = SameRDataBody(plVar9 + 1,*(long *)(param_1 + 0x3f90) + 4,SameDomainName),
           iVar6 != 0)))))) goto LAB_00298b5c;
      lVar8 = plVar9[6];
      uVar7 = uVar5;
      if ((((4 < *(byte *)(lVar8 + 4)) && (uVar1 = *(byte *)(lVar8 + 5) - 0x30, (uVar1 & 0xff) < 10)
           ) && (uVar2 = *(byte *)(lVar8 + 6) - 0x30, (uVar2 & 0xff) < 10)) &&
         (((uVar3 = *(byte *)(lVar8 + 8) - 0x30, (uVar3 & 0xff) < 10 &&
           (uVar4 = *(byte *)(lVar8 + 9) - 0x30, (uVar4 & 0xff) < 10)) &&
          ((*(byte *)(lVar8 + 4) < 0xb ||
           (((*(char *)(lVar8 + 7) != '-' || (*(int *)(lVar8 + 8) != 0x392d3939)) ||
            (*(int *)(lVar8 + 0xc) != 0x39392d39)))))))) {
        uVar7 = uVar2 * 10000 + uVar1 * 100000 + uVar3 * 1000 + uVar4 * 100 +
                (*(byte *)(lVar8 + 0xb) - 0x30) * 10 + (*(byte *)(lVar8 + 0xc) - 0x30);
      }
      if (uVar7 < uVar11) {
        plVar10 = plVar9;
      }
      plVar9 = (long *)*plVar9;
      if (uVar7 < uVar11) {
        uVar11 = uVar7;
      }
    }
    else {
LAB_00298b5c:
      plVar9 = (long *)*plVar9;
    }
    if (plVar9 == (long *)0x0) {
      return plVar10;
    }
  } while( true );
}

