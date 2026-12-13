// 功能：功能未能确认；可见对 strcmp、strlen 的调用。
// rea decompile_all
// name: __CdxMetaAppendString
// address: 0x1098a0
// body: available
// range: 0x1098a0-0x1099af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_err __CdxMetaAppendString(CdxMetaS *meta,cdx_char *name,cdx_char *val)

{
  int iVar1;
  CdxMetaOpsS *pCVar2;
  size_t sVar3;
  size_t sVar4;
  _func_cdx_err_CdxMetaT_ptr_cdx_char_ptr_cdx_int32 *p_Var5;
  cdx_char *val_local;
  cdx_char *name_local;
  CdxMetaS *meta_local;
  cdx_int32 newStrLen;
  CdxListNodeS *__mptr_2;
  CdxListNodeS *__mptr_1;
  CdxMetaImplS *impl;
  CdxMetaS *__mptr;
  CdxMetaItemStringS *item;
  
  pCVar2 = meta[6].ops;
  while( true ) {
    item = (CdxMetaItemStringS *)&pCVar2[-1].findObject;
    if (pCVar2 == (CdxMetaOpsS *)(meta + 6)) {
      return -1;
    }
    iVar1 = strcmp((char *)item,(char *)name);
    if (iVar1 == 0) break;
    pCVar2 = (CdxMetaOpsS *)pCVar2->incRef;
  }
  sVar3 = strlen((char *)pCVar2->setInt32);
  sVar4 = strlen((char *)val);
  p_Var5 = AwRealloc((AwPoolT *)meta[1].ops,pCVar2->setInt32,(int)sVar3 + (int)sVar4 + 1,
                     "./CdxMeta.c",0x134);
  pCVar2->setInt32 = p_Var5;
  strcat((char *)pCVar2->setInt32,(char *)val);
  return 0;
}

