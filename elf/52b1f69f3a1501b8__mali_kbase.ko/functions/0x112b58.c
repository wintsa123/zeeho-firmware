// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: kbase_hwcnt_gpu_metadata_create
// address: 0x112b58
// body: available
// range: 0x112b58-0x112bd3 inclusive
// range: 0x112bd8-0x112e1b inclusive
// range: 0x112e20-0x112e83 inclusive
// range: 0x112e88-0x112e9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kbase_hwcnt_gpu_metadata_create(int *param_1,undefined1 param_2,long *param_3,long *param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long local_28;
  long local_20;
  long local_18;
  undefined8 *local_10;
  ulong local_8;
  
  _mcount();
  if ((param_3 == (long *)0x0 || param_4 == (long *)0x0) || param_1 == (int *)0x0) {
    return -0x16;
  }
  if (*param_1 == 0x10) {
    uVar6 = *(ulong *)(param_1 + 2);
    local_28 = uVar6 << 0xb;
    if (8 < uVar6) {
      return -0x16;
    }
    puVar7 = (undefined8 *)__kmalloc(uVar6 * 0x18,0x24080c0);
    if (puVar7 == (undefined8 *)0x0) {
      return -0xc;
    }
    local_18 = *(long *)(param_1 + 2);
    local_10 = puVar7;
    if (local_18 == 0) {
      local_8 = 0;
    }
    else {
      uVar6 = 0;
      puVar15 = puVar7;
      do {
        uVar16 = *(ulong *)(*(long *)(param_1 + 4) + uVar6 * 0x10);
        lVar8 = kmem_cache_alloc_trace(_DAT_00157788,0x24080c0,0x100);
        if (lVar8 == 0) {
          iVar5 = -0xc;
          goto LAB_00112e3c;
        }
        puVar10 = (undefined8 *)(lVar8 + 8);
        *puVar15 = 0x10;
        puVar15[1] = 8;
        puVar15[2] = lVar8;
        do {
          puVar10[2] = 0x3c;
          *puVar10 = 1;
          puVar10[1] = 4;
          puVar10 = puVar10 + 4;
        } while (puVar10 != (undefined8 *)(lVar8 + 0x108));
        uVar11 = 0;
        do {
          uVar2 = uVar11 & 0x3f;
          lVar12 = uVar11 * 0x20;
          uVar11 = uVar11 + 1;
          uVar1 = 0x24;
          if ((uVar16 >> uVar2 & 1) != 0) {
            uVar1 = 0x20;
          }
          *(undefined8 *)(lVar8 + lVar12) = uVar1;
        } while (uVar11 != 4);
        bVar4 = uVar6 != 0;
        uVar16 = *(ulong *)(param_1 + 2);
        uVar6 = uVar6 + 1;
        *(undefined8 *)(lVar8 + 0x80) = 0x21;
        *(undefined8 *)(lVar8 + 0xa0) = 0x22;
        puVar15 = puVar15 + 3;
        *(undefined8 *)(lVar8 + 0xc0) = 0x24;
        *(ulong *)(lVar8 + 0xe0) = (ulong)bVar4 + 0x23;
      } while (uVar6 < uVar16);
      local_8 = 0;
      if (local_18 != 0) {
        uVar6 = 0;
        puVar14 = local_10 + 1;
        do {
          uVar16 = *puVar14;
          plVar9 = (long *)puVar14[1];
          if (uVar16 != 0) {
            uVar11 = 0;
            do {
              if (plVar9[1] != 1) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(0x800,0x112e1c);
                (*pcVar3)();
              }
              lVar8 = *plVar9;
              uVar2 = uVar6 & 0x3f;
              uVar11 = uVar11 + 1;
              uVar6 = uVar6 + 1;
              plVar9 = plVar9 + 4;
              if (lVar8 != 0x24) {
                local_8 = local_8 | 1L << uVar2;
                uVar16 = *puVar14;
              }
            } while (uVar11 < uVar16);
          }
          puVar14 = puVar14 + 3;
        } while (local_10 + local_18 * 3 + 1 != puVar14);
      }
    }
    iVar5 = kbase_hwcnt_metadata_create(&local_18,&local_20);
LAB_00112e3c:
    if (*(long *)(param_1 + 2) != 0) {
      uVar6 = 0;
      puVar15 = puVar7 + 2;
      do {
        uVar6 = uVar6 + 1;
        kfree(*puVar15);
        puVar15 = puVar15 + 3;
      } while (uVar6 < *(ulong *)(param_1 + 2));
    }
    kfree(puVar7);
  }
  else {
    if (*param_1 != 0x11) {
      return -0x16;
    }
    uVar13 = 0;
    if (*(long *)(param_1 + 4) != 0) {
      uVar13 = 0x40 - (int)LZCOUNT(*(long *)(param_1 + 4));
    }
    local_28 = (*(long *)(param_1 + 2) + 2 + (ulong)uVar13) * 0x100;
    iVar5 = FUN_001129a0(param_1 + 2,param_2,&local_20);
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  if (local_28 != *(long *)(local_20 + 0x18)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x112e84);
    (*pcVar3)();
  }
  *param_3 = local_20;
  *param_4 = local_28;
  return 0;
}

