// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_0011f274
// address: 0x11f274
// body: available
// range: 0x11f274-0x11f3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f320 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f274(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long *plVar3;
  char *pcVar4;
  void *pvVar5;
  undefined8 uVar6;
  void *__src;
  long lVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)*param_2;
  if ((int)param_2[1] != 0) {
    FUN_0011e9a8(param_2,0,0);
  }
  lVar7 = *param_2 - (long)param_2;
  if ((*(byte *)(puVar8 + 3) & 1) == 0) {
    plVar3 = (long *)FUN_0010ef94(lVar7 + 0x28);
  }
  else {
    plVar3 = (long *)FUN_0010efb8();
  }
  if (plVar3 == (long *)0x0) {
    iVar2 = gpg_err_code_from_syserror();
LAB_0011f2d4:
    if (iVar2 != 0) {
      *param_1 = 0;
    }
    return iVar2;
  }
  puVar1 = (undefined8 *)((long)plVar3 + lVar7);
  iVar2 = *(int *)((long)param_2 + 0xc);
  *plVar3 = (long)puVar1;
  if (lVar7 + -0x17 == (long)iVar2) {
    *(undefined4 *)(plVar3 + 1) = 0;
    *(int *)((long)plVar3 + 0xc) = iVar2;
    if ((int)param_2[1] == 0) {
      uVar6 = puVar8[1];
      *puVar1 = *puVar8;
      puVar1[1] = uVar6;
      uVar6 = puVar8[3];
      puVar1[2] = puVar8[2];
      puVar1[3] = uVar6;
      puVar1[4] = 0;
      puVar1[2] = 0;
      __src = (void *)puVar8[4];
      while( true ) {
        if (__src == (void *)0x0) {
          if (puVar8[2] != 0) {
            FUN_0011ee80(plVar3,"unknown");
          }
          *param_1 = plVar3;
          return 0;
        }
        if ((*(byte *)(puVar8 + 3) & 1) == 0) {
          pvVar5 = (void *)FUN_0010ef94(*(undefined8 *)((long)__src + 0x10));
        }
        else {
          pvVar5 = (void *)FUN_0010efb8();
        }
        if (pvVar5 == (void *)0x0) break;
        pvVar5 = memcpy(pvVar5,__src,*(size_t *)((long)__src + 0x10));
        *(undefined8 *)((long)pvVar5 + 8) = puVar1[4];
        __src = *(void **)((long)__src + 8);
        puVar1[4] = pvVar5;
      }
      iVar2 = gpg_err_code_from_syserror();
      FUN_0011eb20(plVar3);
      goto LAB_0011f2d4;
    }
    pcVar4 = "! ahd->bufpos";
    uVar6 = 0x1f1;
  }
  else {
    pcVar4 = "ahd->bufsize == (n - sizeof (struct gcry_md_handle) + 1)";
    uVar6 = 0x1ee;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010dd34(pcVar4,&DAT_0016d05f,uVar6,"md_copy");
}

