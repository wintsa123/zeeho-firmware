// 功能：功能未能确认；函数体调用了 FUN_0023e074。
// rea decompile_all
// name: FUN_0023f1d8
// address: 0x23f1d8
// body: available
// range: 0x23f1d8-0x23f31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23f1f4 to 0x23e074 FUN_0023e074 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023f1d8(char *param_1,ushort param_2,short *param_3)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (*param_1 == '\x01') {
    if (*(short *)(param_1 + 0x10) != 0) {
      uVar5 = (uint)(ushort)(*(short *)(param_1 + 0x10) - 1);
      uVar6 = 0;
      while( true ) {
        uVar7 = uVar5 - ((int)(uVar5 - uVar6) >> 1);
        uVar3 = uVar7 & 0xffff;
        uVar2 = *(ushort *)(*(long *)(param_1 + 8) + (ulong)uVar3 * 2);
        if (param_2 == uVar2) {
          *param_3 = (short)uVar7;
          return 0;
        }
        if (param_2 < uVar2) {
          if (uVar6 == uVar3) {
            return 0xffff;
          }
          uVar7 = uVar3 - 1 & 0xffff;
          uVar3 = uVar6;
        }
        else {
          if (uVar5 == uVar3) {
            return 0xffff;
          }
          uVar3 = uVar3 + 1 & 0xffff;
          uVar7 = uVar5;
        }
        if (uVar5 <= uVar6) break;
        uVar5 = uVar7;
        uVar6 = uVar3;
      }
      return 0xffff;
    }
  }
  else {
    if (*param_1 != '\x02') {
      uVar4 = FUN_0023e074(0x157f);
      return uVar4;
    }
    if (*(short *)(param_1 + 0x10) != 0) {
      uVar5 = (uint)(ushort)(*(short *)(param_1 + 0x10) - 1);
      uVar6 = 0;
      do {
        uVar3 = uVar5 - ((int)(uVar5 - uVar6) >> 1) & 0xffff;
        lVar1 = *(long *)(param_1 + 8) + (ulong)uVar3 * 6;
        uVar2 = *(ushort *)(*(long *)(param_1 + 8) + (ulong)uVar3 * 6);
        if (param_2 < uVar2) {
          if (uVar6 == uVar3) {
            return 0xffff;
          }
          uVar7 = uVar3 - 1 & 0xffff;
          uVar3 = uVar6;
        }
        else {
          if (param_2 <= *(ushort *)(lVar1 + 2)) {
            *param_3 = param_2 + (*(short *)(lVar1 + 4) - uVar2);
            return 0;
          }
          if (uVar5 == uVar3) {
            return 0xffff;
          }
          uVar7 = uVar5;
          uVar3 = uVar3 + 1 & 0xffff;
        }
        if (uVar5 <= uVar6) {
          return 0xffff;
        }
        uVar5 = uVar7;
        uVar6 = uVar3;
      } while( true );
    }
  }
  return 0xffff;
}

