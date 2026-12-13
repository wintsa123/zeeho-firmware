// 功能：功能未能确认；可见对 CdcVeGetIcVeVersion、CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: Mpeg2InitDecode
// address: 0x104768
// body: available
// range: 0x104768-0x1049ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2InitDecode(Mpeg2DecodeContext *pMpeg2ctx)

{
  uint64_t *puVar1;
  uint64_t uVar2;
  void *pvVar3;
  Mpeg2DecodeContext *pMpeg2ctx_local;
  Mpeg2DecodeInfo *pMpeg2Dec;
  s16 i;
  
  puVar1 = pMpeg2ctx->pMpeg2Dec;
  puVar1[0x252] = 0;
  puVar1[0x247] = 0;
  puVar1[0x248] = 0;
  puVar1[0x249] = 0;
  puVar1[0x24a] = 0;
  puVar1[0x24b] = 0;
  puVar1[0x24c] = 0;
  puVar1[0x24d] = 0;
  puVar1[0x24f] = 0;
  puVar1[0x24e] = 0;
  puVar1[0x34] = 0;
  uVar2 = CdcVeGetIcVeVersion((pMpeg2ctx->vconfig).veOpsS,(pMpeg2ctx->vconfig).pVeOpsSelf);
  *puVar1 = uVar2;
  for (i = 0; i < 500; i = i + 1) {
    puVar1[(long)(int)i + 0x35] = 0;
  }
  *(undefined2 *)((long)puVar1 + 0x114a) = 0xffff;
  *(undefined2 *)(puVar1 + 0x229) = 0xffff;
  *(undefined4 *)((long)puVar1 + 0x114c) = 0;
  puVar1[0x22a] = 0;
  puVar1[0x22b] = 0;
  puVar1[0x22c] = 0;
  *(undefined4 *)(puVar1 + 0x22e) = 0;
  *(undefined4 *)((long)puVar1 + 0x1174) = 0;
  puVar1[0x22f] = 0xffffffffffffffff;
  puVar1[0x230] = 0xffffffffffffffff;
  *(undefined1 *)(puVar1 + 0x231) = 0;
  memset(puVar1 + 4,0,0x180);
  *(undefined1 *)(puVar1 + 3) = 0;
  *(undefined1 *)((long)puVar1 + 0x19) = 0;
  *(undefined1 *)((long)puVar1 + 0x1a) = 0;
  *(undefined1 *)((long)puVar1 + 0x1b) = 0;
  *(undefined1 *)((long)puVar1 + 0x1c) = 0;
  *(undefined4 *)(puVar1 + 0x256) = 0;
  *(undefined4 *)((long)puVar1 + 0x12b4) = 0;
  *(undefined1 *)((long)puVar1 + 0x1d) = 0;
  *(undefined1 *)((long)puVar1 + 0x1e) = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((long)puVar1 + 0x33) = 3;
  puVar1[0x29] = 0xffffffffffffffff;
  puVar1[0x2a] = 0xffffffffffffffff;
  puVar1[0x230] = 0xffffffffffffffff;
  puVar1[0x246] = 0xffffffffffffffff;
  *(undefined1 *)((long)puVar1 + 0x1281) = 1;
  *(undefined1 *)((long)puVar1 + 0x1282) = 1;
  pvVar3 = CdcVeGetGroupRegAddr((pMpeg2ctx->vconfig).veOpsS,(pMpeg2ctx->vconfig).pVeOpsSelf,1);
  puVar1[2] = (uint64_t)pvVar3;
  return;
}

