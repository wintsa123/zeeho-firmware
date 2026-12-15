// 功能：功能未能确认。
// rea decompile_all
// name: oggpackB_look
// address: 0x103550
// body: available
// range: 0x103550-0x10364b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong oggpackB_look(long *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  
  if (0x20 < 0x20U - param_2) {
    return 0xffffffffffffffff;
  }
  uVar2 = *(uint *)(param_1 + 1);
  iVar1 = uVar2 + param_2;
  if (param_1[4] + -4 <= *param_1) {
    if (param_1[4] - (long)(iVar1 + 7 >> 3) < *param_1) {
      return 0xffffffffffffffff;
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  pbVar5 = (byte *)param_1[3];
  uVar3 = (uint)*pbVar5 << (ulong)(uVar2 + 0x18 & 0x1f);
  if (8 < iVar1) {
    uVar3 = (uint)pbVar5[1] << (ulong)(uVar2 + 0x10 & 0x1f) | uVar3;
    if (iVar1 < 0x11) {
      uVar4 = (ulong)(int)uVar3;
      goto LAB_001035d0;
    }
    uVar3 = (uint)pbVar5[2] << (ulong)(uVar2 + 8 & 0x1f) | uVar3;
    if (0x18 < iVar1) {
      uVar3 = (uint)pbVar5[3] << (ulong)(uVar2 & 0x1f) | uVar3;
      uVar4 = (ulong)(int)uVar3;
      if ((iVar1 < 0x21) || (uVar2 == 0)) goto LAB_001035d0;
      uVar3 = (int)(uint)pbVar5[4] >> (8 - uVar2 & 0x1f) | uVar3;
    }
  }
  uVar4 = (ulong)(int)uVar3;
LAB_001035d0:
  return ((uVar4 & 0xffffffff) >> ((ulong)(uint)((int)(0x20U - param_2) >> 1) & 0x3f)) >>
         ((ulong)(uint)(0x21 - param_2 >> 1) & 0x3f);
}

