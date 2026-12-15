// 功能：功能未能确认；通过 param_1[1] + 0x18 处的函数指针间接调用。
// rea decompile_all
// name: CsrMblkCopyToMemory
// address: 0x5310b8
// body: available
// range: 0x5310b8-0x53116f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong CsrMblkCopyToMemory(long *param_1,ushort param_2,ushort param_3,long param_4)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  uVar5 = (uint)param_2;
  uVar6 = (uint)param_3;
  if ((param_1 == (long *)0x0) || (param_3 == 0)) {
    uVar3 = 0;
  }
  else {
    lVar7 = param_4;
    do {
      uVar1 = *(ushort *)((long)param_1 + 0x1a);
      uVar2 = (uint)uVar1;
      if (uVar5 < uVar2) {
        uVar4 = uVar6;
        if (uVar5 + uVar6 != (uint)uVar1 && uVar2 <= uVar5 + uVar6) {
          uVar4 = (uint)(ushort)(uVar1 - (short)uVar5);
        }
        uVar2 = (**(code **)(param_1[1] + 0x18))(param_1,uVar5,uVar4,lVar7);
        uVar5 = 0;
        lVar7 = lVar7 + (ulong)(ushort)uVar2;
        param_1 = (long *)*param_1;
        uVar6 = uVar6 - (uVar2 & 0xffff) & 0xffff;
      }
      else {
        uVar5 = uVar5 - uVar2 & 0xffff;
        param_1 = (long *)*param_1;
      }
    } while ((uVar6 != 0) && (param_1 != (long *)0x0));
    uVar3 = lVar7 - param_4 & 0xffff;
  }
  return uVar3;
}

