// 功能：功能未能确认；可见对 calloc、snd1_pcm_new 的调用。
// rea decompile_all
// name: snd_pcm_multi_open
// address: 0x17910c
// body: available
// range: 0x17910c-0x17942f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x179150 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_multi_open(long *param_1,undefined8 param_2,uint param_3,uint param_4,long *param_5,
                      long param_6,uint param_7,long param_8,long param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  char *__assertion;
  uint *__ptr;
  long *__ptr_00;
  int *piVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long local_8;
  
  if (param_1 == (long *)0x0) {
    __assertion = "pcmp";
    uVar5 = 0x3fc;
  }
  else if ((param_3 == 0 || param_5 == (long *)0x0) || (param_6 == 0)) {
    __assertion = "slaves_count > 0 && slaves_pcm && schannels_count";
    uVar5 = 0x3fd;
  }
  else if ((param_7 == 0 || param_8 == 0) || (param_9 == 0)) {
    __assertion = "channels_count > 0 && sidxs && schannels";
    uVar5 = 0x3fe;
  }
  else {
    if (param_4 < param_3) {
      __ptr = calloc(1,0x20);
      if (__ptr != (uint *)0x0) {
        iVar2 = *(int *)(*param_5 + 0x14);
        *__ptr = param_3;
        __ptr[1] = param_4;
        __ptr_00 = calloc((ulong)param_3,0x18);
        *(long **)(__ptr + 2) = __ptr_00;
        if (__ptr_00 != (long *)0x0) {
          __ptr[4] = param_7;
          piVar3 = calloc((ulong)param_7,8);
          *(int **)(__ptr + 6) = piVar3;
          if (piVar3 != (int *)0x0) {
            plVar6 = __ptr_00;
            for (lVar4 = 0; (uint)lVar4 < param_3; lVar4 = lVar4 + 1) {
              if (*(int *)(param_5[lVar4] + 0x14) != iVar2) {
                __assertion = "slaves_pcm[i]->stream == stream";
                uVar5 = 0x418;
                goto LAB_00179150;
              }
              *plVar6 = param_5[lVar4];
              *(undefined4 *)(plVar6 + 1) = *(undefined4 *)(param_6 + lVar4 * 4);
              *(undefined4 *)((long)plVar6 + 0xc) = param_10;
              plVar6 = plVar6 + 3;
            }
            lVar4 = 0;
            while( true ) {
              if (param_7 <= (uint)lVar4) {
                iVar2 = snd1_pcm_new(&local_8,2,param_2,iVar2,*(undefined4 *)(*__ptr_00 + 0x18));
                if (iVar2 < 0) {
                  free(*(void **)(__ptr + 2));
                  free(*(void **)(__ptr + 6));
                  free(__ptr);
                  return iVar2;
                }
                *(uint **)(local_8 + 0x1b0) = __ptr;
                *(byte *)(local_8 + 0x170) = *(byte *)(local_8 + 0x170) | 3;
                *(undefined ***)(local_8 + 400) = &PTR_FUN_001d8430;
                *(undefined ***)(local_8 + 0x198) = &PTR_LAB_001d9b10;
                lVar4 = *(long *)(*(long *)(__ptr + 2) + (ulong)param_4 * 0x18);
                *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(lVar4 + 0x2c);
                *(undefined2 *)(local_8 + 0x30) = *(undefined2 *)(lVar4 + 0x30);
                *(undefined4 *)(local_8 + 100) = *(undefined4 *)(lVar4 + 100);
                snd1_pcm_link_hw_ptr();
                snd1_pcm_link_appl_ptr
                          (local_8,*(undefined8 *)(*(long *)(__ptr + 2) + (ulong)param_4 * 0x18));
                *param_1 = local_8;
                return 0;
              }
              iVar1 = *(int *)(param_8 + lVar4 * 4);
              if ((int)param_3 <= iVar1) break;
              uVar5 = *(uint *)(param_9 + lVar4 * 4);
              if (*(uint *)(param_6 + (long)iVar1 * 4) <= uVar5) {
                __assertion = "schannels[i] < schannels_count[sidxs[i]]";
                uVar5 = 0x420;
                goto LAB_00179150;
              }
              *piVar3 = iVar1;
              piVar3[1] = uVar5;
              lVar4 = lVar4 + 1;
              piVar3 = piVar3 + 2;
            }
            __assertion = "sidxs[i] < (int)slaves_count";
            uVar5 = 0x41f;
            goto LAB_00179150;
          }
          free(__ptr_00);
        }
        free(__ptr);
      }
      return -0xc;
    }
    __assertion = "master_slave < slaves_count";
    uVar5 = 0x3ff;
  }
LAB_00179150:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm_multi.c",uVar5,"snd_pcm_multi_open");
}

