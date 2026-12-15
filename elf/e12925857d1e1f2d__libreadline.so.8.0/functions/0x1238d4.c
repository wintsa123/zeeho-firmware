// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: rl_untranslate_keyseq
// address: 0x1238d4
// body: available
// range: 0x1238d4-0x123ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * rl_untranslate_keyseq(uint param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  ushort **ppuVar4;
  long lVar5;
  __int32_t **pp_Var6;
  __int32_t **pp_Var7;
  int iVar8;
  ulong uVar9;
  __int32_t *p_Var10;
  ushort *puVar11;
  
  if (param_1 - 0x80 < 0x80) {
    DAT_001534b0 = 0x4d5c;
    DAT_001534b2 = 0x2d;
    param_1 = param_1 & 0xffffff7f;
LAB_00123914:
    if (param_1 == 0x1b) {
      DAT_001534b3 = 0x5c;
      param_1 = 0x65;
      iVar8 = 4;
      goto LAB_00123930;
    }
LAB_00123a9c:
    iVar8 = 3;
  }
  else {
    if (param_1 != 0x1b) {
      if ((int)param_1 < 0x20) {
        if ((param_1 >> 7 & 1) != 0) goto LAB_00123aac;
        uVar3 = param_1 | 0x40;
        uVar1 = param_1 & 0xff | 0x40;
        DAT_001534b0 = 0x435c;
        DAT_001534b2 = 0x2d;
        param_1 = uVar3;
        if (uVar1 != uVar3) goto LAB_00123914;
        uVar9 = (ulong)uVar1;
        ppuVar4 = __ctype_b_loc();
        puVar11 = *ppuVar4;
        lVar5 = uVar9 * 2;
        uVar2 = puVar11[uVar9];
        if ((uVar2 >> 9 & 1) == 0) {
LAB_00123a2c:
          if ((*(ushort *)((long)puVar11 + lVar5) >> 8 & 1) != 0) {
            pp_Var6 = __ctype_tolower_loc();
            lVar5 = uVar9 * 4;
            p_Var10 = *pp_Var6;
            if ((uVar2 & 0x200) != 0) {
              pp_Var6 = __ctype_toupper_loc();
              lVar5 = (ulong)*(byte *)(*pp_Var6 + uVar9) << 2;
            }
            param_1 = *(uint *)((long)p_Var10 + lVar5);
            goto LAB_00123914;
          }
        }
        else {
          pp_Var6 = __ctype_toupper_loc();
          pp_Var7 = __ctype_toupper_loc();
          if ((*pp_Var7)[uVar9] == (uint)*(byte *)(*pp_Var6 + uVar9)) {
            pp_Var6 = __ctype_toupper_loc();
            lVar5 = (ulong)*(byte *)(*pp_Var6 + uVar9) << 1;
            goto LAB_00123a2c;
          }
        }
        ppuVar4 = __ctype_b_loc();
        if (((*ppuVar4)[uVar9] >> 9 & 1) == 0) {
          param_1 = uVar1;
        }
        else {
          pp_Var6 = __ctype_toupper_loc();
          param_1 = (*pp_Var6)[uVar9];
        }
        goto LAB_00123914;
      }
      if (param_1 != 0x7f) {
LAB_00123aac:
        iVar8 = 0;
        goto LAB_00123980;
      }
      DAT_001534b0 = 0x435c;
      DAT_001534b2 = 0x2d;
      param_1 = 0x3f;
      goto LAB_00123a9c;
    }
    DAT_001534b0 = CONCAT11(DAT_001534b0._1_1_,0x5c);
    param_1 = 0x65;
    iVar8 = 1;
  }
LAB_00123980:
  if (param_1 == 0x5c || param_1 == 0x22) {
    lVar5 = (long)iVar8;
    iVar8 = iVar8 + 1;
    *(undefined1 *)((long)&DAT_001534b0 + lVar5) = 0x5c;
  }
LAB_00123930:
  *(char *)((long)&DAT_001534b0 + (long)iVar8) = (char)param_1;
  *(undefined1 *)((long)&DAT_001534b0 + (long)(iVar8 + 1)) = 0;
  return &DAT_001534b0;
}

