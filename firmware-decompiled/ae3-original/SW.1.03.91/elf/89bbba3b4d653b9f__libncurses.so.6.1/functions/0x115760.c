// 功能：功能未能确认；可见对 _nc_synchook 的调用。
// rea decompile_all
// name: wclrtoeol
// address: 0x115760
// body: available
// range: 0x115760-0x11580f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wclrtoeol(short *param_1)

{
  long lVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  
  if (param_1 != (short *)0x0) {
    sVar3 = *param_1;
    sVar4 = param_1[1];
    if ((((uint)(int)param_1[6] >> 6 & 1) != 0) && (sVar3 < param_1[2])) {
      param_1[6] = param_1[6] & 0xffbf;
    }
    if (((((ushort)param_1[6] >> 6 & 1) == 0) && (sVar3 <= param_1[2])) &&
       (sVar5 = param_1[3], sVar4 <= sVar5)) {
      uVar8 = -((ulong)(long)sVar3 >> 0x1f & 1) & 0xfffffff000000000 |
              ((long)sVar3 & 0xffffffffU) << 4;
      lVar9 = *(long *)(param_1 + 0x14);
      uVar2 = *(undefined4 *)(param_1 + 10);
      lVar1 = lVar9 + uVar8;
      sVar3 = *(short *)(lVar1 + 8);
      iVar6 = (int)sVar4;
      if ((sVar3 == -1) || (sVar3 != iVar6 && iVar6 <= sVar3)) {
        *(short *)(lVar1 + 8) = sVar4;
      }
      lVar9 = *(long *)(lVar9 + uVar8);
      *(short *)(lVar1 + 10) = sVar5;
      for (puVar7 = (undefined4 *)(lVar9 + (long)iVar6 * 4);
          puVar7 <= (undefined4 *)(lVar9 + (long)(int)sVar5 * 4); puVar7 = puVar7 + 1) {
        *puVar7 = uVar2;
      }
      _nc_synchook();
      return 0;
    }
  }
  return 0xffffffff;
}

