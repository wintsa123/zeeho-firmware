// 功能：功能未能确认；可见对 snd1_pcm_hw_params_slave、snd_pcm_frames_to_bytes 的调用。
// rea decompile_all
// name: FUN_00180308
// address: 0x180308
// body: available
// range: 0x180308-0x180467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18039c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00180308(void *param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  size_t __size;
  char *__assertion;
  void *__ptr;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  
  plVar7 = *(long **)((long)param_1 + 0x1b0);
  lVar8 = *plVar7;
  uVar3 = snd1_pcm_hw_params_slave
                    (param_1,param_2,FUN_001807e4,FUN_00180808,FUN_001807bc,&LAB_001807b0);
  if (-1 < (int)uVar3) {
    plVar7[3] = *(long *)(lVar8 + 200);
    uVar6 = *(uint *)(lVar8 + 0x44);
    while ((ulong)plVar7[3] < (ulong)uVar6) {
      plVar7[3] = plVar7[3] << 1;
    }
    __size = snd_pcm_frames_to_bytes(lVar8);
    if (plVar7[6] != 0) {
      __assertion = "!meter->buf";
      uVar6 = 0x1c8;
LAB_0018039c:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"pcm_meter.c",uVar6,"snd_pcm_meter_hw_params");
    }
    __ptr = malloc(__size);
    plVar7[6] = (long)__ptr;
    if (__ptr != (void *)0x0) {
      uVar6 = *(uint *)(lVar8 + 0x40);
      uVar9 = (ulong)uVar6;
      puVar4 = malloc(uVar9 << 4);
      plVar7[4] = (long)puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        for (lVar5 = 0; (uint)lVar5 < uVar6; lVar5 = lVar5 + 1) {
          uVar1 = 0;
          if (uVar9 != 0) {
            uVar1 = __size / uVar9;
          }
          *(undefined4 *)(puVar4 + 1) = 0;
          *puVar4 = (void *)((long)__ptr + uVar1 * lVar5);
          *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)(lVar8 + 0xdc);
          puVar4 = puVar4 + 2;
        }
        *(undefined4 *)(plVar7 + 9) = 0;
        iVar2 = pthread_create((pthread_t *)(plVar7 + 0xb),(pthread_attr_t *)0x0,FUN_00180468,
                               param_1);
        if (iVar2 == 0) {
          return 0;
        }
        __assertion = "err == 0";
        uVar6 = 0x1d9;
        goto LAB_0018039c;
      }
      free(__ptr);
    }
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}

