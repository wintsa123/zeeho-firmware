// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00121578
// address: 0x121578
// body: available
// range: 0x121578-0x1216eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00121578(long param_1,int param_2)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  
  if (*(long *)(*(long *)(cur_term + 0x20) + 0x38) != 0) {
    iVar9 = *(short *)(*(long *)(param_1 + 0x88) + 6) + 1;
    if (*(short *)(param_1 + 0x76) < iVar9) {
      iVar9 = (int)*(short *)(param_1 + 0x76);
    }
    iVar1 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) +
                              (long)param_2 * 0x10 + -0x10) + (long)iVar9 * 4 + -4);
    cVar7 = FUN_001212e0(param_1,iVar1);
    if (cVar7 != '\0') {
      uVar11 = (ulong)(param_2 - 1U);
      uVar13 = -(ulong)(param_2 - 1U >> 0x1f) & 0xfffffff000000000 | uVar11 << 4;
      iVar16 = param_2;
      while (iVar10 = (int)uVar11, -1 < iVar10) {
        lVar15 = 0;
        cVar6 = cVar7;
        while( true ) {
          bVar3 = false;
          bVar4 = true;
          bVar5 = false;
          if (cVar6 != '\0') {
            iVar14 = (int)lVar15;
            bVar5 = SBORROW4(iVar9,iVar14);
            bVar3 = iVar9 - iVar14 < 0;
            bVar4 = iVar9 == iVar14;
          }
          if (bVar4 || bVar3 != bVar5) break;
          lVar12 = lVar15 * 4;
          lVar15 = lVar15 + 1;
          cVar6 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + uVar13) + lVar12)
                  == iVar1;
        }
        if (cVar6 == '\0') break;
        lVar15 = 0;
        while( true ) {
          bVar3 = false;
          bVar4 = true;
          bVar5 = false;
          if (cVar6 != '\0') {
            iVar14 = (int)lVar15;
            bVar5 = SBORROW4(iVar9,iVar14);
            bVar3 = iVar9 - iVar14 < 0;
            bVar4 = iVar9 == iVar14;
          }
          if (bVar4 || bVar3 != bVar5) break;
          lVar12 = lVar15 * 4;
          lVar15 = lVar15 + 1;
          cVar6 = *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + uVar13) + lVar12)
                  == iVar1;
        }
        uVar13 = uVar13 - 0x10;
        if (cVar6 == '\0') {
          iVar16 = iVar10;
        }
        uVar11 = (ulong)(iVar10 - 1);
      }
      if (param_2 <= iVar16) {
        return iVar16;
      }
      FUN_00121380(param_1,iVar16,0);
      FUN_0012105c(param_1,iVar1);
      lVar15 = *(long *)(param_1 + 0x540);
      if (lVar15 == 0) {
        return iVar16;
      }
      lVar12 = *(long *)(param_1 + 0x548);
      if (lVar12 == 0) {
        return iVar16;
      }
      sVar2 = *(short *)(param_1 + 0x74);
      for (lVar8 = (long)iVar16; (int)lVar8 < (int)sVar2; lVar8 = lVar8 + 1) {
        *(undefined8 *)(lVar15 + lVar8 * 8) = *(undefined8 *)(lVar12 + lVar8 * 8);
      }
      return iVar16;
    }
  }
  return param_2;
}

