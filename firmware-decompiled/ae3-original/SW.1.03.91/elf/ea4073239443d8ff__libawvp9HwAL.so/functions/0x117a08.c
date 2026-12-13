// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: Vp9SetTopSecReg
// address: 0x117a08
// body: available
// range: 0x117a08-0x117bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9SetTopSecReg(Vp9HwDecode *pVp9HwDec)

{
  void *pvVar1;
  Vp9HwDecode *pVp9HwDec_local;
  vetop_reglist_t *vetop_reg_list;
  
  pvVar1 = CdcVeGetGroupRegAddr(pVp9HwDec->veOpsS,pVp9HwDec->pVeOpsSelf,0);
  *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff;
  if (pVp9HwDec->priPixelFormat == 4) {
    *(uint *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 | *(uint *)((long)pvVar1 + 0xec) & 0xf | 0x30;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0xc0000000;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 3;
  }
  else if (pVp9HwDec->priPixelFormat == 5) {
    *(uint *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 | *(uint *)((long)pvVar1 + 0xec) & 0xf | 0x50;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 5;
  }
  else if (pVp9HwDec->priPixelFormat == 6) {
    *(uint *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 | *(uint *)((long)pvVar1 + 0xec) & 0xf | 0x40;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 4;
  }
  *(uint *)((long)pvVar1 + 0xcc) =
       *(uint *)((long)pvVar1 + 0xcc) & 0xffff0000 | pVp9HwDec->nDispYLineStride & 0xffff;
  *(uint *)((long)pvVar1 + 0xcc) =
       *(uint *)((long)pvVar1 + 0xcc) & 0xffff | pVp9HwDec->nDispCLineStride << 0x10;
  *(uint *)((long)pvVar1 + 0xe8) =
       *(uint *)((long)pvVar1 + 0xe8) & 0xf0000000 | pVp9HwDec->nDispCSize & 0xfffffff;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: the_123, nDispCSize=%d, nDispYLineStride=%d, nDispCLineStride=%d\n",
           ___gmon_start__,"cedarc","Vp9SetTopSecReg",0x42c,pVp9HwDec->nDispCSize,
           pVp9HwDec->nDispYLineStride,pVp9HwDec->nDispCLineStride);
  }
  return;
}

