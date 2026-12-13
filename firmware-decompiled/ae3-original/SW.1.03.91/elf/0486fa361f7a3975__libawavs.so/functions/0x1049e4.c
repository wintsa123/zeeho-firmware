// 功能：功能未能确认；可见对 CdcVeGetIcVeVersion、CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: AvsInitDecode
// address: 0x1049e4
// body: available
// range: 0x1049e4-0x104d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AvsInitDecode(AvsDecodeContext *pAvsCtx)

{
  void *pvVar1;
  uint64_t uVar2;
  void *pvVar3;
  AvsDecodeContext *pAvsCtx_local;
  AvsDecodeInfo *pAvsDec;
  u32 i;
  
  pvVar1 = pAvsCtx->pAvsDec;
  *(undefined8 *)((long)pvVar1 + 0x22c0) = 0;
  *(undefined8 *)((long)pvVar1 + 0x22c8) = 0;
  *(undefined8 *)((long)pvVar1 + 0x22d0) = 0;
  *(undefined8 *)((long)pvVar1 + 0x22d8) = 0;
  *(undefined8 *)((long)pvVar1 + 0x22e0) = 0;
  *(undefined8 *)((long)pvVar1 + 0x22e8) = 0;
  *(undefined8 *)((long)pvVar1 + 0x22f0) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2320) = 0;
  *(undefined8 *)((long)pvVar1 + 9000) = 0;
  *(undefined8 *)((long)pvVar1 + 0x118) = 0;
  *(undefined4 *)((long)pvVar1 + 0x234c) = 0;
  *(undefined4 *)((long)pvVar1 + 0x2350) = 0;
  *(undefined1 *)((long)pvVar1 + 0x13) = 0;
  *(ScMemOpsS **)((long)pvVar1 + 0x40) = (pAvsCtx->vconfig).memops;
  uVar2 = CdcVeGetIcVeVersion((pAvsCtx->vconfig).veOpsS,(pAvsCtx->vconfig).pVeOpsSelf);
  *(uint64_t *)((long)pvVar1 + 0x18) = uVar2;
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: nVeVersion = 0x%x\n",
           (char *)CONCAT44(uRam0000000000120064,_GLOBAL_LOG_LEVEL),"cedarc","AvsInitDecode",0x32,
           (uint)*(undefined8 *)((long)pvVar1 + 0x18));
  }
  for (i = 0; i < 0x400; i = i + 1) {
    *(undefined8 *)((long)pvVar1 + ((ulong)i + 0x22) * 8 + 0x10) = 0;
  }
  *(undefined1 *)((long)pvVar1 + 0x226c) = 0;
  *(undefined2 *)((long)pvVar1 + 0x2122) = 0xffff;
  *(undefined2 *)((long)pvVar1 + 0x2120) = 0xffff;
  *(undefined4 *)((long)pvVar1 + 0x2124) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2128) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2130) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2140) = 0;
  *(undefined4 *)((long)pvVar1 + 0x2150) = 0;
  *(undefined4 *)((long)pvVar1 + 0x2154) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2168) = 0xffffffffffffffff;
  *(undefined8 *)((long)pvVar1 + 0x2170) = 0xffffffffffffffff;
  *(undefined1 *)((long)pvVar1 + 0x2178) = 0;
  *(undefined1 *)((long)pvVar1 + 0x2228) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2230) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2238) = 0;
  *(undefined4 *)((long)pvVar1 + 0x2240) = 0;
  *(undefined4 *)((long)pvVar1 + 0x2244) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2248) = 0;
  *(undefined8 *)((long)pvVar1 + 0x2250) = 0;
  *(undefined4 *)((long)pvVar1 + 0x2258) = 0;
  *(undefined4 *)((long)pvVar1 + 0x225c) = 0;
  memset((void *)((long)pvVar1 + 0x60),0,0xb8);
  *(undefined1 *)((long)pvVar1 + 0x38) = 0;
  *(undefined1 *)((long)pvVar1 + 0x39) = 0;
  *(undefined1 *)((long)pvVar1 + 0x3a) = 0;
  *(undefined1 *)((long)pvVar1 + 0x11) = 0;
  *(undefined1 *)((long)pvVar1 + 5) = 0;
  *(undefined1 *)((long)pvVar1 + 6) = 0;
  *(undefined1 *)((long)pvVar1 + 0xf) = 0;
  *(undefined1 *)((long)pvVar1 + 0x3b) = 0;
  *(undefined1 *)((long)pvVar1 + 0x3c) = 0;
  *(undefined1 *)((long)pvVar1 + 4) = 0;
  *(undefined4 *)((long)pvVar1 + 100) = 0;
  *(undefined4 *)((long)pvVar1 + 0xdc) = 0;
  *(undefined4 *)((long)pvVar1 + 0xd4) = 0;
  *(undefined1 *)((long)pvVar1 + 0x60) = 0;
  *(undefined1 *)((long)pvVar1 + 0x71) = 3;
  *(undefined1 *)((long)pvVar1 + 0x69) = 1;
  *(undefined8 *)((long)pvVar1 + 0xa0) = 0xffffffffffffffff;
  *(undefined8 *)((long)pvVar1 + 0xa8) = 0xffffffffffffffff;
  *(undefined8 *)((long)pvVar1 + 0x2170) = 0xffffffffffffffff;
  *(undefined8 *)((long)pvVar1 + 0x2220) = 0xffffffffffffffff;
  *(undefined1 *)((long)pvVar1 + 0x2319) = 0;
  *(undefined1 *)((long)pvVar1 + 0x231a) = 1;
  *(undefined1 *)((long)pvVar1 + 0x14) = 0;
  *(undefined1 *)((long)pvVar1 + 8) = 0;
  pvVar3 = CdcVeGetGroupRegAddr((pAvsCtx->vconfig).veOpsS,(pAvsCtx->vconfig).pVeOpsSelf,2);
  *(void **)((long)pvVar1 + 0x30) = pvVar3;
  uAvsRegisterBaseAddr = *(uintptr_t *)((long)pvVar1 + 0x30);
  *(undefined1 *)((long)pvVar1 + 0x2342) = 1;
  return;
}

