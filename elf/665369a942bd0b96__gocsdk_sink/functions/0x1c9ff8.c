// 功能：功能未能确认；可见将 0x800 写入 param_1 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_001c9ff8
// address: 0x1c9ff8
// body: available
// range: 0x1c9ff8-0x1ca2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_001c9ff8(long param_1,long param_2,long param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  short local_18 [4];
  undefined2 local_10 [8];
  
  iVar8 = (int)*(short *)(param_1 + 0x20);
  uVar9 = 0;
  for (sVar10 = 0; sVar10 < 10; sVar10 = sVar10 + 1) {
    if (param_3 == 0xa0) {
      for (uVar4 = 0; (int)uVar4 < 8; uVar4 = (ulong)(uint)(int)(short)((short)uVar4 + 1)) {
        uVar7 = -(uVar4 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar4 & 0xffff) << 2;
        *(short *)((long)local_10 + (-(uVar4 >> 0x1f) & 0xfffffffe00000000 | uVar4 << 1)) =
             (short)((int)*(short *)(param_2 + uVar7) + (int)*(short *)(param_2 + uVar7 + 2) >> 1);
      }
      param_2 = param_2 + 0x20;
      FUN_001fb9a0(local_10,8,local_18,param_1);
    }
    else {
      FUN_001fb9a0(param_2,8,local_18,param_1);
      param_2 = param_2 + 0x10;
    }
    for (uVar4 = 0; (int)uVar4 < 4; uVar4 = (ulong)(uint)(int)(short)((short)uVar4 + 1)) {
      sVar2 = *(short *)((long)local_18 + (-(uVar4 >> 0x1f) & 0xfffffffe00000000 | uVar4 << 1));
      iVar6 = sVar2 + iVar8;
      iVar8 = (int)(short)((short)(iVar6 * 600 >> 10) - sVar2);
      uVar9 = uVar9 + (iVar6 * iVar6 >> 6);
    }
  }
  *(short *)(param_1 + 0x20) = (short)iVar8;
  if ((uVar9 & 0xffff0000) == 0) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 0;
  }
  if ((uVar9 << iVar8 & 0xff000000) == 0) {
    iVar8 = (int)(short)((short)iVar8 + 8);
  }
  if ((uVar9 << iVar8 & 0xf0000000) == 0) {
    iVar8 = (int)(short)((short)iVar8 + 4);
  }
  if ((uVar9 << iVar8 & 0xc0000000) == 0) {
    iVar8 = (int)(short)((short)iVar8 + 2);
  }
  if (-1 < (int)(uVar9 << iVar8)) {
    iVar8 = (int)(short)((short)iVar8 + 1);
  }
  sVar10 = (0xf - (short)iVar8) * 0x800;
  iVar8 = (int)sVar10;
  if (*(short *)(param_1 + 0x22) < 0xfa) {
    *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
  }
  sVar2 = (short)(((ulong)(uint)(iVar8 + *(short *)(param_1 + 0x2e) * 0xf) << 0x2c) >> 0x30);
  *(short *)(param_1 + 0x2e) = sVar2;
  iVar1 = iVar8 * iVar8 >> 0xc;
  iVar6 = iVar1 + *(int *)(param_1 + 0x30) * 0xf;
  iVar5 = iVar6 + 0xf;
  if (-1 < iVar6) {
    iVar5 = iVar6;
  }
  *(int *)(param_1 + 0x30) = iVar5 >> 4;
  uVar3 = FUN_001fcdf4((iVar5 >> 4) * 0x1000 - (int)sVar2 * (int)sVar2);
  *(undefined2 *)(param_1 + 0x34) = uVar3;
  iVar6 = *(short *)(param_1 + 0x22) + 1;
  iVar5 = (int)(short)iVar6;
  if (iVar6 < 0x8000) {
    if (iVar6 < -0x8000) {
      iVar5 = -0x8000;
    }
  }
  else {
    iVar5 = 0x7fff;
  }
  uVar3 = FUN_001fa9d0(iVar8 + (int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x22),
                       iVar5);
  *(undefined2 *)(param_1 + 0x26) = uVar3;
  iVar8 = *(short *)(param_1 + 0x22) + 1;
  iVar6 = (int)(short)iVar8;
  if (iVar8 < 0x8000) {
    if (iVar8 < -0x8000) {
      iVar6 = -0x8000;
    }
  }
  else {
    iVar6 = 0x7fff;
  }
  iVar8 = FUN_001fa9b8(iVar1 + *(int *)(param_1 + 0x28) * (int)*(short *)(param_1 + 0x22),iVar6);
  *(int *)(param_1 + 0x28) = iVar8;
  uVar3 = FUN_001fcdf4(iVar8 * 0x1000 -
                       (int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x26));
  *(undefined2 *)(param_1 + 0x2c) = uVar3;
  iVar8 = FUN_001fa9b8((short)(sVar10 - *(short *)(param_1 + 0x26)) * 0x3000);
  sVar10 = (short)(((ulong)(uint)(iVar8 + ((*(short *)(param_1 + 0x24) * 0xe -
                                           (int)*(short *)(param_1 + 0x24)) * 0x1000 >> 10)) << 0x2a
                   ) >> 0x30);
  *(short *)(param_1 + 0x24) = sVar10;
  if (0x800 < sVar10) {
    *(undefined2 *)(param_1 + 0x24) = 0x800;
  }
  if (*(short *)(param_1 + 0x24) < -0x800) {
    *(undefined2 *)(param_1 + 0x24) = 0xf800;
  }
  return *(undefined2 *)(param_1 + 0x24);
}

