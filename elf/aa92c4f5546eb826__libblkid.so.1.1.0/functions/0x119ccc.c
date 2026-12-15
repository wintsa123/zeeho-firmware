// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00119ccc
// address: 0x119ccc
// body: available
// range: 0x119ccc-0x119d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00119ccc(long param_1,long param_2,ulong param_3,ulong param_4,uint param_5,int param_6)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  uint uVar7;
  
  uVar4 = -(param_3 >> 0x1f & 1) & 0xfffffffe00000000 | (param_3 & 0xffffffff) << 1;
  if ((int)param_3 == 0) {
    uVar5 = 0;
    if (param_6 != 0) goto LAB_00119d14;
  }
  else {
    uVar1 = *(ushort *)(param_2 + uVar4 + -2);
    uVar5 = (uint)uVar1;
    if (param_6 != 0) {
LAB_00119d14:
      uVar6 = (uint)*(ushort *)(param_2 + uVar4);
      goto LAB_00119d18;
    }
    uVar5 = (uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8;
  }
  uVar6 = (uint)(*(ushort *)(param_2 + uVar4) >> 8) | (*(ushort *)(param_2 + uVar4) & 0xff00ff) << 8
  ;
LAB_00119d18:
  __n = (ulong)(uVar6 - uVar5) & 0xffff;
  uVar6 = (uint)__n;
  if ((param_5 & 0xffff) < uVar5 + uVar6) {
    iVar3 = -2;
  }
  else {
    uVar7 = (uint)(param_4 & 0xffff);
    if (uVar7 <= uVar6) {
      __n = param_4 & 0xffff;
    }
    iVar3 = strncmp((char *)(param_1 + (ulong)(ushort)uVar5),"be:volume_id",__n);
    bVar2 = iVar3 == 0;
    if (iVar3 < 0) {
      iVar3 = -1;
    }
    if (bVar2) {
      iVar3 = uVar6 - uVar7;
    }
  }
  return iVar3;
}

