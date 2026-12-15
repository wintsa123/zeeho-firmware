// 功能：功能未能确认；可见对 wmemcpy、wmemset 的调用。
// rea decompile_all
// name: std::__pad<wchar_t,std::char_traits<wchar_t>>::_S_pad
// address: 0x3c48d8
// body: available
// range: 0x3c48d8-0x3c4abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c4964 to 0x1e91d0 <EXTERNAL>::wmemcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c49a4 to 0x1ed880 <EXTERNAL>::wmemset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__pad<wchar_t, std::char_traits<wchar_t> >::_S_pad(std::ios_base&, wchar_t, wchar_t*,
   wchar_t const*, long, long) */

void std::__pad<wchar_t,std::char_traits<wchar_t>>::_S_pad
               (ios_base *param_1,wchar_t param_2,wchar_t *param_3,wchar_t *param_4,long param_5,
               long param_6)

{
  wchar_t wVar1;
  ctype *pcVar2;
  size_t __n;
  
  __n = param_5 - param_6;
  if ((*(uint *)(param_1 + 0x18) & 0xb0) == 0x20) {
    if (param_6 != 0) {
      wmemcpy(param_3,param_4,param_6);
    }
    if (__n != 0) {
      wmemset(param_3 + param_6,param_2,__n);
      return;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x18) & 0xb0) == 0x10) {
      pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_1 + 0xd0));
      wVar1 = (**(code **)(*(long *)pcVar2 + 0x50))(pcVar2,0x2d);
      if ((*param_4 == wVar1) ||
         (wVar1 = (**(code **)(*(long *)pcVar2 + 0x50))(pcVar2,0x2b), *param_4 == wVar1)) {
        *param_3 = wVar1;
        param_4 = param_4 + 1;
        param_6 = param_6 - 1;
        param_3 = param_3 + 1;
      }
      else {
        wVar1 = (**(code **)(*(long *)pcVar2 + 0x50))(pcVar2,0x30);
        if ((*param_4 == wVar1 && 1 < param_6) &&
           ((wVar1 = (**(code **)(*(long *)pcVar2 + 0x50))(pcVar2,0x78), param_4[1] == wVar1 ||
            (wVar1 = (**(code **)(*(long *)pcVar2 + 0x50))(pcVar2,0x58), param_4[1] == wVar1)))) {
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

