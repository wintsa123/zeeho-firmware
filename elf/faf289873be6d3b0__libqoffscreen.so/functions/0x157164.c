// 功能：功能未能确认；函数体调用了 FUN_00156208、FUN_00127d8c。
// rea decompile_all
// name: FUN_00157164
// address: 0x157164
// body: available
// range: 0x157164-0x157387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00157164(long param_1,uint param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  undefined8 uVar12;
  int local_4;
  
  local_4 = 0;
  uVar12 = *(undefined8 *)(param_1 + 0xb8);
  if ((*(long *)(param_1 + 0x480) == 0) && (local_4 = FUN_00156208(param_1,0), local_4 != 0)) {
LAB_001572d0:
    uVar5 = 0;
  }
  else {
    lVar11 = *(long *)(param_1 + 0x480);
    puVar10 = *(uint **)(lVar11 + 0x18);
    uVar3 = *puVar10;
    uVar1 = uVar3;
    if (param_2 < uVar3) {
      uVar1 = param_2;
    }
    if (*(long *)(lVar11 + 8) == 0) {
      uVar5 = FUN_00127d8c(uVar12,8,0,uVar3,0,&local_4);
      *(undefined8 *)(lVar11 + 8) = uVar5;
      if (local_4 != 0) goto LAB_001572d0;
    }
    lVar6 = *(long *)(lVar11 + 8);
    bVar4 = false;
    for (lVar7 = 0; (uint)lVar7 < uVar1; lVar7 = lVar7 + 1) {
      lVar8 = *(long *)(param_3 + lVar7 * 8);
      if (*(long *)(lVar6 + lVar7 * 8) != lVar8) {
        *(long *)(lVar6 + lVar7 * 8) = lVar8;
        bVar4 = true;
      }
    }
    lVar6 = lVar6 + (ulong)uVar1 * 8;
    uVar3 = *puVar10;
    if ((*(ulong *)(param_1 + 8) & 0x7fff0000) == 0) {
      lVar8 = *(long *)(puVar10 + 4);
      for (lVar7 = 0; uVar1 + (int)lVar7 < uVar3; lVar7 = lVar7 + 1) {
        lVar9 = *(long *)(lVar8 + (ulong)uVar1 * 0x30 + lVar7 * 0x30 + 0x10);
        if (*(long *)(lVar6 + lVar7 * 8) != lVar9) {
          *(long *)(lVar6 + lVar7 * 8) = lVar9;
          bVar4 = true;
        }
      }
    }
    else {
      lVar8 = *(long *)(*(long *)(puVar10 + 6) +
                       (*(ulong *)(param_1 + 8) >> 0x10 & 0xffff) * 0x10 + -0x10);
      for (lVar7 = 0; uVar1 + (int)lVar7 < uVar3; lVar7 = lVar7 + 1) {
        lVar9 = *(long *)(lVar8 + (ulong)uVar1 * 8 + lVar7 * 8);
        if (*(long *)(lVar6 + lVar7 * 8) != lVar9) {
          *(long *)(lVar6 + lVar7 * 8) = lVar9;
          bVar4 = true;
        }
      }
    }
    if ((*(long *)(lVar11 + 0x10) != 0) && (!bVar4)) {
      return -1;
    }
    uVar5 = FUN_00127d8c(uVar12,8,0,*puVar10,0,&local_4);
    if (local_4 == 0) {
      if (*(char *)(*(long *)(param_1 + 0x480) + 0x30) == '\0') {
        FUN_00154c5c(param_1);
      }
      FUN_00156074(*(undefined8 *)(param_1 + 0x480),uVar1,*(undefined8 *)(lVar11 + 8),uVar5);
      local_4 = FUN_00156ad8(param_1,*puVar10,uVar5,0);
      if (local_4 == 0) {
        uVar2 = *(ulong *)(param_1 + 0x10) | 0x8000;
        if (uVar1 == 0) {
          uVar2 = *(ulong *)(param_1 + 0x10) & 0xffffffffffff7fff;
        }
        *(ulong *)(param_1 + 0x10) = uVar2;
      }
    }
  }
  FUN_0012660c(uVar12,uVar5);
  return local_4;
}

