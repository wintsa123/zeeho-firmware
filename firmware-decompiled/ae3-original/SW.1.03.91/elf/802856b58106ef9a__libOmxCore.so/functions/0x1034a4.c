// 功能：功能未能确认；可见对 strcmp、strlcpy_local 的调用。
// rea decompile_all
// name: OMX_GetComponentsOfRole
// address: 0x1034a4
// body: available
// range: 0x1034a4-0x10374f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 54caeb6d03f5f815a946cf901ca7129b686d44bb494db4d8ec97bd0016146814
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_ERRORTYPE OMX_GetComponentsOfRole(OMX_STRING role,OMX_U32 *numComps,OMX_U8 **compNames)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  OMX_U8 **compNames_local;
  OMX_U32 *numComps_local;
  OMX_STRING role_local;
  uint namecount;
  uint j;
  uint i;
  OMX_ERRORTYPE eRet;
  
  eRet = OMX_ErrorNone;
  if (compNames == (OMX_U8 **)0x0) {
    if (numComps == (OMX_U32 *)0x0) {
      eRet = OMX_ErrorBadParameter;
    }
    else {
      *numComps = 0;
      for (i = 0; i < 0x15; i = i + 1) {
        bVar1 = false;
        while ((!bVar1 && (core[i].roles[0] != (char *)0x0))) {
          iVar2 = strcmp(role,core[i].roles[0]);
          if (iVar2 == 0) {
            *numComps = *numComps + 1;
          }
          bVar1 = true;
        }
      }
    }
  }
  else {
    if (numComps == (OMX_U32 *)0x0) {
      eRet = OMX_ErrorBadParameter;
    }
    else {
      uVar3 = *numComps;
      if ((int)uVar3 == 0) {
        return OMX_ErrorBadParameter;
      }
      *numComps = 0;
      for (i = 0; i < 0x15; i = i + 1) {
        bVar1 = false;
        while( true ) {
          if ((bVar1) || (core[i].roles[0] == (char *)0x0)) goto LAB_001036e8;
          iVar2 = strcmp(role,core[i].roles[0]);
          if (iVar2 == 0) break;
          bVar1 = true;
        }
        strlcpy_local((char *)compNames[*numComps],core[i].name,0x80);
        *numComps = *numComps + 1;
LAB_001036e8:
        if (*numComps == (uVar3 & 0xffffffff)) break;
      }
    }
    puts(" Leaving OMX_GetComponentsOfRole ");
  }
  return eRet;
}

