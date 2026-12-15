// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: SubExternalExit
// address: 0x10b1f0
// body: available
// range: 0x10b1f0-0x10b303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b2d0 to 0x1038d0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SubExternalExit(void *pCodecContext)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  
                    /* Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: OMX_U32 j@[???]
                       Unresolved local var: sub_external_inf * subExternalInf@[DW_OP_reg0(x0)] */
  if (pCodecContext == (void *)0x0) {
    return;
  }
  iVar2 = *(int *)((long)pCodecContext + 8);
  if (iVar2 != -1) {
    if (*(int *)((long)pCodecContext + 0x10) != 0) {
      puVar7 = (undefined8 *)((long)pCodecContext + 0x18);
      uVar8 = 0;
      do {
        plVar5 = (long *)*puVar7;
        pvVar4 = (void *)0x0;
        if (plVar5 != (long *)0x0) {
          if ((int)plVar5[1] != 0) {
            uVar6 = 0;
            do {
              lVar3 = uVar6 * 200;
              uVar1 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar1;
              if ((*plVar5 != 0) &&
                 (pvVar4 = *(void **)(*plVar5 + lVar3 + 0xa0), pvVar4 != (void *)0x0)) {
                free(pvVar4);
                plVar5 = (long *)*puVar7;
              }
            } while (uVar1 < *(uint *)(plVar5 + 1));
          }
          free((void *)*plVar5);
          *(undefined8 *)*puVar7 = 0;
          pvVar4 = (void *)*puVar7;
        }
        free(pvVar4);
        uVar8 = uVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar8 < *(uint *)((long)pCodecContext + 0x10));
      iVar2 = *(int *)((long)pCodecContext + 8);
    }
    if (iVar2 == 1) {
                    /* Unresolved local var: ssa_ass_sub_inf_t * ssaAssSubInf@[???] */
      pvVar4 = *(void **)((long)pCodecContext + 0x6a8);
      free(*(void **)((long)pvVar4 + 0x10));
      free(pvVar4);
      *(undefined8 *)((long)pCodecContext + 0x6a8) = 0;
    }
  }
  if (-1 < *(int *)((long)pCodecContext + 0xac8)) {
    close(*(int *)((long)pCodecContext + 0xac8));
  }
  free(pCodecContext);
  return;
}

