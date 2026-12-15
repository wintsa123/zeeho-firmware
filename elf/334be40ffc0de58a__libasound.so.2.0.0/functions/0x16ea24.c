// 功能：功能未能确认；可见对 __assert_fail、snd_pcm_format_linear 的调用。
// rea decompile_all
// name: snd_pcm_route_open
// address: 0x16ea24
// body: available
// range: 0x16ea24-0x16ed3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16ea7c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_route_open(long *param_1,undefined8 param_2,int param_3,undefined4 param_4,long param_5,
                      int param_6,uint param_7,uint param_8,long param_9,undefined4 param_10)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long *__ptr;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *__dest;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  float afStack_290 [128];
  long local_8;
  
  if ((param_1 == (long *)0x0 || param_9 == 0) || (param_5 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp && slave && ttable","pcm_route.c",0x3fa,"snd_pcm_route_open");
  }
  if ((param_3 != -1) && (iVar5 = snd_pcm_format_linear(param_3), iVar5 != 1)) {
    return -0x16;
  }
  __ptr = calloc(1,0x88);
  if (__ptr != (long *)0x0) {
    snd1_pcm_plugin_init();
    *__ptr = param_9;
    __ptr[2] = (long)FUN_0016cf24;
    __ptr[3] = (long)FUN_0016cec0;
    *(int *)(__ptr + 9) = param_3;
    *(undefined4 *)((long)__ptr + 0x4c) = param_4;
    uVar10 = *(undefined4 *)(param_9 + 0x14);
    uVar1 = *(undefined4 *)(param_9 + 0x18);
    __ptr[4] = (long)snd1_pcm_plugin_undo_read_generic;
    __ptr[5] = (long)snd1_pcm_plugin_undo_write_generic;
    *(undefined4 *)(__ptr + 1) = param_10;
    __ptr[6] = (long)FUN_0016cd38;
    iVar5 = snd1_pcm_new(&local_8,0xd,param_2,uVar10,uVar1);
    if (iVar5 < 0) {
      free(__ptr);
      return iVar5;
    }
    *(undefined ***)(local_8 + 400) = &PTR_FUN_001d9758;
    *(long **)(local_8 + 0x1b0) = __ptr;
    *(undefined ***)(local_8 + 0x198) = &snd1_pcm_plugin_fast_ops;
    *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(param_9 + 0x2c);
    *(undefined2 *)(local_8 + 0x30) = *(undefined2 *)(param_9 + 0x30);
    *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_9 + 100);
    snd1_pcm_set_hw_ptr(local_8,__ptr + 8,0xffffffff,0);
    snd1_pcm_set_appl_ptr(local_8,__ptr + 7,0xffffffff,0);
    if (*(int *)(local_8 + 0x14) == 0) {
      iVar5 = 1;
      uVar11 = param_8;
    }
    else {
      uVar11 = param_7;
      param_7 = param_8;
      iVar5 = param_6;
      param_6 = 1;
    }
    *(uint *)((long)__ptr + 0x6c) = param_7;
    *(uint *)(__ptr + 0xe) = uVar11;
    puVar7 = calloc((ulong)uVar11,0x18);
    if (puVar7 != (undefined4 *)0x0) {
      __ptr[0xf] = (long)puVar7;
      puVar8 = puVar7 + (ulong)uVar11 * 6;
      uVar11 = 0;
      do {
        if (puVar7 == puVar8) {
          *param_1 = local_8;
          return 0;
        }
        iVar12 = 0;
        lVar3 = -((ulong)param_7 * 0xc + 0x12 & 0x1ffffffff0);
        uVar10 = 0;
        uVar9 = uVar11;
        for (uVar6 = 0; param_7 != uVar6; uVar6 = uVar6 + 1) {
          fVar13 = *(float *)(param_5 + (ulong)uVar9 * 4);
          if (fVar13 != 0.0) {
            lVar2 = (long)iVar12;
            iVar12 = iVar12 + 1;
            lVar4 = lVar2 * 0xc + lVar3 + -0x90;
            *(uint *)((long)afStack_290 + lVar2 * 0xc + lVar3 + 0x200) = uVar6;
            *(uint *)((long)afStack_290 + lVar4 + 0x294) = (uint)(fVar13 == 1.0) << 4;
            *(float *)((long)afStack_290 + lVar4 + 0x298) = fVar13;
            if (fVar13 != 1.0) {
              uVar10 = 1;
            }
          }
          uVar9 = uVar9 + param_6;
        }
        *puVar7 = uVar10;
        puVar7[1] = iVar12;
        if (iVar12 == 0) {
          *(undefined8 *)(puVar7 + 2) = 0;
          *(undefined1 **)(puVar7 + 4) = &LAB_0016cdec;
        }
        else {
          *(code **)(puVar7 + 4) = FUN_0016da74;
          __dest = calloc((long)iVar12,0xc);
          *(void **)(puVar7 + 2) = __dest;
          if (__dest == (void *)0x0) break;
          memcpy(__dest,(void *)((long)afStack_290 + lVar3 + 0x200),(long)iVar12 * 0xc);
        }
        puVar7 = puVar7 + 6;
        uVar11 = uVar11 + iVar5;
      } while( true );
    }
    snd_pcm_close(local_8);
  }
  return -0xc;
}

