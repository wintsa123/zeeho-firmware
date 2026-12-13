// 功能：功能未能确认；可见对 FT_Load_Glyph 的调用。
// rea decompile_all
// name: FT_Get_Advances
// address: 0x112f48
// body: available
// range: 0x112f48-0x1130b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113014 to 0x10e358 FUN_0010e358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Get_Advances(long param_1,uint param_2,uint param_3,uint param_4,long param_5)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_5 == 0) {
    return 6;
  }
  uVar4 = (uint)*(undefined8 *)(param_1 + 0x20);
  if ((uVar4 <= param_2 || param_2 + param_3 < param_2) || (uVar4 < param_2 + param_3)) {
    return 0x10;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar5 = (ulong)param_3;
  pcVar3 = *(code **)(*(long *)(*(long *)(param_1 + 0xb0) + 0x18) + 0xa8);
  if ((pcVar3 != (code *)0x0) && (((param_4 & 3) != 0 || ((param_4 >> 0x10 & 0xf) == 1)))) {
    uVar1 = (*pcVar3)(param_1,param_2,uVar5,param_4,param_5);
    if ((uint)uVar1 == 0) {
      uVar1 = FUN_0010e358(param_1 + 0xa0,param_5,uVar5,param_4);
      return uVar1;
    }
    if (((uint)uVar1 & 0xff) != 7) {
      return uVar1;
    }
  }
  if ((param_4 >> 0x1d & 1) == 0) {
    iVar6 = 0x400;
    if ((param_4 & 1) != 0) {
      iVar6 = 1;
    }
    uVar7 = 0;
    do {
      uVar1 = FT_Load_Glyph(param_1,param_2 + (int)uVar7,param_4 | 0x100);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if ((param_4 & 0x10) == 0) {
        lVar2 = *(long *)(*(long *)(param_1 + 0x98) + 0x80);
      }
      else {
        lVar2 = *(long *)(*(long *)(param_1 + 0x98) + 0x88);
      }
      *(long *)(param_5 + uVar7 * 8) = iVar6 * lVar2;
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar5);
    uVar1 = 0;
  }
  else {
    uVar1 = 7;
  }
  return uVar1;
}

