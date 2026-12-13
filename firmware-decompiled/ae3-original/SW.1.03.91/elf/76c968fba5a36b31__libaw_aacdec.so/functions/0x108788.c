// 功能：功能未能确认；可见将 param_3 写入 lVar5 偏移 0x870 处的操作。
// rea decompile_all
// name: aw_etRawBlockParams
// address: 0x108788
// body: available
// range: 0x108788-0x1087cb inclusive
// range: 0x1087d0-0x108817 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
aw_etRawBlockParams(long *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  undefined4 uVar4;
  long lVar5;
  
  if ((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) {
    return 0xfffffffe;
  }
  if (param_2 == 0) {
    *(undefined4 *)(lVar5 + 0x870) = param_3;
    *(undefined4 *)((long)param_1 + 0x8c) = param_5;
    uVar3 = 0;
    while ((&aw_ampRateTab)[uVar3] != param_4) {
      uVar3 = uVar3 + 1;
      if (uVar3 == 0xc) {
        return 0xfffffffb;
      }
    }
    *(int *)(lVar5 + 0x878) = (int)uVar3;
  }
  else {
    uVar3 = (ulong)*(uint *)(lVar5 + 0x878);
    param_4 = (&aw_ampRateTab)[(int)*(uint *)(lVar5 + 0x878)];
  }
  bVar1 = false;
  bVar2 = true;
  if (*(int *)((long)param_1 + 0x8c) == 1) {
    bVar2 = 10 < (uint)uVar3;
    bVar1 = (uint)uVar3 == 0xb;
  }
  *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)(lVar5 + 0x870);
  *(int *)(param_1 + 0x11) = param_4;
  uVar4 = 0;
  if (bVar2 && !bVar1) {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

