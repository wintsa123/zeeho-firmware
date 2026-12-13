// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: AvsConfigureDecodeExtraDataBuffer
// address: 0x10a2c0
// body: available
// range: 0x10a2c0-0x10a53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AvsConfigureDecodeExtraDataBuffer(AvsDecodeContext *pAvsContext,char *buf,int len)

{
  uint uVar1;
  regVldBitStrAddr rVar2;
  uint uVar3;
  void *pvVar4;
  int len_local;
  char *buf_local;
  AvsDecodeContext *pAvsContext_local;
  uintptr_t *pdwTemp;
  u32 vbvBufEndPhyAddr;
  u32 uVbvBufPhyLowAddr;
  u32 uVbvBufPhyHighAddr;
  u32 vbvBufPhyAddr;
  ScMemOpsS *_memops;
  uintptr_t tmpaddr;
  
  pvVar4 = CdcMemGetPhysicAddress((pAvsContext->vconfig).memops,buf);
  uVar3 = (uint)pvVar4;
  uVar1 = (len + uVar3) - 1;
  avsVldBitAddr_reg30.reserved0 = 0;
  avsVldBitAddr_reg30.first_slice_data = 0;
  avsVldBitAddr_reg30.last_slice_data = 0;
  avsVldBitAddr_reg30.slice_data_valid = 1;
  avsVldBitAddr_reg30.vbv_byte_base_addr = (uVar3 >> 4 & 0xffffff) << 4 | uVar3 >> 0x1c;
  rVar2 = avsVldBitAddr_reg30;
  _avsVldBitAddr_reg30 = (ulong)(uint)avsVldBitAddr_reg30;
  *(regVldBitStrAddr *)(uAvsRegisterBaseAddr + 0x30) = rVar2;
  _avsVldEndAddr_reg3c = (ulong)uVar1;
  *(uint *)(uAvsRegisterBaseAddr + 0x3c) = uVar1;
  _avsVldOffset_reg34 = 0;
  *(undefined4 *)(uAvsRegisterBaseAddr + 0x34) = 0;
  uVar1 = (len & 0x1ffffffU) << 3;
  _avsVldBitLen_reg38 = (ulong)uVar1;
  *(uint *)(uAvsRegisterBaseAddr + 0x38) = uVar1;
  _avsVldBitAddr_reg30 = _avsVldBitAddr_reg30 | 0x70000000;
  *(int *)(uAvsRegisterBaseAddr + 0x30) = (int)_avsVldBitAddr_reg30;
  _avsTrigType_reg24 = 0x17;
  *(undefined4 *)(uAvsRegisterBaseAddr + 0x24) = 0x17;
  return;
}

