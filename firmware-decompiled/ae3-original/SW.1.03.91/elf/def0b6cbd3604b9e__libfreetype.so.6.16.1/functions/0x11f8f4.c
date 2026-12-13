// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_0011f8f4
// address: 0x11f8f4
// body: available
// range: 0x11f8f4-0x11fa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f8f4(long *param_1,long param_2,ulong param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  
  iVar11 = 0;
  lVar9 = *(long *)(param_2 + 8) + (param_3 & 0xffffffff) * 0x18;
  uVar12 = 0;
  iVar2 = *(int *)(lVar9 + 4);
  lVar4 = *(long *)(lVar9 + 0x10);
  do {
    if (*(uint *)(lVar9 + 4) <= uVar12) {
      return iVar11 + 0x8000 >> 0x10;
    }
    uVar10 = (ulong)uVar12;
    uVar13 = 0x10000;
    plVar15 = *(long **)(*(long *)(param_2 + 0x18) +
                        (ulong)*(uint *)(*(long *)(lVar9 + 8) + uVar10 * 4) * 8);
    for (lVar14 = 0; (uint)lVar14 < (uint)*(ushort *)(param_2 + 0x10); lVar14 = lVar14 + 1) {
      lVar1 = *plVar15;
      lVar7 = plVar15[1];
      if ((((lVar7 < lVar1) || (lVar8 = plVar15[2], lVar8 < lVar7)) || ((lVar1 < 0 && (0 < lVar8))))
         || (lVar7 == 0)) {
LAB_0011fa48:
        uVar6 = 0x10000;
      }
      else {
        lVar5 = *(long *)(*(long *)(*param_1 + 0x10) + lVar14 * 8);
        if ((lVar5 < lVar1) || (lVar8 < lVar5)) {
          uVar6 = 0;
        }
        else {
          if (lVar7 == lVar5) goto LAB_0011fa48;
          if (lVar5 < lVar7) {
            lVar7 = lVar7 - lVar1;
            lVar5 = lVar5 - lVar1;
          }
          else {
            lVar7 = lVar8 - lVar7;
            lVar5 = lVar8 - lVar5;
          }
          uVar6 = FT_DivFix(lVar5,lVar7);
        }
      }
      plVar15 = plVar15 + 3;
      uVar13 = FT_MulFix(uVar13,uVar6);
    }
    uVar12 = uVar12 + 1;
    iVar3 = FT_MulFix(uVar13,(long)*(short *)(lVar4 + uVar10 * 2 +
                                                      (ulong)(uint)(param_4 * iVar2) * 2) << 0x10);
    iVar11 = iVar11 + iVar3;
  } while( true );
}

