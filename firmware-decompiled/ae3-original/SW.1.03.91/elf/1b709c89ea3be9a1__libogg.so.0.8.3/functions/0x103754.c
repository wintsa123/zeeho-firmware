// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: oggpack_read
// address: 0x103754
// body: available
// range: 0x103754-0x10387f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong oggpack_read(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  
  lVar6 = param_1[4];
  if (0x20 < param_2) {
LAB_00103860:
    *param_1 = lVar6;
    *(undefined4 *)(param_1 + 1) = 1;
    param_1[3] = 0;
    return 0xffffffffffffffff;
  }
  uVar2 = *(uint *)(param_1 + 1);
  lVar8 = *param_1;
  uVar1 = uVar2 + param_2;
  if (lVar6 + -4 <= lVar8) {
    if (lVar6 - ((int)(uVar1 + 7) >> 3) < lVar8) goto LAB_00103860;
    if (uVar1 == 0) {
      return 0;
    }
  }
  pbVar7 = (byte *)param_1[3];
  uVar4 = (int)(uint)*pbVar7 >> (uVar2 & 0x1f);
  if (8 < (int)uVar1) {
    uVar4 = (uint)pbVar7[1] << (ulong)(8 - uVar2 & 0x1f) | uVar4;
    if ((int)uVar1 < 0x11) {
      uVar5 = (ulong)(int)uVar4;
      goto LAB_001037cc;
    }
    uVar4 = (uint)pbVar7[2] << (ulong)(0x10 - uVar2 & 0x1f) | uVar4;
    if (0x18 < (int)uVar1) {
      uVar4 = (uint)pbVar7[3] << (ulong)(0x18 - uVar2 & 0x1f) | uVar4;
      uVar5 = (ulong)(int)uVar4;
      if (((int)uVar1 < 0x21) || (uVar2 == 0)) goto LAB_001037cc;
      uVar4 = (uint)pbVar7[4] << (ulong)(0x20 - uVar2 & 0x1f) | uVar4;
    }
  }
  uVar5 = (ulong)(int)uVar4;
LAB_001037cc:
  uVar3 = *(ulong *)(&DAT_00103ef0 + (long)(int)param_2 * 8);
  *(uint *)(param_1 + 1) = uVar1 & 7;
  *param_1 = (int)uVar1 / 8 + lVar8;
  param_1[3] = (long)(pbVar7 + (int)uVar1 / 8);
  return uVar5 & uVar3;
}

