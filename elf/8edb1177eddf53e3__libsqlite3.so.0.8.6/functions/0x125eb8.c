// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00125eb8
// address: 0x125eb8
// body: available
// range: 0x125eb8-0x12609f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00125eb8(uint *param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  void *__s;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint local_4;
  
  plVar6 = (long *)FUN_00113724(param_1,param_2,&local_4);
  lVar10 = plVar6[2];
  if (lVar10 == 0) {
    if (param_3 != 0) {
      lVar9 = FUN_00124b0c(0x20);
      if (lVar9 == 0) {
        lVar10 = param_3;
      }
      else {
        *(long *)(lVar9 + 0x10) = param_3;
        *(long *)(lVar9 + 0x18) = param_2;
        uVar7 = param_1[1] + 1;
        param_1[1] = uVar7;
        if (9 < uVar7) {
          if (*param_1 * 2 < uVar7) {
            uVar7 = uVar7 * 2;
            if (0x40 < uVar7) {
              uVar7 = 0x40;
            }
            if (*param_1 != uVar7) {
              FUN_00112c90();
              __s = (void *)FUN_00124b0c((ulong)uVar7 << 4);
              FUN_00112ca4();
              if (__s != (void *)0x0) {
                sqlite3_free(*(undefined8 *)(param_1 + 4));
                *(void **)(param_1 + 4) = __s;
                iVar4 = FUN_00112d60(__s);
                uVar7 = (uint)((ulong)(long)iVar4 >> 4);
                *param_1 = uVar7;
                memset(__s,0,((ulong)(long)iVar4 >> 4 & 0xffffffff) << 4);
                plVar6 = *(long **)(param_1 + 2);
                param_1[2] = 0;
                param_1[3] = 0;
                while (plVar6 != (long *)0x0) {
                  uVar5 = FUN_001136ec(plVar6[3]);
                  uVar3 = 0;
                  if (uVar7 != 0) {
                    uVar3 = uVar5 / uVar7;
                  }
                  lVar8 = *plVar6;
                  FUN_0011d068(param_1 + 2,
                               (void *)((long)__s + (ulong)(uVar5 - uVar3 * uVar7) * 0x10),plVar6);
                  plVar6 = (long *)lVar8;
                }
                local_4 = FUN_001136ec(param_2);
                uVar7 = *param_1;
                uVar3 = 0;
                if (uVar7 != 0) {
                  uVar3 = local_4 / uVar7;
                }
                local_4 = local_4 - uVar3 * uVar7;
              }
            }
          }
        }
        lVar8 = *(long *)(param_1 + 4);
        if (lVar8 != 0) {
          lVar8 = lVar8 + (ulong)local_4 * 0x10;
        }
        FUN_0011d068(param_1 + 2,lVar8,lVar9);
      }
    }
  }
  else if (param_3 == 0) {
    plVar1 = (long *)plVar6[1];
    if (plVar1 == (long *)0x0) {
      *(long *)(param_1 + 2) = *plVar6;
    }
    else {
      *plVar1 = *plVar6;
    }
    lVar9 = *plVar6;
    if (lVar9 != 0) {
      *(long **)(lVar9 + 8) = plVar1;
    }
    lVar8 = *(long *)(param_1 + 4);
    if (lVar8 != 0) {
      lVar2 = (ulong)local_4 * 0x10;
      if (plVar6 == *(long **)(lVar8 + lVar2 + 8)) {
        *(long *)(lVar8 + lVar2 + 8) = lVar9;
      }
      *(int *)(lVar8 + lVar2) = *(int *)(lVar8 + lVar2) + -1;
    }
    sqlite3_free();
    uVar7 = param_1[1];
    param_1[1] = uVar7 - 1;
    if (uVar7 - 1 == 0) {
      FUN_0011bb50(param_1);
    }
  }
  else {
    plVar6[2] = param_3;
    plVar6[3] = param_2;
  }
  return lVar10;
}

