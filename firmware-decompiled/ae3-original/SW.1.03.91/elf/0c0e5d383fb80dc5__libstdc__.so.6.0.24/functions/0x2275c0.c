// 功能：功能未能确认；可见对 wmemcpy、wmemset 的调用。
// rea decompile_all
// name: FUN_002275c0
// address: 0x2275c0
// body: available
// range: 0x2275c0-0x2277a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22764c to 0x18a0f0 <EXTERNAL>::wmemcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22768c to 0x18b4c0 <EXTERNAL>::wmemset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002275c0(long param_1,wchar_t param_2,wchar_t *param_3,wchar_t *param_4,long param_5,
                 size_t param_6)

{
  uint uVar1;
  wchar_t wVar2;
  ctype *pcVar3;
  size_t __n;
  
  uVar1 = *(uint *)(param_1 + 0x18) & 0xb0;
  __n = param_5 - param_6;
  if (uVar1 == 0x20) {
    if (param_6 != 0) {
      wmemcpy(param_3,param_4,param_6);
    }
    if (__n != 0) {
      wmemset(param_3 + param_6,param_2,__n);
      return;
    }
  }
  else {
    if (uVar1 == 0x10) {
      pcVar3 = std::use_facet<std::ctype<wchar_t>>((locale *)(param_1 + 0xd0));
      wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x2d);
      if ((*param_4 == wVar2) ||
         (wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x2b), *param_4 == wVar2)) {
        *param_3 = wVar2;
        param_4 = param_4 + 1;
        param_6 = param_6 - 1;
        param_3 = param_3 + 1;
      }
      else {
        wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x30);
        if ((*param_4 == wVar2 && 1 < (long)param_6) &&
           ((wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x78), param_4[1] == wVar2 ||
            (wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x58), param_4[1] == wVar2)))) {
          param_6 = param_6 - 2;
          *param_3 = *param_4;
          param_3[1] = param_4[1];
          param_3 = param_3 + 2;
          param_4 = param_4 + 2;
        }
      }
    }
    if (__n != 0) {
      wmemset(param_3,param_2,__n);
    }
    if (param_6 != 0) {
      wmemcpy(param_3 + __n,param_4,param_6);
      return;
    }
  }
  return;
}

