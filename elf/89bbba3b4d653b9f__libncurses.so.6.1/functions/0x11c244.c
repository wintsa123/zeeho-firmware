// 功能：功能未能确认；可见对 copywin 的调用。
// rea decompile_all
// name: FUN_0011c244
// address: 0x11c244
// body: available
// range: 0x11c244-0x11c2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011c244(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  if (param_1 != 0 && param_2 != 0) {
    sVar5 = *(short *)(param_2 + 10);
    sVar6 = *(short *)(param_1 + 10);
    iVar1 = (int)*(short *)(param_2 + 6) + (int)sVar5;
    sVar7 = *(short *)(param_1 + 8);
    iVar10 = (int)sVar6;
    iVar2 = *(short *)(param_1 + 6) + iVar10;
    sVar8 = *(short *)(param_2 + 8);
    iVar3 = (int)*(short *)(param_1 + 4) + (int)sVar7;
    iVar4 = (int)*(short *)(param_2 + 4) + (int)sVar8;
    if (sVar6 <= iVar1 && sVar5 <= iVar2) {
      iVar13 = (int)sVar7;
      if ((iVar13 == iVar4 || sVar7 < iVar4) && sVar8 <= iVar3) {
        iVar11 = (int)sVar8;
        if (iVar13 < sVar8) {
          iVar13 = iVar11;
        }
        iVar12 = (int)sVar5;
        if (iVar10 < sVar5) {
          iVar10 = iVar12;
        }
        if (iVar1 < iVar2) {
          iVar2 = iVar1;
        }
        if (iVar4 < iVar3) {
          iVar3 = iVar4;
        }
        uVar9 = copywin(param_1,param_2,iVar13 - sVar7,iVar10 - sVar6,iVar13 - iVar11,
                        iVar10 - iVar12,iVar3 - iVar11,iVar2 - iVar12,param_3);
        return uVar9;
      }
    }
  }
  return 0xffffffff;
}

