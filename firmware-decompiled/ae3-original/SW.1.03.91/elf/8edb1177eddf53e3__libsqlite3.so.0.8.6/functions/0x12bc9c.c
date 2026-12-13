// 功能：功能未能确认；函数体调用了 FUN_001151e4、FUN_0011594c。
// rea decompile_all
// name: FUN_0012bc9c
// address: 0x12bc9c
// body: available
// range: 0x12bc9c-0x12bd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12bcf0 to 0x11594c FUN_0011594c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012bc9c(undefined8 param_1)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = 0x9e;
  do {
    pbVar3 = (byte *)FUN_001151e4(param_1);
    if ((*(uint *)(pbVar3 + 4) >> 9 & 1) != 0) {
      return 0;
    }
    bVar1 = *pbVar3;
    if (bVar1 == 0x7f) {
      lVar4 = **(long **)(pbVar3 + 0x20);
    }
    else {
      if (bVar1 == 0xa4) {
        bVar1 = pbVar3[0x36];
      }
      uVar6 = (uint)bVar1;
      if (uVar6 == 0x24) {
        uVar5 = FUN_0011594c(*(undefined8 *)(pbVar3 + 8),0);
        return uVar5;
      }
      if ((uVar6 == 0xa0 || uVar6 == (uint)uVar7) && (*(long *)(pbVar3 + 0x40) != 0)) {
        sVar2 = *(short *)(pbVar3 + 0x30);
        if (sVar2 < 0) {
          return 0x44;
        }
        return (ulong)*(byte *)(*(long *)(*(long *)(pbVar3 + 0x40) + 8) +
                                (-((ulong)(long)sVar2 >> 0x1f & 1) & 0xffffffe000000000 |
                                ((long)sVar2 & 0xffffffffU) << 5) + 0x19);
      }
      if (uVar6 != 0xa6) {
        return (ulong)pbVar3[1];
      }
      lVar4 = **(long **)(*(long *)(pbVar3 + 0x10) + 0x20) + (long)*(short *)(pbVar3 + 0x30) * 0x20;
    }
    param_1 = *(undefined8 *)(lVar4 + 8);
  } while( true );
}

