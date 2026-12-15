// 功能：功能未能确认；可见对 __gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_ui_sub
// address: 0x11dd90
// body: available
// range: 0x11dd90-0x11df7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_ui_sub(int *param_1,ulong param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  uint uVar6;
  long lVar7;
  
  iVar1 = *(int *)(param_3 + 4);
  puVar5 = *(ulong **)(param_1 + 2);
  lVar7 = (long)iVar1;
  if (lVar7 < 2) {
    if (lVar7 == 1) {
      uVar2 = **(ulong **)(param_3 + 8);
      if (param_2 < uVar2) {
        uVar6 = 0xffffffff;
        *puVar5 = uVar2 - param_2;
        goto LAB_0011dea8;
      }
      param_2 = param_2 - uVar2;
    }
    else if (lVar7 != 0) {
      if ((long)*param_1 <= -lVar7) {
        puVar5 = (ulong *)__gmpz_realloc(param_1,1 - lVar7);
      }
      puVar4 = *(ulong **)(param_3 + 8);
      uVar2 = *puVar4;
      *puVar5 = param_2 + uVar2;
      if (param_2 + uVar2 < param_2) {
        lVar3 = 1;
        do {
          if (-lVar3 == lVar7) {
            uVar2 = 1;
            goto LAB_0011df2c;
          }
          uVar2 = puVar4[lVar3];
          puVar5[lVar3] = uVar2 + 1;
          lVar3 = lVar3 + 1;
        } while (uVar2 + 1 == 0);
        if (puVar5 != puVar4) {
          for (; -lVar3 != lVar7 && lVar3 <= -lVar7; lVar3 = lVar3 + 1) {
            puVar5[lVar3] = puVar4[lVar3];
          }
        }
      }
      else if (puVar5 != puVar4) {
        for (lVar3 = 1; -lVar3 != lVar7; lVar3 = lVar3 + 1) {
          puVar5[lVar3] = puVar4[lVar3];
        }
      }
      uVar2 = 0;
LAB_0011df2c:
      puVar5[-lVar7] = uVar2;
      goto LAB_0011de24;
    }
    *puVar5 = param_2;
    uVar6 = (uint)(param_2 != 0);
  }
  else {
    if (*param_1 < iVar1) {
      puVar5 = (ulong *)__gmpz_realloc(param_1,lVar7);
    }
    puVar4 = *(ulong **)(param_3 + 8);
    uVar2 = *puVar4;
    *puVar5 = uVar2 - param_2;
    if (uVar2 < param_2) {
      lVar3 = 1;
      do {
        uVar2 = puVar4[lVar3];
        puVar5[lVar3] = uVar2 - 1;
        lVar3 = lVar3 + 1;
        if (uVar2 != 0) {
          if (puVar5 != puVar4) {
            for (; lVar3 < lVar7; lVar3 = lVar3 + 1) {
              puVar5[lVar3] = puVar4[lVar3];
            }
          }
          break;
        }
      } while (lVar3 < lVar7);
    }
    else if (puVar5 != puVar4) {
      lVar3 = 1;
      do {
        puVar5[lVar3] = puVar4[lVar3];
        lVar3 = lVar3 + 1;
      } while (lVar3 < lVar7);
    }
    uVar2 = (ulong)(puVar5[(long)iVar1 + -1] == 0);
LAB_0011de24:
    uVar6 = (int)uVar2 - iVar1;
  }
LAB_0011dea8:
  param_1[1] = uVar6;
  return;
}

