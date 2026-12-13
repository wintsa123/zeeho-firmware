// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: kbase_vinstr_hwcnt_reader_setup
// address: 0x111188
// body: available
// range: 0x111188-0x111337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_vinstr_hwcnt_reader_setup(undefined8 *param_1,uint *param_2)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  uint local_10;
  uint uStack_c;
  uint local_8;
  uint uStack_4;
  
  _mcount();
  if ((param_1 == (undefined8 *)0x0 || param_2 == (uint *)0x0) || (0x1f < *param_2 - 1)) {
    return -0x16;
  }
  plVar2 = (long *)kmem_cache_alloc_trace(_DAT_00157788,0x24080c0,0x90);
  if (plVar2 == (long *)0x0) {
    iVar1 = -0xc;
  }
  else {
    uVar3 = param_1[1];
    plVar5 = plVar2 + 6;
    *plVar2 = (long)param_1;
    iVar1 = kbase_hwcnt_enable_map_alloc(uVar3,plVar5);
    if (iVar1 == 0) {
      local_8 = param_2[3];
      uStack_4 = param_2[4];
      local_10 = param_2[1];
      uStack_c = param_2[2];
      kbase_hwcnt_gpu_enable_map_from_physical(plVar5,&local_10);
      iVar1 = kbase_hwcnt_dump_buffer_array_alloc(param_1[1],*param_2,plVar2 + 8);
      if (iVar1 == 0) {
        lVar4 = __kmalloc((ulong)*param_2 << 4,0x24000c0);
        plVar2[0xc] = lVar4;
        if (lVar4 == 0) {
          iVar1 = -0xc;
        }
        else {
          iVar1 = kbase_hwcnt_virtualizer_client_create(*param_1,plVar5,plVar2 + 1);
          if (iVar1 == 0) {
            __init_waitqueue_head(plVar2 + 0xf,"&vcli->waitq",&DAT_00156c88);
            iVar1 = anon_inode_getfd("[mali_vinstr_desc]",&PTR___this_module_0013bae8,plVar2,0x80000
                                    );
            if (-1 < iVar1) {
              mutex_lock(param_1 + 2);
              lVar4 = param_1[9];
              param_1[8] = param_1[8] + 1;
              *(long **)(lVar4 + 8) = plVar2 + 2;
              plVar2[2] = lVar4;
              plVar2[3] = (long)(param_1 + 9);
              param_1[9] = plVar2 + 2;
              mutex_unlock(param_1 + 2);
              return iVar1;
            }
            goto LAB_00111278;
          }
        }
      }
    }
    FUN_001107b8(plVar2);
  }
  plVar2 = (long *)0x0;
LAB_00111278:
  FUN_001107b8(plVar2);
  return iVar1;
}

