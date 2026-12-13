// 功能：功能未能确认；可见对 CdxListDel、AwPfree 的调用。
// rea decompile_all
// name: __CdxMetaClear
// address: 0x108e8c
// body: available
// range: 0x108e8c-0x10918b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __CdxMetaClear(CdxMetaS *meta)

{
  _func_CdxMetaT_ptr_CdxMetaT_ptr *p_Var1;
  CdxMetaS *meta_local;
  CdxListNodeS *__mptr_3;
  CdxListNodeS *__mptr_6;
  CdxListNodeS *__mptr_9;
  CdxListNodeS *__mptr_12;
  CdxListNodeS *__mptr_15;
  CdxListNodeS *__mptr_14;
  CdxListNodeS *__mptr_13;
  CdxListNodeS *__mptr_11;
  CdxListNodeS *__mptr_10;
  CdxListNodeS *__mptr_8;
  CdxListNodeS *__mptr_7;
  CdxListNodeS *__mptr_5;
  CdxListNodeS *__mptr_4;
  CdxListNodeS *__mptr_2;
  CdxListNodeS *__mptr_1;
  CdxMetaImplS *impl;
  CdxMetaS *__mptr;
  CdxMetaItemObjectS *nextObject;
  CdxMetaItemObjectS *posObject;
  CdxMetaItemDataS *nextData;
  CdxMetaItemDataS *posData;
  CdxMetaItemStringS *nextString;
  CdxMetaItemStringS *posString;
  CdxMetaItemInt64S *nextInt64;
  CdxMetaItemInt64S *posInt64;
  CdxMetaItemInt32S *nextInt32;
  CdxMetaItemInt32S *posInt32;
  
  posInt32 = (CdxMetaItemInt32S *)&meta[2].ops[-1].findObject;
  p_Var1 = (meta[2].ops)->incRef;
  while (nextInt32 = (CdxMetaItemInt32S *)(p_Var1 + -0x20),
        &posInt32->node != (CdxListNodeS *)(meta + 2)) {
    CdxListDel(&posInt32->node);
    AwPfree((AwPoolT *)meta[1].ops,posInt32);
    posInt32 = nextInt32;
    p_Var1 = *(_func_CdxMetaT_ptr_CdxMetaT_ptr **)p_Var1;
  }
  posInt64 = (CdxMetaItemInt64S *)&meta[4].ops[-1].findObject;
  p_Var1 = (meta[4].ops)->incRef;
  while (nextInt64 = (CdxMetaItemInt64S *)(p_Var1 + -0x20), posInt64 != (CdxMetaItemInt64S *)meta) {
    CdxListDel(&posInt64->node);
    AwPfree((AwPoolT *)meta[1].ops,posInt64);
    posInt64 = nextInt64;
    p_Var1 = *(_func_CdxMetaT_ptr_CdxMetaT_ptr **)p_Var1;
  }
  posString = (CdxMetaItemStringS *)&meta[6].ops[-1].findObject;
  p_Var1 = (meta[6].ops)->incRef;
  while (nextString = (CdxMetaItemStringS *)(p_Var1 + -0x20),
        &posString->node != (CdxListNodeS *)(meta + 6)) {
    CdxListDel(&posString->node);
    AwPfree((AwPoolT *)meta[1].ops,posString->val);
    AwPfree((AwPoolT *)meta[1].ops,posString);
    posString = nextString;
    p_Var1 = *(_func_CdxMetaT_ptr_CdxMetaT_ptr **)p_Var1;
  }
  posData = (CdxMetaItemDataS *)&meta[8].ops[-1].findObject;
  p_Var1 = (meta[8].ops)->incRef;
  while (nextData = (CdxMetaItemDataS *)(p_Var1 + -0x20),
        &posData->node != (CdxListNodeS *)(meta + 8)) {
    CdxListDel(&posData->node);
    AwPfree((AwPoolT *)meta[1].ops,posData->val);
    AwPfree((AwPoolT *)meta[1].ops,posData);
    posData = nextData;
    p_Var1 = *(_func_CdxMetaT_ptr_CdxMetaT_ptr **)p_Var1;
  }
  posObject = (CdxMetaItemObjectS *)&meta[10].ops[-1].findObject;
  p_Var1 = (meta[10].ops)->incRef;
  while (nextObject = (CdxMetaItemObjectS *)(p_Var1 + -0x20),
        &posObject->node != (CdxListNodeS *)(meta + 10)) {
    CdxListDel(&posObject->node);
    AwPfree((AwPoolT *)meta[1].ops,posObject);
    posObject = nextObject;
    p_Var1 = *(_func_CdxMetaT_ptr_CdxMetaT_ptr **)p_Var1;
  }
  return;
}

