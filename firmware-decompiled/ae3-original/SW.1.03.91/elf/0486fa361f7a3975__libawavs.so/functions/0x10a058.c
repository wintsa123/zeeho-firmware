// 功能：功能未能确认。
// rea decompile_all
// name: AvsConfigureTriggerRegister
// address: 0x10a058
// body: available
// range: 0x10a058-0x10a2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AvsConfigureTriggerRegister(AvsDecodeInfo *pAvsDec,u8 processDataType)

{
  uint uVar1;
  u32 uVar2;
  u32 uVar3;
  regVldBitStrAddr rVar4;
  regFuncCtrl rVar5;
  u8 *puVar6;
  u8 *puVar7;
  u8 *puVar8;
  u8 processDataType_local;
  AvsDecodeInfo *pAvsDec_local;
  uintptr_t *pdwTemp;
  u32 nByteLen;
  u32 nRemainLen;
  u32 nByteOffset;
  
  rVar5 = avsFuncCtrl_reg20;
  puVar6 = (pAvsDec->sbmInfo).pReadPtr;
  puVar7 = (pAvsDec->sbmInfo).pSbmBuf;
  puVar8 = (pAvsDec->sbmInfo).pReadPtr;
  uVar2 = (pAvsDec->sbmInfo).nSbmDataSize;
  uVar3 = (pAvsDec->sbmInfo).nSbmDataSize;
  avsFuncCtrl_reg20.avs_demulate_enable = 0;
  *(uint *)(uAvsRegisterBaseAddr + 0x20) = (uint)rVar5 & 0xfbffffff;
  uVar1 = ((int)puVar6 - (int)puVar7 & 0x3ffffffU) << 3;
  _avsVldOffset_reg34 = (ulong)uVar1;
  *(uint *)(uAvsRegisterBaseAddr + 0x34) = uVar1;
  uVar1 = (uVar3 - ((int)puVar8 + uVar2 & 3) & 0x1ffffff) << 3;
  _avsVldBitLen_reg38 = (ulong)uVar1;
  *(uint *)(uAvsRegisterBaseAddr + 0x38) = uVar1;
  rVar4 = avsVldBitAddr_reg30;
  avsVldBitAddr_reg30.first_slice_data = 1;
  avsVldBitAddr_reg30.last_slice_data = 1;
  avsVldBitAddr_reg30.slice_data_valid = 1;
  *(uint *)(uAvsRegisterBaseAddr + 0x30) = (uint)rVar4 | 0x70000000;
  _avsTrigType_reg24 = 0x17;
  *(undefined4 *)(uAvsRegisterBaseAddr + 0x24) = 0x17;
  if (processDataType == '\f') {
    _avsTrigType_reg24 = 0xc;
    *(undefined4 *)(uAvsRegisterBaseAddr + 0x24) = 0xc;
  }
  return;
}

