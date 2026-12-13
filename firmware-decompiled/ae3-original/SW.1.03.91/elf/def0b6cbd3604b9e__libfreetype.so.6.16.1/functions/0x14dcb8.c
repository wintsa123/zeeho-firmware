// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_0014dcb8
// address: 0x14dcb8
// body: available
// range: 0x14dcb8-0x14df33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014dcb8(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  
  if ((*(long *)(param_1 + 400) != param_2) || (*(long *)(param_1 + 0x198) != param_4)) {
    *(long *)(param_1 + 400) = param_2;
    *(long *)(param_1 + 0x198) = param_4;
    FUN_0014dc00(param_1,0);
  }
  if ((*(long *)(param_1 + 0x328) == param_3) && (*(long *)(param_1 + 0x330) == param_5)) {
    return;
  }
  *(long *)(param_1 + 0x328) = param_3;
  *(long *)(param_1 + 0x330) = param_5;
  FUN_0014dc00(param_1,1);
  if (param_3 < 0x20c49ba) {
    bVar2 = param_3 * 0x7d < *(long *)(param_1 + 0xf58) * 8;
  }
  else {
    bVar2 = param_3 < (*(long *)(param_1 + 0xf58) << 3) / 0x7d;
  }
  iVar10 = *(int *)(param_1 + 0xf60);
  lVar6 = 0;
  *(bool *)(param_1 + 0xf6c) = bVar2;
  do {
    iVar1 = iVar10 - (int)lVar6;
    if (iVar1 < 1) break;
    lVar5 = iVar10 - lVar6;
    lVar6 = lVar6 + 1;
    lVar5 = FT_MulFix(lVar5,param_3);
  } while (0x20 < lVar5);
  *(int *)(param_1 + 0xf64) = iVar1;
  iVar10 = 0;
  puVar3 = (uint *)(param_1 + 0x338);
  while( true ) {
    puVar7 = puVar3 + 2;
    puVar3 = puVar7 + (ulong)*puVar3 * 0xc;
    for (; puVar7 != puVar3; puVar7 = puVar7 + 0xc) {
      lVar6 = FT_MulFix((long)(int)puVar7[2],param_3);
      *(long *)(puVar7 + 10) = param_5 + lVar6;
      lVar6 = FT_MulFix((long)(int)puVar7[3],param_3);
      *(long *)(puVar7 + 8) = param_5 + lVar6;
      lVar6 = FT_MulFix((long)(int)*puVar7,param_3);
      *(long *)(puVar7 + 4) = param_5 + lVar6;
      uVar4 = FT_MulFix((long)(int)puVar7[1],param_3);
      *(undefined8 *)(puVar7 + 6) = uVar4;
      *(ulong *)(puVar7 + 4) = *(long *)(puVar7 + 4) + 0x20U & 0xffffffffffffffc0;
    }
    iVar10 = iVar10 + 1;
    if (iVar10 == 4) break;
    if (iVar10 == 1) {
      puVar3 = (uint *)(param_1 + 0x640);
    }
    else {
      puVar3 = (uint *)(param_1 + 0x948);
      if (iVar10 != 2) {
        puVar3 = (uint *)(param_1 + 0xc50);
      }
    }
  }
  bVar2 = false;
  puVar3 = (uint *)(param_1 + 0x948);
  puVar7 = (uint *)(param_1 + 0x338);
  do {
    puVar8 = puVar7 + 2;
    puVar7 = puVar8 + (ulong)*puVar7 * 0xc;
    for (; puVar8 != puVar7; puVar8 = puVar8 + 0xc) {
      puVar9 = puVar3 + 2;
      puVar11 = puVar9 + (ulong)*puVar3 * 0xc;
      for (; puVar9 != puVar11; puVar9 = puVar9 + 0xc) {
        lVar5 = (long)(int)(*puVar8 - *puVar9);
        lVar6 = -lVar5;
        if (-1 < lVar5) {
          lVar6 = lVar5;
        }
        lVar6 = FT_MulFix(lVar6,param_3);
        if (lVar6 < 0x40) {
          *(undefined8 *)(puVar8 + 10) = *(undefined8 *)(puVar9 + 10);
          *(undefined8 *)(puVar8 + 8) = *(undefined8 *)(puVar9 + 8);
          *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(puVar9 + 4);
          *(undefined8 *)(puVar8 + 6) = *(undefined8 *)(puVar9 + 6);
          break;
        }
      }
    }
    if (bVar2) {
      return;
    }
    bVar2 = true;
    puVar3 = (uint *)(param_1 + 0xc50);
    puVar7 = (uint *)(param_1 + 0x640);
  } while( true );
}

