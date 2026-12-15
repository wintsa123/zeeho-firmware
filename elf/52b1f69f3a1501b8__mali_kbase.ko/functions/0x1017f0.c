// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: kbase_add_va_region_rbtree
// address: 0x1017f0
// body: available
// range: 0x1017f0-0x10185b inclusive
// range: 0x101860-0x101893 inclusive
// range: 0x101898-0x101983 inclusive
// range: 0x101988-0x101a43 inclusive
// range: 0x101a48-0x101a9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kbase_add_va_region_rbtree(long param_1,long param_2,ulong param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  _mcount();
  uVar12 = *(undefined8 *)(param_1 + 0x20);
  param_3 = param_3 >> 0xc;
  if (param_5 == 0) {
    param_5 = 1;
  }
  if (param_3 == 0) {
    uVar7 = param_5;
    if (((uint)*(undefined8 *)(param_2 + 0x48) >> 0x17 & 1) != 0) {
      if (1 < param_5) {
        printk("%s with align %lx might not be honored for KBASE_REG_TILER_ALIGN_TOP memory",
               "kbase_add_va_region_rbtree",param_5);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x101aa0);
        (*pcVar4)();
      }
      param_5 = *(ulong *)(param_2 + 0x50) - *(long *)(param_2 + 0x40);
      uVar7 = *(ulong *)(param_2 + 0x50);
    }
    lVar8 = rb_first();
    do {
      while( true ) {
        if (lVar8 == 0) {
          return -0xc;
        }
        if ((param_4 <= *(ulong *)(lVar8 + 0x38)) && ((*(ulong *)(lVar8 + 0x48) & 1) != 0)) break;
LAB_001018bc:
        lVar8 = rb_next();
      }
      uVar9 = *(ulong *)(lVar8 + 0x30);
      lVar1 = (uVar7 - 1) + uVar9;
      uVar10 = lVar1 - (lVar1 - param_5 & uVar7 - 1);
      uVar11 = (uint)*(undefined8 *)(param_2 + 0x48);
      if ((uVar11 >> 3 & 1) != 0) {
        if ((uVar11 >> 8 & 1) != 0) {
          uVar2 = (param_4 - 1) + uVar10;
          uVar3 = uVar2 & 0xfffffffffff00000;
          if (((uVar10 ^ uVar2) & 0xfffffffffff00000) == 0) {
            uVar3 = uVar10;
          }
          uVar10 = uVar3;
        }
LAB_0010190c:
        if (((uVar9 <= uVar10) && (uVar9 = (*(ulong *)(lVar8 + 0x38) + uVar9) - 1, uVar10 <= uVar9))
           && ((param_4 - 1) + uVar10 <= uVar9)) {
          iVar5 = FUN_001016d8(param_2,lVar8,uVar10,param_4);
          if (iVar5 == 0) {
            return 0;
          }
          dev_warn(uVar12,"Failed to insert region: 0x%08llx start_pfn, %zu nr_pages",uVar10,param_4
                  );
          return iVar5;
        }
        goto LAB_001018bc;
      }
      if ((param_4 + uVar10 & 0xfffff) != 0) {
        if ((uVar10 & 0xfffff) == 0) goto LAB_00101990;
        goto LAB_0010190c;
      }
      uVar10 = uVar10 + param_5;
      if ((uVar10 & 0xfffff) != 0) {
        if ((param_4 + uVar10 & 0xfffff) == 0) goto LAB_001018bc;
        goto LAB_0010190c;
      }
LAB_00101990:
      uVar10 = uVar10 + param_5;
      if ((param_4 + uVar10 & 0xfffff) == 0) goto LAB_001018bc;
      if ((uVar10 & 0xfffff) != 0) goto LAB_0010190c;
      lVar8 = rb_next();
    } while( true );
  }
  lVar8 = **(long **)(param_2 + 0x28);
LAB_00101844:
  do {
    if (lVar8 == 0) {
LAB_001019d8:
      dev_warn(uVar12,"Enclosing region not found or invalid: 0x%08llx gpu_pfn, %zu nr_pages",
               param_3,param_4);
      return -0xc;
    }
    uVar7 = *(ulong *)(lVar8 + 0x30);
    if (uVar7 <= param_3) {
      if (param_3 + param_4 <= uVar7 + *(long *)(lVar8 + 0x38)) {
        uVar10 = *(ulong *)(lVar8 + 0x48);
        if (((uint)uVar10 >> 0x1a & 1) == 0) {
          if ((uVar10 & 1) == 0) {
            dev_warn(uVar12,
                     "!(tmp->flags & KBASE_REG_FREE): tmp->start_pfn=0x%llx tmp->flags=0x%lx tmp->nr_pages=0x%zx gpu_pfn=0x%llx nr_pages=0x%zx\n"
                     ,uVar7,uVar10,*(long *)(lVar8 + 0x38),param_3,param_4);
            return -0xc;
          }
          iVar6 = FUN_001016d8(param_2,lVar8,param_3,param_4);
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = -0xc;
            dev_warn(uVar12,"Failed to insert va region");
          }
          return iVar5;
        }
        goto LAB_001019d8;
      }
      lVar8 = *(long *)(lVar8 + 8);
      goto LAB_00101844;
    }
    lVar8 = *(long *)(lVar8 + 0x10);
  } while( true );
}

