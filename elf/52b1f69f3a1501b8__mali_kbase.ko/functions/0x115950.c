// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: kbase_hwcnt_virtualizer_client_create
// address: 0x115950
// body: available
// range: 0x115950-0x115c27 inclusive
// range: 0x115c2c-0x115c5b inclusive
// range: 0x115c60-0x115c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_hwcnt_virtualizer_client_create(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  _mcount();
  if (((param_2 == (long *)0x0 || param_3 == (undefined8 *)0x0) || param_1 == (undefined8 *)0x0) ||
     (lVar8 = *param_2, lVar8 != param_1[2])) {
    return -0x16;
  }
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x115c28);
    (*pcVar2)();
  }
  puVar4 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00157780,0x24080c0,0x48);
  if (puVar4 == (undefined8 *)0x0) {
    return -0xc;
  }
  iVar3 = kbase_hwcnt_enable_map_alloc(lVar8,puVar4 + 3);
  if ((iVar3 != 0) || (iVar3 = kbase_hwcnt_dump_buffer_alloc(lVar8,puVar4 + 5), iVar3 != 0)) {
    FUN_00115408(puVar4);
    return iVar3;
  }
  puVar1 = param_1 + 3;
  mutex_lock(puVar1);
  lVar8 = param_1[8];
  if (lVar8 == 0) {
    if (param_1[0xb] != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x115c6c);
      (*pcVar2)();
    }
    iVar3 = kbase_hwcnt_accumulator_acquire(*param_1,param_1 + 0xb);
    if (((iVar3 != 0) ||
        (iVar3 = kbase_hwcnt_enable_map_alloc(param_1[2],param_1 + 0xc), iVar3 != 0)) ||
       (iVar3 = kbase_hwcnt_dump_buffer_alloc(param_1[2],param_1 + 0xe), iVar3 != 0)) {
      FUN_001153a0(param_1);
      goto LAB_00115bd4;
    }
    lVar8 = param_1[8];
  }
  param_1[8] = lVar8 + 1;
  if (lVar8 + 1 == 1) {
    iVar3 = kbase_hwcnt_accumulator_set_counters(param_1[0xb],param_2,auStack_10,&local_8,0);
    if (iVar3 == 0) {
      plVar5 = (long *)param_1[9];
      goto LAB_00115af4;
    }
  }
  else {
    memcpy((void *)param_1[0xd],(void *)param_2[1],*(size_t *)(param_1[0xc] + 0x10));
    plVar5 = param_1 + 9;
    for (plVar7 = (long *)*plVar5; plVar5 != plVar7; plVar7 = (long *)*plVar7) {
      uVar6 = *(ulong *)(param_1[0xc] + 0x10) >> 3;
      if (uVar6 != 0) {
        lVar8 = 0;
        do {
          *(ulong *)(param_1[0xd] + lVar8) =
               *(ulong *)(param_1[0xd] + lVar8) | *(ulong *)(plVar7[4] + lVar8);
          lVar8 = lVar8 + 8;
        } while (lVar8 != uVar6 * 8);
      }
    }
    iVar3 = kbase_hwcnt_accumulator_set_counters
                      (param_1[0xb],param_1 + 0xc,auStack_10,&local_8,param_1 + 0xe);
    if (iVar3 == 0) {
      plVar7 = (long *)param_1[9];
      if (plVar5 != plVar7) {
        do {
          FUN_00115320(plVar7,param_1 + 0xe);
          plVar7 = (long *)*plVar7;
        } while (plVar5 != plVar7);
        plVar5 = (long *)param_1[9];
      }
LAB_00115af4:
      plVar5[1] = (long)puVar4;
      *puVar4 = plVar5;
      puVar4[1] = param_1 + 9;
      lVar8 = puVar4[3];
      puVar4[2] = param_1;
      param_1[9] = puVar4;
      memcpy((void *)puVar4[4],(void *)param_2[1],*(size_t *)(lVar8 + 0x10));
      *(undefined1 *)(puVar4 + 7) = 0;
      param_1[0x10] = local_8;
      puVar4[8] = local_8;
      mutex_unlock(puVar1);
      *param_3 = puVar4;
      return 0;
    }
  }
  lVar8 = param_1[8];
  param_1[8] = lVar8 + -1;
  if (lVar8 + -1 == 0) {
    FUN_001153a0(param_1);
  }
LAB_00115bd4:
  mutex_unlock(puVar1);
  FUN_00115408(puVar4);
  return iVar3;
}

