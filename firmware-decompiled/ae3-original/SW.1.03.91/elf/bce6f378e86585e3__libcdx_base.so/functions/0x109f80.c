// 功能：功能未能确认；可见对 __CdxMetaCreate、CdxMetaSetInt32 的调用。
// rea decompile_all
// name: __CdxMetaDup
// address: 0x109f80
// body: available
// range: 0x109f80-0x10a1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CdxMetaS * __CdxMetaDup(CdxMetaS *meta)

{
  CdxMetaT *meta_00;
  CdxMetaOpsS *pCVar1;
  CdxMetaS *meta_local;
  CdxListNodeS *__mptr_2;
  CdxListNodeS *__mptr_4;
  CdxListNodeS *__mptr_6;
  CdxListNodeS *__mptr_8;
  CdxListNodeS *__mptr_10;
  CdxListNodeS *__mptr_9;
  CdxListNodeS *__mptr_7;
  CdxListNodeS *__mptr_5;
  CdxListNodeS *__mptr_3;
  CdxListNodeS *__mptr_1;
  CdxMetaS *newMeta;
  CdxMetaImplS *impl;
  CdxMetaS *__mptr;
  CdxMetaItemObjectS *posObject;
  CdxMetaItemDataS *posData;
  CdxMetaItemStringS *posString;
  CdxMetaItemInt64S *posInt64;
  CdxMetaItemInt32S *posInt32;
  
  meta_00 = __CdxMetaCreate((AwPoolT *)meta[1].ops,"./CdxMeta.c",0x1d0);
  for (pCVar1 = meta[2].ops; posInt32 = (CdxMetaItemInt32S *)&pCVar1[-1].findObject,
      pCVar1 != (CdxMetaOpsS *)(meta + 2); pCVar1 = (CdxMetaOpsS *)pCVar1->incRef) {
    CdxMetaSetInt32(meta_00,(cdx_char *)posInt32,*(cdx_int32 *)&pCVar1->setInt32);
  }
  for (pCVar1 = meta[4].ops; posInt64 = (CdxMetaItemInt64S *)&pCVar1[-1].findObject,
      posInt64 != (CdxMetaItemInt64S *)meta; pCVar1 = (CdxMetaOpsS *)pCVar1->incRef) {
    CdxMetaSetInt64(meta_00,(cdx_char *)posInt64,(cdx_int64)pCVar1->setInt32);
  }
  for (pCVar1 = meta[6].ops; posString = (CdxMetaItemStringS *)&pCVar1[-1].findObject,
      pCVar1 != (CdxMetaOpsS *)(meta + 6); pCVar1 = (CdxMetaOpsS *)pCVar1->incRef) {
    CdxMetaSetString(meta_00,(cdx_char *)posString,(cdx_char *)pCVar1->setInt32);
  }
  for (pCVar1 = meta[8].ops; posData = (CdxMetaItemDataS *)&pCVar1[-1].findObject,
      pCVar1 != (CdxMetaOpsS *)(meta + 8); pCVar1 = (CdxMetaOpsS *)pCVar1->incRef) {
    CdxMetaSetData(meta_00,(cdx_char *)posData,(cdx_uint8 *)pCVar1->setInt32,
                   *(cdx_uint32 *)&pCVar1->findInt32);
  }
  for (pCVar1 = meta[10].ops; posObject = (CdxMetaItemObjectS *)&pCVar1[-1].findObject,
      pCVar1 != (CdxMetaOpsS *)(meta + 10); pCVar1 = (CdxMetaOpsS *)pCVar1->incRef) {
    CdxMetaSetObject(meta_00,(cdx_char *)posObject,pCVar1->setInt32);
  }
  return meta_00;
}

