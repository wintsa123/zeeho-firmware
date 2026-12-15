// 功能：功能未能确认；可见对 __assert_fail、page_align 的调用。
// rea decompile_all
// name: snd_pcm_munmap
// address: 0x169738
// body: available
// range: 0x169738-0x1699db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x169774 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_pcm_munmap(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *__assertion;
  ulong uVar4;
  size_t __len;
  int *piVar5;
  uint uVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  if (param_1 == 0) {
    __assertion = "pcm";
    uVar6 = 0x1ba;
LAB_00169774:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"pcm_mmap.c",uVar6,"snd_pcm_munmap");
  }
  if (*(long *)(param_1 + 0x178) == 0) {
    (*(code *)snd_err_msg)("pcm_mmap.c",0x1bc,"snd_pcm_munmap",0,"Not mmapped");
    uVar4 = 0xfffffffa;
  }
  else {
    if ((*(byte *)(param_1 + 0x170) >> 1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x001697f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*(long *)(param_1 + 400) + 0x58))();
      return uVar4;
    }
    uVar4 = 0;
    while( true ) {
      uVar6 = *(uint *)(param_1 + 0x40);
      uVar8 = (uint)uVar4;
      if (uVar6 <= uVar8) break;
      lVar10 = *(long *)(param_1 + 0x178);
      uVar1 = uVar8 + 1;
      lVar12 = lVar10 + uVar4 * 0x70;
      if (*(long *)(lVar12 + 8) != 0) {
        uVar2 = *(uint *)(param_1 + 0xdc);
        lVar11 = *(long *)(param_1 + 200) + -1;
        uVar4 = (ulong)*(uint *)(lVar12 + 0x10) + (ulong)uVar2 +
                (ulong)*(uint *)(lVar12 + 0x14) * lVar11;
        for (plVar7 = (long *)(lVar10 + (ulong)uVar1 * 0x70 + 8);
            plVar7 != (long *)(lVar10 + 8 + ((ulong)((uVar6 - 1) - uVar8) + (ulong)uVar1) * 0x70);
            plVar7 = plVar7 + 0xe) {
          if (*plVar7 == *(long *)(lVar12 + 8)) {
            *plVar7 = 0;
            uVar9 = (ulong)*(uint *)(plVar7 + 1) + (ulong)uVar2 +
                    (ulong)*(uint *)((long)plVar7 + 0xc) * lVar11;
            if (uVar4 < uVar9) {
              uVar4 = uVar9;
            }
          }
        }
        __len = page_align(uVar4 + 7 >> 3);
        iVar3 = *(int *)(lVar12 + 0x18);
        if (iVar3 == 1) {
          iVar3 = munmap(*(void **)(lVar12 + 8),__len);
          piVar5 = __errno_location();
          if (iVar3 < 0) {
            (*(code *)snd_lib_error)("pcm_mmap.c",0x1d7,"snd_pcm_munmap",*piVar5,"mmap failed");
            return (ulong)(uint)-*piVar5;
          }
          *piVar5 = 0;
        }
        else if (iVar3 == 0) {
          if (*(long *)(lVar12 + 0x20) != 0) {
            snd_shm_area_destroy();
            iVar3 = *(int *)(param_1 + 0x34);
            *(undefined8 *)(lVar12 + 0x20) = 0;
            if (iVar3 == 0 || iVar3 == 3) {
              for (uVar6 = uVar1; uVar6 < *(uint *)(param_1 + 0x40); uVar6 = uVar6 + 1) {
                lVar10 = *(long *)(param_1 + 0x178) + (ulong)uVar6 * 0x70;
                if (*(long *)(lVar10 + 0x20) != 0) {
                  snd_shm_area_destroy();
                  *(undefined8 *)(lVar10 + 0x20) = 0;
                }
              }
            }
          }
        }
        else {
          if (iVar3 != 2) {
            __assertion = "0";
            uVar6 = 0x1f6;
            goto LAB_00169774;
          }
          free(*(void **)(lVar12 + 8));
        }
        *(undefined8 *)(lVar12 + 8) = 0;
      }
      uVar4 = (ulong)uVar1;
    }
    uVar4 = (**(code **)(*(long *)(param_1 + 400) + 0x58))(param_1);
    if (-1 < (int)uVar4) {
      free(*(void **)(param_1 + 0x178));
      free(*(void **)(param_1 + 0x180));
      *(undefined8 *)(param_1 + 0x178) = 0;
      *(undefined8 *)(param_1 + 0x180) = 0;
      uVar4 = 0;
    }
  }
  return uVar4;
}

