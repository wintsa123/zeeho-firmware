// 功能：功能未能确认；可见对 snd1_pcm_hw_params_slave、snd_pcm_hw_params_get_format 的调用。
// rea decompile_all
// name: FUN_00172590
// address: 0x172590
// body: available
// range: 0x172590-0x17286f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00172590(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint local_4;
  
  plVar8 = *(long **)(param_1 + 0x1b0);
  lVar14 = *plVar8;
  uVar4 = snd1_pcm_hw_params_slave
                    (param_1,param_2,FUN_00172964,FUN_001732a4,FUN_00172870,
                     snd1_pcm_generic_hw_params);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  plVar10 = plVar8 + 0x1b;
  if (*(int *)(param_1 + 0x14) == 0) {
    plVar9 = plVar8 + 0x1e;
    plVar12 = plVar10;
  }
  else {
    plVar9 = plVar10;
    plVar12 = plVar8 + 0x1e;
  }
  uVar4 = snd_pcm_hw_params_get_format(param_2,plVar12);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  uVar4 = snd_pcm_hw_params_get_rate(param_2,(undefined4 *)((long)plVar12 + 4),0);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  uVar4 = snd_pcm_hw_params_get_period_size(param_2,plVar12 + 2,0);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  uVar4 = snd_pcm_hw_params_get_buffer_size(param_2,plVar12 + 1);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  uVar4 = snd_pcm_hw_params_get_channels(param_2,&local_4);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  *(uint *)(plVar8 + 0x21) = local_4;
  *(undefined4 *)plVar9 = *(undefined4 *)(lVar14 + 0x38);
  *(undefined4 *)((long)plVar9 + 4) = *(undefined4 *)(lVar14 + 0x44);
  plVar9[1] = *(long *)(lVar14 + 200);
  plVar9[2] = *(long *)(lVar14 + 0x48);
  if (plVar8[0x19] != 0) {
    (*(code *)snd_err_msg)
              ("pcm_rate.c",0x11a,"snd_pcm_rate_hw_params",0,"rate plugin already in use");
    return 0xfffffff0;
  }
  uVar4 = (*(code *)plVar8[0x25])(plVar8[0x23],plVar10);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  pvVar5 = malloc(((ulong)local_4 & 0x7fffffff) << 5);
  plVar8[0x19] = (long)pvVar5;
  if (pvVar5 != (void *)0x0) {
    iVar1 = snd_pcm_format_physical_width((int)*plVar12);
    iVar2 = snd_pcm_format_physical_width((int)*plVar9);
    uVar11 = (ulong)local_4;
    lVar14 = plVar12[2];
    lVar15 = plVar9[2];
    plVar10 = (long *)plVar8[0x19];
    uVar13 = (ulong)(local_4 * iVar1) * lVar14 >> 3;
    pvVar5 = malloc(uVar13 + ((ulong)(local_4 * iVar2) * lVar15 >> 3));
    *plVar10 = (long)pvVar5;
    if (pvVar5 != (void *)0x0) {
      plVar9 = plVar10 + uVar11 * 2;
      plVar8[0x1a] = (long)plVar9;
      plVar10[uVar11 * 2] = (long)pvVar5 + uVar13;
      uVar13 = 0;
      uVar6 = 0;
      lVar7 = 0;
      while( true ) {
        if (uVar11 * 0x10 == lVar7) break;
        *(ulong *)((long)plVar10 + lVar7) = *plVar10 + (uVar6 * lVar14 >> 3);
        *(undefined4 *)((long)plVar10 + lVar7 + 8) = 0;
        *(int *)((long)plVar10 + lVar7 + 0xc) = iVar1;
        *(ulong *)((long)plVar9 + lVar7) = *plVar9 + (uVar13 * lVar15 >> 3);
        *(undefined4 *)((long)plVar9 + lVar7 + 8) = 0;
        *(int *)((long)plVar9 + lVar7 + 0xc) = iVar2;
        uVar13 = (ulong)(uint)((int)uVar13 + iVar2);
        uVar6 = (ulong)(uint)((int)uVar6 + iVar1);
        lVar7 = lVar7 + 0x10;
      }
      if (plVar8[0x2a] != 0) {
        uVar3 = snd1_pcm_linear_get_index((int)plVar8[0x1b],2);
        *(undefined4 *)(plVar8 + 0x30) = uVar3;
        uVar3 = snd1_pcm_linear_put_index(2,(int)plVar8[0x1e]);
        *(undefined4 *)((long)plVar8 + 0x184) = uVar3;
        free((void *)plVar8[0x31]);
        pvVar5 = malloc((ulong)local_4 * 2 * plVar8[0x1d]);
        plVar8[0x31] = (long)pvVar5;
        free((void *)plVar8[0x32]);
        pvVar5 = malloc((ulong)local_4 * 2 * plVar8[0x20]);
        plVar8[0x32] = (long)pvVar5;
        if ((plVar8[0x31] == 0) || (pvVar5 == (void *)0x0)) goto LAB_001726fc;
      }
      return 0;
    }
  }
LAB_001726fc:
  if ((undefined8 *)plVar8[0x19] != (undefined8 *)0x0) {
    free(*(void **)plVar8[0x19]);
    free((void *)plVar8[0x19]);
    plVar8[0x19] = 0;
  }
  if ((code *)plVar8[0x26] != (code *)0x0) {
    (*(code *)plVar8[0x26])(plVar8[0x23]);
  }
  return 0xfffffff4;
}

