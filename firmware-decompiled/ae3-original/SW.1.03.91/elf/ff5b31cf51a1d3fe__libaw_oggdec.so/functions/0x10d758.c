// 功能：功能未能确认；可见对 MULT32、lsp_loop_asm 的调用。
// rea decompile_all
// name: AudioOGGaw_v_lsp_to_curve
// address: 0x10d758
// body: available
// range: 0x10d758-0x10d7cb inclusive
// range: 0x10d7d0-0x10da3b inclusive
// range: 0x10da40-0x10da83 inclusive
// range: 0x10da88-0x10daab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d840 to 0x103560 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10da38 to 0x103770 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioOGGaw_v_lsp_to_curve
               (void *param_1,long param_2,uint param_3,undefined8 param_4,long param_5,
               ulong param_6,int param_7,int param_8,long param_9)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  void *__ptr;
  ulong uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar4 = (int)param_6;
  __ptr = malloc(-(param_6 >> 0x1f & 1) & 0xfffffffc00000000 | (param_6 & 0xffffffff) << 2);
  if (0 < iVar4) {
    lVar10 = 0;
    do {
      uVar5 = MULT32(*(undefined4 *)(param_5 + lVar10 * 4),0x517cc2);
      iVar8 = (int)uVar5 >> 9;
      if (((int)uVar5 < 0) || (0x7f < iVar8)) {
        memset(param_1,0,-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2);
        return;
      }
      *(int *)((long)__ptr + lVar10 * 4) =
           *(int *)(&DAT_00114a58 + (long)iVar8 * 4) -
           ((int)((*(int *)(&DAT_00114a58 + (long)iVar8 * 4) -
                  *(int *)(&DAT_00114a58 + (long)(iVar8 + 1) * 4)) * (uVar5 & 0x1ff)) >> 9);
      lVar10 = lVar10 + 1;
    } while (lVar10 != (ulong)(iVar4 - 1) + 1);
  }
  if (0 < (int)param_3) {
    iVar8 = 0;
    do {
      lVar10 = (long)iVar8;
      local_c = 0xb505;
      local_8 = 0xb505;
      iVar2 = *(int *)(param_2 + lVar10 * 4);
      iVar3 = *(int *)(param_9 + (long)iVar2 * 4);
      local_4 = 0;
      lsp_loop_asm(&local_8,&local_c,&local_4,__ptr,iVar3,param_6 & 0xffffffff);
      local_c = local_c * local_c >> 0x10;
      local_8 = local_8 * local_8 >> 0x10;
      if ((param_6 & 1) == 0) {
        local_c = (0x4000 - iVar3) * local_c;
        local_8 = local_c + (iVar3 + 0x4000) * local_8 >> 0xe;
        local_4 = iVar4 * -0xd + local_4 * 2;
        if ((local_8 & 0x70000) == 0) goto LAB_0010da74;
LAB_0010d940:
        local_8 = local_8 >> 1;
        local_4 = local_4 + 1;
      }
      else {
        local_c = (0x4000 - (iVar3 * iVar3 >> 0xe)) * local_c;
        local_8 = local_8 + (local_c >> 0xe);
        local_4 = iVar4 + ((iVar4 + 1 >> 1) * -0xe + local_4) * 2;
        if ((local_8 & 0x70000) != 0) goto LAB_0010d940;
LAB_0010da74:
        lsp_norm_asm(&local_8,&local_4);
      }
      uVar7 = (ulong)(local_8 >> 9) & 0x3f;
      iVar3 = param_8 * 0x1000 -
              ((*(int *)(&DAT_00114c60 + uVar7 * 4) -
               ((int)((local_8 & 0x3ff) * *(int *)(&DAT_00114d68 + uVar7 * 4)) >> 10)) *
               *(int *)(&DAT_00114e68 + ((ulong)local_4 & 1) * 4) >>
              (((int)local_4 >> 1) + 0x15U & 0x1f)) * param_7;
      uVar5 = iVar3 >> 9;
      if ((int)uVar5 < 0) {
        iVar9 = 0x7fffffff;
      }
      else {
        iVar9 = 0;
        if ((int)uVar5 < 0x460) {
          iVar9 = *(int *)(&DAT_00114e70 + (long)(iVar3 >> 0xe) * 4) *
                  *(int *)(&DAT_00114f00 + ((ulong)uVar5 & 0x1f) * 4);
        }
      }
      lVar1 = lVar10 * 4 + 4;
      uVar6 = MULT31_SHIFT15(*(undefined4 *)((long)param_1 + lVar10 * 4),iVar9);
      *(undefined4 *)((long)param_1 + lVar10 * 4) = uVar6;
      iVar3 = *(int *)(param_2 + lVar1);
      while (iVar8 = iVar8 + 1, iVar2 == iVar3) {
        uVar6 = MULT31_SHIFT15(*(undefined4 *)((long)param_1 + lVar1),iVar9);
        *(undefined4 *)((long)param_1 + lVar1) = uVar6;
        lVar1 = lVar1 + 4;
        iVar3 = *(int *)(param_2 + lVar1);
      }
    } while (iVar8 < (int)param_3);
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

