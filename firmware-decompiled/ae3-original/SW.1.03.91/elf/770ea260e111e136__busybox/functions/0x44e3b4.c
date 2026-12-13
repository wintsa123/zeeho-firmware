// 功能：功能未能确认；可见将 0x100 写入 lVar6 偏移 0x1ed0 处的操作。
// rea decompile_all
// name: FUN_0044e3b4
// address: 0x44e3b4
// body: available
// range: 0x44e3b4-0x44e523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0044e3b4(int param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  lVar6 = DAT_004be038;
  uVar4 = *(uint *)(DAT_004be038 + 0x1ec4);
  plVar2 = (long *)(DAT_004be038 + -0x58);
  *(uint *)(DAT_004be038 + 0x1ec4) = uVar4 + 1;
  *(char *)(*plVar2 + (ulong)uVar4) = (char)param_2;
  if (param_1 == 0) {
    lVar8 = lVar6 + (long)param_2 * 4;
    *(short *)(lVar8 + 0x484) = *(short *)(lVar8 + 0x484) + 1;
  }
  else {
    param_1 = param_1 + -1;
    lVar8 = lVar6 + (ulong)*(byte *)(lVar6 + param_2 + 0x16d5) * 4;
    *(short *)(lVar8 + 0x888) = *(short *)(lVar8 + 0x888) + 1;
    iVar5 = param_1;
    if (0xff < param_1) {
      iVar5 = (param_1 >> 7) + 0x100;
    }
    lVar8 = lVar6 + (long)(int)(uint)*(byte *)(lVar6 + iVar5 + 0x17d5) * 4;
    *(short *)(lVar8 + 0xd78) = *(short *)(lVar8 + 0xd78) + 1;
    uVar4 = *(uint *)(lVar6 + 0x1ec8);
    *(uint *)(lVar6 + 0x1ec8) = uVar4 + 1;
    *(short *)(*(long *)(lVar6 + -0x50) + (ulong)uVar4 * 2) = (short)param_1;
    *(byte *)(lVar6 + 0x1ed0) = *(byte *)(lVar6 + 0x1ed0) | *(byte *)(lVar6 + 0x1ed1);
  }
  *(char *)(lVar6 + 0x1ed1) = *(char *)(lVar6 + 0x1ed1) << 1;
  uVar4 = *(uint *)(lVar6 + 0x1ec4);
  if ((uVar4 & 7) == 0) {
    uVar7 = *(uint *)(lVar6 + 0x1ecc);
    *(uint *)(lVar6 + 0x1ecc) = uVar7 + 1;
    *(undefined1 *)(lVar6 + (ulong)uVar7 + 0x1ac4) = *(undefined1 *)(lVar6 + 0x1ed0);
    *(undefined2 *)(lVar6 + 0x1ed0) = 0x100;
  }
  if ((uVar4 & 0xfff) == 0) {
    uVar7 = uVar4 << 3;
    lVar8 = 0;
    do {
      lVar1 = lVar8 * 4;
      pbVar3 = &DAT_004a7966 + lVar8;
      lVar8 = lVar8 + 1;
      uVar7 = uVar7 + (uint)*(ushort *)(lVar6 + lVar1 + 0xd78) * (*pbVar3 + 5);
    } while (lVar8 != 0x1e);
    if ((*(uint *)(lVar6 + 0x1ec8) < uVar4 >> 1) &&
       (uVar7 >> 3 < (uint)(*(int *)(lVar6 + -0x20) - *(int *)(lVar6 + -0x2c)) >> 1)) {
      return true;
    }
  }
  if (uVar4 == 0x1fff) {
    return true;
  }
  return *(int *)(lVar6 + 0x1ec8) == 0x2000;
}

