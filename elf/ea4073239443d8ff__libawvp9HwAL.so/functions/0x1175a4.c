// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: Vp9ConfigBitStreamRegister
// address: 0x1175a4
// body: available
// range: 0x1175a4-0x117a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9ConfigBitStreamRegister(Vp9HwDecode *pVp9HwDec)

{
  regVP9_BITS_OFFSET_ADDR *prVar1;
  regVP9_BITS_END_ADDR *prVar2;
  regVP9_BITS_LEN_ADDR *prVar3;
  regVP9_BITS_BASE_ADDR *prVar4;
  uint uVar5;
  u32 uVar6;
  ScMemOpsS_conflict *memops;
  void *pvVar7;
  void *pvVar8;
  Vp9HwDecode *pVp9HwDec_local;
  u32 *pdwTemp;
  u32 nHeaderBytes;
  ScMemOpsS_conflict *_memops;
  uintptr_t streamstart_address;
  uintptr_t streamend_address;
  u32 data_len;
  u32 nByteOffset;
  
  memops = pVp9HwDec->memops;
  uVar6 = (pVp9HwDec->sbmInfo).real_data_len[(int)(uint)(pVp9HwDec->sbmInfo).nFrameNums];
  pvVar7 = CdcMemGetPhysicAddress(memops,(pVp9HwDec->sbmInfo).pSbmBuf);
  pvVar8 = CdcMemGetPhysicAddress(memops,(pVp9HwDec->sbmInfo).pSbmBufEnd);
  uVar5 = pVp9HwDec->frame_tag_size + pVp9HwDec->offset_to_dct_parts;
  if ((pVp9HwDec->sbmInfo).pSbmBufEnd < (pVp9HwDec->sbmInfo).pDataPtr + uVar5) {
  }
  else {
  }
  vp9_bits_offset_reg44.reserved0 = 0;
  vp9_bits_offset_reg44.bits_offset = vp9_bits_offset_reg44;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar1 = (regVP9_BITS_OFFSET_ADDR *)(uVp9RegisterBaseAddr + 0x44);
    prVar1->bits_offset = vp9_bits_offset_reg44;
    prVar1->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x44--bits offset:0x%08x\n\n",_abort,"cedarc",
           "Vp9ConfigBitStreamRegister",0x3de,(uint)vp9_bits_offset_reg44);
  }
  vp9_bits_end_reg4c.bitstream_end_addr = (ulong)pvVar8 >> 10;
  vp9_bits_end_reg4c.reserved0 = 0;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar2 = (regVP9_BITS_END_ADDR *)(uVp9RegisterBaseAddr + 0x4c);
    prVar2->reserved0 = 0;
    prVar2->bitstream_end_addr = (ulong)pvVar8 >> 10;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x4C--bits end addr:0x%08x\n\n",_abort,"cedarc",
           "Vp9ConfigBitStreamRegister",0x3ea,(uint)vp9_bits_end_reg4c);
  }
  uVar5 = (uVar6 - uVar5) * 8;
  vp9_bits_len_reg48.reserved0 = 0;
  vp9_bits_len_reg48.bits_len = uVar5;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar3 = (regVP9_BITS_LEN_ADDR *)(uVp9RegisterBaseAddr + 0x48);
    prVar3->bits_len = uVar5;
    prVar3->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x48--bits length:0x%08x\n\n",_abort,"cedarc",
           "Vp9ConfigBitStreamRegister",0x3f6,(uint)vp9_bits_len_reg48);
  }
  vp9_bits_base_addr_reg40.reserved0 = 0;
  vp9_bits_base_addr_reg40.data_first = 1;
  vp9_bits_base_addr_reg40.data_last = 1;
  vp9_bits_base_addr_reg40.data_valid = 1;
  vp9_bits_base_addr_reg40.bitstream_base_addr = (ulong)pvVar7 >> 8;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar4 = (regVP9_BITS_BASE_ADDR *)(uVp9RegisterBaseAddr + 0x40);
    prVar4->bitstream_base_addr = (ulong)pvVar7 >> 8;
    prVar4->reserved0 = 0;
    prVar4->data_first = 1;
    prVar4->data_last = 1;
    prVar4->data_valid = 1;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x40--bits start addr:0x%08x\n\n",_abort,"cedarc",
           "Vp9ConfigBitStreamRegister",0x405,(uint)vp9_bits_base_addr_reg40);
  }
  return;
}

