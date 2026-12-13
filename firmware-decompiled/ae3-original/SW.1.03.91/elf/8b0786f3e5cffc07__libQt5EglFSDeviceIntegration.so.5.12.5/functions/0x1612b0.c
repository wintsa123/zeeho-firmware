// 功能：功能未能确认；可见对 FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_001612b0
// address: 0x1612b0
// body: available
// range: 0x1612b0-0x16149f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001612b0(uint *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  lVar9 = param_5 - param_3;
  if ((0 < lVar9 && param_6 <= param_5) && (param_3 <= param_7)) {
    param_4 = param_4 - param_2;
    if (param_3 < param_6) {
      lVar1 = FT_MulDiv(param_4,param_6 - param_3,lVar9);
      param_2 = param_2 + lVar1;
      uVar3 = 0;
      iVar7 = (int)(param_6 >> ((ulong)*param_1 & 0x3f));
    }
    else {
      iVar7 = (int)(param_3 >> ((ulong)*param_1 & 0x3f));
      uVar3 = param_1[1] - 1 & (uint)param_3;
    }
    if (param_7 < param_5) {
      iVar6 = (int)(param_7 >> ((ulong)*param_1 & 0x3f));
      uVar10 = 0;
    }
    else {
      iVar6 = (int)(param_5 >> ((ulong)*param_1 & 0x3f));
      uVar10 = param_1[1] - 1 & (uint)param_5;
    }
    if ((int)uVar3 < 1) {
      if (*(char *)((long)param_1 + 0x8b) != '\0') {
        *(long *)(param_1 + 0xe) = *(long *)(param_1 + 0xe) + -8;
      }
    }
    else {
      if (iVar7 == iVar6) {
        return 0;
      }
      iVar7 = iVar7 + 1;
      lVar1 = FT_MulDiv(param_4,(long)(int)(param_1[1] - uVar3),lVar9);
      param_2 = param_2 + lVar1;
    }
    *(bool *)((long)param_1 + 0x8b) = uVar10 == 0;
    if (*(char *)((long)param_1 + 0x8a) != '\0') {
      *(long *)(*(long *)(param_1 + 0x24) + 0x28) = (long)iVar7;
      *(undefined1 *)((long)param_1 + 0x8a) = 0;
    }
    iVar7 = (iVar6 - iVar7) + 1;
    if (*(ulong *)(param_1 + 0xc) <= (ulong)(*(long *)(param_1 + 0xe) + (long)iVar7 * 8)) {
      param_1[0x10] = 0x62;
      return 1;
    }
    if (param_4 < 1) {
      lVar2 = FUN_0013d63c((long)(int)param_1[1],-param_4,lVar9);
      lVar2 = -lVar2;
      lVar8 = (long)(int)param_1[1] * -param_4;
      lVar1 = 0;
      if (lVar9 != 0) {
        lVar1 = lVar8 / lVar9;
      }
      lVar8 = lVar8 - lVar1 * lVar9;
      lVar1 = -1;
    }
    else {
      lVar2 = FUN_0013d63c((long)(int)param_1[1],param_4,lVar9);
      lVar1 = 0;
      if (lVar9 != 0) {
        lVar1 = ((int)param_1[1] * param_4) / lVar9;
      }
      lVar8 = (int)param_1[1] * param_4 - lVar1 * lVar9;
      lVar1 = 1;
    }
    lVar4 = -lVar9;
    plVar5 = *(long **)(param_1 + 0xe);
    for (; 0 < iVar7; iVar7 = iVar7 + -1) {
      *plVar5 = param_2;
      lVar4 = lVar4 + lVar8;
      param_2 = param_2 + lVar2;
      if (-1 < lVar4) {
        lVar4 = lVar4 - lVar9;
        param_2 = param_2 + lVar1;
      }
      plVar5 = plVar5 + 1;
    }
    *(long **)(param_1 + 0xe) = plVar5;
  }
  return 0;
}

