// 功能：功能未能确认；可见对 memcpy、CdxStreamRead 的调用。
// rea decompile_all
// name: MpgReadNotEnoughData
// address: 0x1abb9c
// body: available
// range: 0x1abb9c-0x1abcd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int16 MpgReadNotEnoughData(CdxMpgParserT *MpgParser)

{
  cdx_int16 cVar1;
  uint uVar2;
  void *pvVar3;
  CdxMpgParserT *MpgParser_local;
  cdx_uint32 size1;
  cdx_uint32 want;
  cdx_uint32 nSize;
  MpgParserContextT *mMpgParserCxt;
  
  pvVar3 = MpgParser->pMpgParserContext;
  if (*(int *)((long)pvVar3 + 0x20) == 0) {
    uVar2 = (int)*(undefined8 *)((long)pvVar3 + 0x30) - (int)*(undefined8 *)((long)pvVar3 + 0x28);
    memcpy(*(void **)((long)pvVar3 + 0x10),*(void **)((long)pvVar3 + 0x28),(ulong)uVar2);
    *(ulong *)((long)pvVar3 + 0x30) = *(long *)((long)pvVar3 + 0x10) + (ulong)uVar2;
    *(undefined8 *)((long)pvVar3 + 0x28) = *(undefined8 *)((long)pvVar3 + 0x10);
    uVar2 = CdxStreamRead(*(CdxStreamT **)((long)pvVar3 + 0x76b0),*(void **)((long)pvVar3 + 0x30),
                          (int)*(undefined8 *)((long)pvVar3 + 0x18) -
                          (int)*(undefined8 *)((long)pvVar3 + 0x30));
    if (uVar2 == 0) {
      cVar1 = -1;
    }
    else {
      *(ulong *)((long)pvVar3 + 0x30) = *(long *)((long)pvVar3 + 0x30) + (ulong)uVar2;
      *(undefined4 *)((long)pvVar3 + 0x77b4) = 0;
      cVar1 = 0;
    }
  }
  else {
    *(undefined4 *)((long)pvVar3 + 0x1c4) = 1;
    cVar1 = 1;
  }
  return cVar1;
}

