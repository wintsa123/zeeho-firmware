// 功能：功能未能确认；可见对 CdcMemPalloc、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: DWLMallocLinear
// address: 0x10df54
// body: available
// range: 0x10df54-0x10e077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 DWLMallocLinear(u32 size,DWLLinearMem *info,ScMemOpsS_conflict *_memops,VeOpsS *veOpsS,
                   void *pVeOpsSelf)

{
  s32 sVar1;
  u8 *puVar2;
  void *pvVar3;
  void *pVeOpsSelf_local;
  VeOpsS *veOpsS_local;
  ScMemOpsS_conflict *_memops_local;
  DWLLinearMem *info_local;
  u32 size_local;
  
  info->logical_size = size;
  info->size = size + 0x3ff & 0xfffffc00;
  puVar2 = CdcMemPalloc(_memops,info->size,veOpsS,pVeOpsSelf);
  info->virtual_address = puVar2;
  if (info->virtual_address == (u8 *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory failed\n\x1b[0m\n",_FbmDestroy,"cedarc",
             "DWLMallocLinear",0x4c);
    }
    sVar1 = -1;
  }
  else {
    pvVar3 = CdcMemGetPhysicAddress(_memops,info->virtual_address);
    info->bus_address = (uintptr_t)pvVar3;
    CdcMemSet(_memops,info->virtual_address,0,info->size);
    CdcMemFlushCache(_memops,info->virtual_address,info->size);
    sVar1 = 0;
  }
  return sVar1;
}

