// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// rea decompile_all
// name: SubInternalExit
// address: 0x111bec
// body: available
// range: 0x111bec-0x111d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111d08 to 0x1038d0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SubInternalExit(void *pCodecContext)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
                    /* Unresolved local var: sub_internal_inf * subInternalInf@[???]
                       Unresolved local var: OMX_U8 i@[???] */
  pthread_mutex_destroy((pthread_mutex_t *)(*(long *)((long)pCodecContext + 0x48) + 0x4b8));
  pvVar1 = *(void **)((long)pCodecContext + 0x48);
  if (pvVar1 != (void *)0x0) {
    iVar5 = 0;
    do {
      lVar4 = (long)iVar5;
      iVar5 = iVar5 + 1;
      lVar3 = lVar4 * 200;
      pvVar2 = *(void **)((long)pvVar1 + lVar3 + 0xa0);
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
        pvVar1 = *(void **)((long)pCodecContext + 0x48);
        *(undefined8 *)((long)pvVar1 + lVar3 + 0xa0) = 0;
      }
      lVar4 = lVar4 * 200;
      pvVar2 = *(void **)((long)pvVar1 + lVar4 + 0xb0);
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
        pvVar1 = *(void **)((long)pCodecContext + 0x48);
        *(undefined8 *)((long)pvVar1 + lVar4 + 0xb0) = 0;
      }
    } while (iVar5 != 6);
    free(pvVar1);
    *(undefined8 *)((long)pCodecContext + 0x48) = 0;
  }
  pvVar1 = *(void **)((long)pCodecContext + 0x38);
  if (pvVar1 != (void *)0x0) {
    iVar5 = *(int *)((long)pCodecContext + 0x18);
    if (iVar5 == 0x202) {
                    /* Unresolved local var: ssa_ass_sub_inf_t * ssaAssSubInf@[???] */
      free(*(void **)((long)pvVar1 + 0x10));
      *(undefined8 *)((long)pvVar1 + 0x10) = 0;
      iVar5 = *(int *)((long)pCodecContext + 0x18);
      pvVar1 = *(void **)((long)pCodecContext + 0x38);
    }
                    /* Unresolved local var: dvb_sub_inf_t * dvbSubInf@[???] */
    if ((iVar5 == 0x104) && (*(void **)((long)pvVar1 + 0x950) != (void *)0x0)) {
      free(*(void **)((long)pvVar1 + 0x950));
      pvVar1 = *(void **)((long)pCodecContext + 0x38);
    }
    free(pvVar1);
    *(undefined8 *)((long)pCodecContext + 0x38) = 0;
  }
  if (*(void **)((long)pCodecContext + 0x40) != (void *)0x0) {
    free(*(void **)((long)pCodecContext + 0x40));
    *(undefined8 *)((long)pCodecContext + 0x40) = 0;
  }
  if (*(void **)((long)pCodecContext + 0xf0) != (void *)0x0) {
    free(*(void **)((long)pCodecContext + 0xf0));
    *(undefined8 *)((long)pCodecContext + 0xf0) = 0;
  }
  if (*(void **)((long)pCodecContext + 0x120) != (void *)0x0) {
    free(*(void **)((long)pCodecContext + 0x120));
  }
  free(pCodecContext);
  return;
}

