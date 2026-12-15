// 功能：功能未能确认；可见对 FcCharSetCreate、FcCharSetDestroy 的调用。
// rea decompile_all
// name: FcFreeTypeCharSet
// address: 0x113154
// body: available
// range: 0x113154-0x1132ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcFreeTypeCharSet(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int local_4;
  
  lVar3 = FcCharSetCreate();
  if (lVar3 == 0) {
LAB_001132f0:
    FcCharSetDestroy(lVar3);
    lVar3 = 0;
  }
  else {
    iVar1 = FT_Select_Charmap(param_1,0x756e6963);
    if (iVar1 == 0) {
      lVar8 = 0;
    }
    else {
      iVar1 = FT_Select_Charmap(param_1,0x73796d62);
      if (iVar1 != 0) {
        return lVar3;
      }
      lVar8 = 1;
    }
    uVar4 = FT_Get_First_Char(param_1,&local_4);
    lVar9 = 0;
    uVar10 = 0xffffffff;
    while (uVar7 = uVar4 & 0xffffffff, local_4 != 0) {
      uVar6 = (uint)uVar4;
      if ((0x1f < uVar6) ||
         ((iVar1 = FT_Load_Glyph(param_1,local_4,0x203), iVar1 == 0 &&
          ((*(int *)(*(long *)(param_1 + 0x98) + 0x90) != 0x6f75746c ||
           (*(short *)(*(long *)(param_1 + 0x98) + 200) != 0)))))) {
        FcCharSetAddChar(lVar3,uVar7);
        if (uVar6 >> 8 != uVar10) {
          lVar9 = FUN_0010e0dc(lVar3,uVar7);
          if (lVar9 == 0) goto LAB_001132f0;
          uVar10 = uVar6 >> 8;
        }
        lVar5 = (uVar7 >> 5 & 7) * 4;
        *(uint *)(lVar9 + lVar5) = *(uint *)(lVar9 + lVar5) | 1 << (ulong)(uVar6 & 0x1f);
      }
      uVar4 = FT_Get_Next_Char(param_1,uVar7,&local_4);
    }
    if ((&DAT_0012511c)[lVar8] == 0x73796d62) {
      iVar1 = 0xf000;
      do {
        iVar2 = FcCharSetHasChar(lVar3,iVar1);
        if (iVar2 != 0) {
          FcCharSetAddChar(lVar3,iVar1 + -0xf000);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xf100);
    }
  }
  return lVar3;
}

