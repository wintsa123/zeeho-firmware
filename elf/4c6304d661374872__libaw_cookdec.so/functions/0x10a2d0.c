// 功能：功能未能确认；检查 param_2 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: cook_GetBits
// address: 0x10a2d0
// body: available
// range: 0x10a2d0-0x10a3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint cook_GetBits(long *param_1,uint param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  uVar2 = param_2 & 0x1f;
  if ((param_2 & 0x1f) == 0) {
    return 0;
  }
  pbVar12 = (byte *)*param_1;
  iVar3 = (int)param_1[1];
  iVar4 = *(int *)((long)param_1 + 0xc);
  pbVar11 = pbVar12 + 1;
  iVar7 = 8 - iVar3;
  uVar6 = iVar4 + 1U & 3;
  uVar9 = (uint)(*pbVar12 ^ *(byte *)((long)&cook_pkkey + (long)iVar4)) <<
          (ulong)(iVar3 + 0x18U & 0x1f);
  if (iVar7 < 0x19 && iVar7 < (int)uVar2) {
    uVar8 = 0x18 - iVar7;
    pbVar10 = pbVar11;
    do {
      lVar1 = (long)(int)uVar6;
      iVar7 = iVar7 + 8;
      pbVar11 = pbVar10 + 1;
      uVar6 = uVar6 + 1 & 3;
      uVar5 = uVar8 & 0x1f;
      uVar8 = uVar8 - 8;
      uVar9 = uVar9 | (uint)(*pbVar10 ^ *(byte *)((long)&cook_pkkey + lVar1)) << (ulong)uVar5;
      pbVar10 = pbVar11;
    } while (iVar7 < (int)uVar2 && iVar7 < 0x19);
  }
  if (iVar7 < (int)uVar2) {
    uVar9 = uVar9 | (byte)((*pbVar11 ^ *(byte *)((long)&cook_pkkey + (long)(int)uVar6)) >>
                          (ulong)(iVar7 - 0x18U & 0x1f));
  }
  if (param_3 != 0) {
    iVar7 = (int)(uVar2 + iVar3) >> 3;
    *param_1 = (long)(pbVar12 + iVar7);
    *(uint *)(param_1 + 1) = uVar2 + iVar3 & 7;
    *(uint *)((long)param_1 + 0xc) = iVar4 + iVar7 & 3;
  }
  return uVar9 >> (ulong)(0x20 - uVar2 & 0x1f);
}

