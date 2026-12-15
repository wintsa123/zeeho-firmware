// 功能：功能未能确认；可见对 TokenPos::FindAttrib、UnescapeText_abi_cxx11_ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_GetAttrib[abi:cxx11]
// address: 0x3101a0
// body: available
// range: 0x3101a0-0x3102a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_GetAttrib[abi:cxx11](int, char const*) const */

void ECSDK_MARKUP::CMarkup::x_GetAttrib_abi_cxx11_(int param_1,char *param_2)

{
  char cVar1;
  long *plVar2;
  int iVar3;
  char *in_x2;
  long *in_x8;
  int local_30 [4];
  long local_20;
  undefined4 local_18;
  undefined8 local_8;
  
  plVar2 = (long *)(ulong)(uint)param_1;
  local_30[0] = 0;
  local_30[1] = -1;
  local_20 = *plVar2;
  local_18 = (undefined4)plVar2[0xc];
  local_30[2] = 0;
  local_8 = 0;
  iVar3 = (int)param_2;
  if ((iVar3 == 0) || (*(int *)((long)plVar2 + 0x54) != 1)) {
    if ((*(int *)((long)plVar2 + 0x44) != iVar3) ||
       ((*(int *)((long)plVar2 + 0x5c) == 0 || (*(int *)((long)plVar2 + 0x54) != 0x10))))
    goto LAB_00310208;
    local_30[2] = (int)plVar2[0xb] + 2;
  }
  else {
    local_30[2] = *(int *)(*(long *)(*(long *)plVar2[0xf] + (long)(iVar3 >> 0x10) * 8) +
                          ((ulong)param_2 & 0xffff) * 0x20) + 1;
  }
  if ((in_x2 != (char *)0x0) &&
     (cVar1 = TokenPos::FindAttrib((TokenPos *)local_30,in_x2,0,(string *)0x0), cVar1 != '\0')) {
    UnescapeText_abi_cxx11_
              ((CMarkup *)(local_20 + local_30[0]),(local_30[1] - local_30[0]) + 1,(int)plVar2[0xc])
    ;
    return;
  }
LAB_00310208:
  *in_x8 = (long)(in_x8 + 2);
  FUN_0030b5f0();
  return;
}

