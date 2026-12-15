// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: kbase_mem_pool_alloc_pages
// address: 0x125a90
// body: available
// range: 0x125a90-0x125d5b inclusive
// range: 0x125d60-0x125d8b inclusive
// range: 0x125d90-0x125d9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong kbase_mem_pool_alloc_pages(long param_1,ulong param_2,long param_3,char param_4)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  
  _mcount();
  uVar4 = (ulong)(uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f));
  uVar9 = 0;
  if (uVar4 != 0) {
    uVar9 = param_2 / uVar4;
  }
  if (param_2 != uVar4 * uVar9) {
    return 0xffffffea;
  }
  _raw_spin_lock(param_1 + 0x1c);
  if (*(ulong *)(param_1 + 8) < uVar9) {
    uVar9 = *(ulong *)(param_1 + 8);
  }
  uVar4 = 0;
LAB_00125b10:
  if (uVar9 != 0) {
    while( true ) {
      uVar9 = uVar9 - 1;
      plVar8 = (long *)0x0;
      if (*(long *)(param_1 + 8) != 0) {
        plVar5 = *(long **)(param_1 + 0x20);
        plVar8 = plVar5 + -4;
        lVar7 = *plVar5;
        plVar1 = (long *)plVar5[1];
        *(long **)(lVar7 + 8) = plVar1;
        *plVar1 = lVar7;
        *plVar5 = (long)plVar5;
        plVar5[1] = (long)plVar5;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      if (*(char *)(param_1 + 0x18) == '\0') {
        *(long *)(param_3 + uVar4 * 8) =
             ((long)(plVar8 + (_memstart_addr >> 0xc) * 8 + 0x820000000) >> 6) << 0xc;
        uVar4 = uVar4 + 1;
        goto LAB_00125b10;
      }
      *(ulong *)(param_3 + uVar4 * 8) =
           ((long)(plVar8 + (_memstart_addr >> 0xc) * 8 + 0x820000000) >> 6) << 0xc | 3;
      if ((uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f)) < 2) break;
      uVar3 = 1;
      uVar10 = uVar4 + 1;
      do {
        uVar4 = uVar10 + 1;
        lVar7 = (long)(int)uVar3;
        uVar3 = uVar3 + 1;
        *(ulong *)(param_3 + uVar10 * 8) =
             ((long)(plVar8 + (_memstart_addr >> 0xc) * 8 + 0x820000000) >> 6) * 0x1000 +
             lVar7 * 0x1000 | 1;
        uVar10 = uVar4;
      } while (uVar3 < (uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f)));
      if (uVar9 == 0) goto LAB_00125bdc;
    }
    uVar4 = uVar4 + 1;
    goto LAB_00125b10;
  }
LAB_00125bdc:
  _raw_spin_unlock(param_1 + 0x1c);
  uVar9 = param_2;
  if (uVar4 != param_2) {
    if (*(long *)(param_1 + 0x70) == 0) {
      lVar7 = kbase_mem_alloc_page(param_1);
      uVar9 = uVar4;
      while (lVar7 != 0) {
        if (*(char *)(param_1 + 0x18) == '\0') {
          *(long *)(param_3 + uVar9 * 8) =
               (lVar7 + (_memstart_addr >> 0xc) * 0x40 + 0x4100000000 >> 6) << 0xc;
          uVar4 = uVar9 + 1;
        }
        else {
          uVar4 = uVar9 + 1;
          *(ulong *)(param_3 + uVar9 * 8) =
               (lVar7 + (_memstart_addr >> 0xc) * 0x40 + 0x4100000000 >> 6) << 0xc | 3;
          if (1 < (uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f))) {
            uVar3 = 1;
            uVar9 = uVar4;
            do {
              uVar4 = uVar9 + 1;
              lVar2 = (long)(int)uVar3;
              uVar3 = uVar3 + 1;
              *(ulong *)(param_3 + uVar9 * 8) =
                   (lVar7 + (_memstart_addr >> 0xc) * 0x40 + 0x4100000000 >> 6) * 0x1000 +
                   lVar2 * 0x1000 | 1;
              uVar9 = uVar4;
            } while (uVar3 < (uint)(1 << (ulong)(*(byte *)(param_1 + 0x18) & 0x1f)));
          }
        }
        uVar9 = param_2;
        if (param_2 == uVar4) goto LAB_00125c10;
        lVar7 = kbase_mem_alloc_page(param_1);
        uVar9 = uVar4;
      }
      uVar10 = 0xfffffff4;
      if (param_4 != '\0') goto LAB_00125c10;
    }
    else {
      uVar6 = kbase_mem_pool_alloc_pages
                        (*(long *)(param_1 + 0x70),param_2 - uVar4,param_3 + uVar4 * 8,param_4);
      uVar10 = uVar6 & 0xffffffff;
      uVar9 = uVar4;
      if (-1 < (int)uVar6) {
        uVar9 = uVar4 + (long)(int)uVar6;
        goto LAB_00125c10;
      }
    }
    kbase_mem_pool_free_pages(param_1,uVar9,param_3,0,0);
    uVar9 = uVar10;
  }
LAB_00125c10:
  return uVar9 & 0xffffffff;
}

