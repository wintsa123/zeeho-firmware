// 功能：功能未能确认；可见对 FT_Outline_Get_CBox、LZCOUNT 的调用。
// rea decompile_all
// name: FT_Outline_Get_Orientation
// address: 0x12c070
// body: available
// range: 0x12c070-0x12c1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Outline_Get_Orientation(short *param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_1 == (short *)0x0) {
    return 0;
  }
  if (param_1[1] < 1) {
    iVar7 = 0;
  }
  else {
    FT_Outline_Get_CBox(param_1,&local_20);
    if ((local_20 != local_10) && (local_18 != local_8)) {
      uVar2 = -(uint)local_10;
      if (-1 < local_10) {
        uVar2 = (uint)local_10;
      }
      uVar3 = -(uint)local_20;
      if (-1 < local_20) {
        uVar3 = (uint)local_20;
      }
      uVar2 = 0x11 - (int)LZCOUNT(uVar2 | uVar3);
      lVar13 = *(long *)(param_1 + 4);
      if ((int)uVar2 < 0) {
        uVar2 = 0;
      }
      uVar3 = 0x11 - (int)LZCOUNT((int)local_8 - (int)local_18);
      if ((int)uVar3 < 0) {
        uVar3 = 0;
      }
      lVar9 = 0;
      iVar7 = 0;
      for (lVar10 = 0; (int)lVar10 < (int)*param_1; lVar10 = lVar10 + 1) {
        sVar1 = *(short *)(*(long *)(param_1 + 0xc) + lVar10 * 2);
        uVar4 = -((ulong)(long)sVar1 >> 0x1f & 1) & 0xfffffff000000000 |
                ((long)sVar1 & 0xffffffffU) << 4;
        lVar5 = *(long *)(lVar13 + uVar4 + 8) >> ((ulong)uVar3 & 0x3f);
        lVar6 = *(long *)(lVar13 + uVar4) >> ((ulong)uVar2 & 0x3f);
        plVar8 = (long *)(lVar13 + (long)iVar7 * 0x10 + 8);
        for (; iVar7 <= sVar1; iVar7 = iVar7 + 1) {
          lVar11 = plVar8[-1] >> ((ulong)uVar2 & 0x3f);
          lVar12 = *plVar8 >> ((ulong)uVar3 & 0x3f);
          lVar9 = lVar9 + (lVar12 - lVar5) * (lVar11 + lVar6);
          lVar5 = lVar12;
          lVar6 = lVar11;
          plVar8 = plVar8 + 2;
        }
        iVar7 = sVar1 + 1;
      }
      iVar7 = (uint)(lVar9 == 0) << 1;
      if (0 < lVar9) {
        iVar7 = 1;
      }
      return iVar7;
    }
    iVar7 = 2;
  }
  return iVar7;
}

