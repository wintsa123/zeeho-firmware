// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_toupper_loc 的调用。
// rea decompile_all
// name: FUN_0010aa0c
// address: 0x10aa0c
// body: available
// range: 0x10aa0c-0x10aa0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010aa0c(byte *param_1,long *param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined *puVar3;
  ushort **ppuVar4;
  __int32_t **pp_Var5;
  __int32_t _Var6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  
  bVar2 = false;
  lVar8 = 0;
  iVar10 = 0;
  lVar9 = 0;
  while (uVar7 = (ulong)*param_1, *param_1 != 0) {
    while( true ) {
      param_1 = param_1 + 1;
      _Var6 = (__int32_t)uVar7;
      if ((uVar7 & 0xffffff80) != 0) goto LAB_0010ab04;
      ppuVar4 = __ctype_b_loc();
      uVar1 = (*ppuVar4)[uVar7];
      if ((uVar1 >> 0xe & 1) == 0) goto LAB_0010ab04;
      if ((uVar1 >> 0xb & 1) != 0) break;
      if (iVar10 == 0) goto LAB_0010ab04;
      if ((uVar1 >> 9 & 1) != 0) {
        pp_Var5 = __ctype_toupper_loc();
        _Var6 = (*pp_Var5)[uVar7];
      }
      if (_Var6 == 0x4d) {
LAB_0010aaa4:
        lVar8 = lVar8 * 0x3c;
      }
      else {
        if (_Var6 < 0x4e) {
          if (_Var6 == 0x44) {
LAB_0010ab58:
            lVar8 = lVar8 * 0x18;
          }
          else if (_Var6 != 0x48) goto LAB_0010ab04;
          lVar8 = lVar8 * 0x3c;
          goto LAB_0010aaa4;
        }
        if (_Var6 != 0x53) {
          if (_Var6 == 0x57) {
            lVar8 = lVar8 * 7;
            goto LAB_0010ab58;
          }
          goto LAB_0010ab04;
        }
      }
      uVar7 = (ulong)*param_1;
      lVar9 = lVar9 + lVar8;
      iVar10 = 0;
      bVar2 = true;
      lVar8 = 0;
      if (*param_1 == 0) goto LAB_0010aac8;
    }
    iVar10 = iVar10 + 1;
    lVar8 = (long)(_Var6 + -0x30) + lVar8 * 10;
  }
LAB_0010aac8:
  if (iVar10 == 0) {
    if (!bVar2) goto LAB_0010ab04;
    *param_2 = lVar9;
  }
  else {
    if (bVar2) {
LAB_0010ab04:
      puVar3 = PTR_00120fa8;
      lVar9 = tpidr_el0;
      *(undefined4 *)(puVar3 + lVar9) = 0x16;
      return 0xffffffff;
    }
    *param_2 = lVar9 + lVar8;
  }
  return uVar7;
}

