// 功能：功能未能确认；可见对 _nc_synchook 的调用。
// rea decompile_all
// name: wclrtobot
// address: 0x1156cc
// body: available
// range: 0x1156cc-0x11575f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wclrtobot(short *param_1)

{
  long lVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puVar10;
  
  if (param_1 == (short *)0x0) {
    return 0xffffffff;
  }
  iVar7 = (int)param_1[1];
  sVar3 = param_1[2];
  uVar2 = *(undefined4 *)(param_1 + 10);
  for (uVar6 = (ulong)*param_1; (int)uVar6 <= (int)sVar3;
      uVar6 = (ulong)(uint)(int)(short)((short)uVar6 + 1)) {
    uVar8 = -(uVar6 >> 0x1f & 1) & 0xfffffff000000000 | (uVar6 & 0xffffffff) << 4;
    sVar4 = param_1[3];
    lVar1 = *(long *)(param_1 + 0x14) + uVar8;
    lVar9 = *(long *)(*(long *)(param_1 + 0x14) + uVar8);
    sVar5 = *(short *)(lVar1 + 8);
    puVar10 = (undefined4 *)(lVar9 + (long)iVar7 * 4);
    if ((sVar5 == -1) || (sVar5 != iVar7 && iVar7 <= sVar5)) {
      *(short *)(lVar1 + 8) = (short)iVar7;
    }
    *(short *)(lVar1 + 10) = sVar4;
    for (; puVar10 <= (undefined4 *)(lVar9 + (long)(int)sVar4 * 4); puVar10 = puVar10 + 1) {
      *puVar10 = uVar2;
    }
    iVar7 = 0;
  }
  _nc_synchook();
  return 0;
}

