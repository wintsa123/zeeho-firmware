// 功能：功能未能确认；可见对 snd_pcm_format_physical_width、snd_pcm_area_copy 的调用。
// rea decompile_all
// name: snd_pcm_areas_copy
// address: 0x15b178
// body: available
// range: 0x15b178-0x15b3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15b1dc to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
snd_pcm_areas_copy(long *param_1,long param_2,long *param_3,long param_4,uint param_5,ulong param_6,
                  undefined4 param_7)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  char *__assertion;
  long lVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long local_20;
  int local_18;
  int iStack_14;
  long local_10;
  int local_8;
  int iStack_4;
  
  iVar4 = snd_pcm_format_physical_width(param_7);
  if (param_1 == (long *)0x0) {
    __assertion = "dst_areas";
    uVar7 = 0xca2;
  }
  else {
    if (param_3 != (long *)0x0) {
      if (param_5 == 0) {
        (*(code *)snd_err_msg)("pcm.c",0xca5,"snd_pcm_areas_copy",0,"invalid channels %d",0);
      }
      else {
        if (param_6 != 0) {
          do {
            iVar3 = *(int *)((long)param_3 + 0xc);
            lVar6 = *param_3;
            lVar5 = *param_1;
            uVar7 = 0;
            plVar8 = param_1;
            plVar10 = param_3;
            while (plVar9 = plVar8, plVar11 = plVar10, *(int *)((long)plVar8 + 0xc) == iVar3) {
              uVar7 = uVar7 + 1;
              plVar11 = plVar10 + 2;
              plVar9 = plVar8 + 2;
              if ((((uVar7 == param_5) || (*(int *)((long)plVar10 + 0x1c) != iVar3)) ||
                  (*plVar11 != lVar6)) ||
                 (((*plVar9 != lVar5 || ((int)plVar10[3] != iVar4 + (int)plVar10[1])) ||
                  (plVar2 = plVar8 + 1, plVar1 = plVar8 + 3, plVar8 = plVar9, plVar10 = plVar11,
                  (int)*plVar1 != iVar4 + (int)*plVar2)))) break;
            }
            if ((uVar7 < 2) || (iVar4 * uVar7 != iVar3)) {
              plVar11 = param_3 + 2;
              snd_pcm_area_copy(param_1,param_2,param_3,param_4,param_6 & 0xffffffff,param_7);
              plVar9 = param_1 + 2;
              param_5 = param_5 - 1;
            }
            else {
              if (((param_4 != param_2) || (lVar6 != lVar5)) || ((int)param_1[1] != (int)param_3[1])
                 ) {
                local_20 = lVar6;
                local_18 = (int)param_3[1];
                iStack_14 = iVar4;
                local_10 = lVar5;
                local_8 = (int)param_1[1];
                iStack_4 = iVar4;
                snd_pcm_area_copy(&local_10,(ulong)uVar7 * param_2,&local_20,(ulong)uVar7 * param_4,
                                  uVar7 * (int)param_6,param_7);
              }
              param_5 = param_5 - uVar7;
            }
            param_3 = plVar11;
            param_1 = plVar9;
            if (param_5 == 0) {
              return 0;
            }
          } while( true );
        }
        (*(code *)snd_err_msg)("pcm.c",0xca9,"snd_pcm_areas_copy",0,"invalid frames %ld",0);
      }
      return 0xffffffea;
    }
    __assertion = "src_areas";
    uVar7 = 0xca3;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm.c",uVar7,"snd_pcm_areas_copy");
}

