// 功能：功能未能确认。
// rea decompile_all
// name: Mp4H263GetNextSliceMba
// address: 0x10f2e4
// body: available
// range: 0x10f2e4-0x10f5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4H263GetNextSliceMba(Mp4DecCtx *ctx,s32 nbits)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  void *pvVar6;
  s32 nbits_local;
  Mp4DecCtx *ctx_local;
  u8 t4;
  u8 t3;
  u8 t2;
  u8 t1;
  s32 byte_offset1;
  Mp4Stream *ld;
  Mp4DecState *MP4State;
  u8 *tmpPtr;
  u32 value;
  
  pvVar6 = ctx->s;
  if (*(int *)(*(long *)((long)pvVar6 + 0x40) + 0x2e0) ==
      *(short *)(*(long *)((long)pvVar6 + 0x40) + 0x28) + -1) {
    uVar5 = (int)*(short *)(*(long *)((long)pvVar6 + 0x40) + 0x96) *
            (int)*(short *)(*(long *)((long)pvVar6 + 0x40) + 0x94);
  }
  else {
    iVar1 = *(int *)(*(long *)(*(long *)((long)pvVar6 + 0x30) + 0x58) +
                    ((long)*(int *)(*(long *)((long)pvVar6 + 0x40) + 0x2e0) + 1) * 4);
    if (iVar1 == 0) {
      uVar5 = (int)*(short *)(*(long *)((long)pvVar6 + 0x40) + 0x96) *
              (int)*(short *)(*(long *)((long)pvVar6 + 0x40) + 0x94);
    }
    else {
      tmpPtr = (u8 *)(*(long *)((long)pvVar6 + 0x50) + (long)iVar1 + 2);
      if (*(u8 **)((long)pvVar6 + 0x60) < tmpPtr) {
        tmpPtr = tmpPtr + ~(*(long *)((long)pvVar6 + 0x60) - *(long *)((long)pvVar6 + 0x58));
      }
      bVar2 = *tmpPtr;
      tmpPtr = (u8 *)(*(long *)((long)pvVar6 + 0x50) + (long)iVar1 + 3);
      if (*(u8 **)((long)pvVar6 + 0x60) < tmpPtr) {
        tmpPtr = tmpPtr + ~(*(long *)((long)pvVar6 + 0x60) - *(long *)((long)pvVar6 + 0x58));
      }
      bVar3 = *tmpPtr;
      tmpPtr = (u8 *)(*(long *)((long)pvVar6 + 0x50) + (long)iVar1 + 4);
      if (*(u8 **)((long)pvVar6 + 0x60) < tmpPtr) {
        tmpPtr = tmpPtr + ~(*(long *)((long)pvVar6 + 0x60) - *(long *)((long)pvVar6 + 0x58));
      }
      bVar4 = *tmpPtr;
      tmpPtr = (u8 *)(*(long *)((long)pvVar6 + 0x50) + (long)iVar1 + 5);
      if (*(u8 **)((long)pvVar6 + 0x60) < tmpPtr) {
        tmpPtr = tmpPtr + ~(*(long *)((long)pvVar6 + 0x60) - *(long *)((long)pvVar6 + 0x58));
      }
      value = (uint)bVar2 << 0x18 | (uint)bVar3 << 0x10 | (uint)bVar4 << 8 | (uint)*tmpPtr;
      if (*(int *)(*(long *)((long)pvVar6 + 0x38) + 0x40) == 0x16) {
        value = value << 6;
      }
      if (0 < *(int *)(*(long *)((long)pvVar6 + 0x40) + 0x2c)) {
        value = value << (ulong)(*(uint *)(*(long *)((long)pvVar6 + 0x40) + 0x2c) & 0x1f);
      }
      uVar5 = value >> (ulong)(0x20U - nbits & 0x1f);
    }
  }
  return uVar5;
}

