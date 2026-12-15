// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001e70b8
// address: 0x1e70b8
// body: available
// range: 0x1e70b8-0x1e7293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e70b8(long param_1,undefined2 *param_2,undefined2 *param_3,long param_4,long param_5)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  ulong uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  
  iVar7 = 2;
  for (uVar4 = 1; (int)uVar4 < 0x40; uVar4 = (ulong)((int)uVar4 + 1)) {
    uVar8 = -(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2;
    param_2[iVar7] = *(undefined2 *)((long)param_3 + uVar8);
    param_2[(long)iVar7 + 1] = -*(short *)((long)param_3 + uVar8 + 2);
    iVar7 = iVar7 + 2;
  }
  *param_2 = *param_3;
  param_2[1] = -param_3[1];
  param_2[0x80] = param_3[0x80];
  param_2[0x81] = -param_3[0x81];
  iVar3 = FUN_001fad54(*(undefined8 *)(param_1 + 0x4380),param_2,param_3);
  for (iVar7 = 0; iVar7 < 0x40; iVar7 = iVar7 + 1) {
    lVar9 = (long)iVar7;
    sVar2 = (short)(((ulong)((int)(short)param_3[iVar7] * (int)(short)(&DAT_002232e0)[iVar7] +
                            0x2000) << 0x22) >> 0x30);
    param_3[iVar7] = sVar2;
    uVar1 = iVar3 - *(short *)(param_1 + 0x36b8);
    if ((int)uVar1 < 0) {
      iVar6 = (int)sVar2 >> (*(short *)(param_1 + 0x36b8) - iVar3 & 0x1fU);
    }
    else {
      iVar6 = (int)sVar2 << (ulong)(uVar1 & 0x1f);
    }
    iVar6 = iVar6 + *(short *)(*(long *)(param_1 + 0x3eb0) + lVar9 * 2);
    if (iVar6 < 0x8000) {
      if (iVar6 < -0x8000) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = (undefined2)iVar6;
      }
    }
    else {
      uVar5 = 0x7fff;
    }
    *(undefined2 *)(param_4 + lVar9 * 2) = uVar5;
    iVar6 = (int)(short)param_3[iVar7 + 0x40] * (int)(short)(&DAT_002232e0)[0x40 - iVar7] >> 0xe;
    uVar1 = iVar3 - *(short *)(param_1 + 0x36b8);
    if ((int)uVar1 < 0) {
      iVar6 = iVar6 >> (*(short *)(param_1 + 0x36b8) - iVar3 & 0x1fU);
    }
    else {
      iVar6 = iVar6 << (ulong)(uVar1 & 0x1f);
    }
    if (iVar6 < 0x8000) {
      if (iVar6 < -0x8000) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = (undefined2)iVar6;
      }
    }
    else {
      uVar5 = 0x7fff;
    }
    *(undefined2 *)(*(long *)(param_1 + 0x3eb0) + lVar9 * 2) = uVar5;
  }
  memcpy(*(void **)(param_1 + 0x3e98),(void *)((long)*(void **)(param_1 + 0x3e98) + 0x80),0x80);
  memcpy(*(void **)(param_1 + 0x3ea8),(void *)((long)*(void **)(param_1 + 0x3ea8) + 0x80),0x80);
  if (param_5 != 0) {
    memcpy(*(void **)(param_1 + 0x3ea0),(void *)((long)*(void **)(param_1 + 0x3ea0) + 0x80),0x80);
  }
  return;
}

