// 功能：功能未能确认；可见对 Avs2CuGetChromaQp、DAVS2_CLIP3 的调用。
// rea decompile_all
// name: Avs2DeblockInitFrameParames
// address: 0x109ce0
// body: available
// range: 0x109ce0-0x109e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2DeblockInitFrameParames(Avs2PicInf *pAvs2PicInf,Avs2Dec *pAvs2Dec)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  s32 sVar4;
  Avs2Dec *pAvs2Dec_local;
  Avs2PicInf *pAvs2PicInf_local;
  s32 QP_c;
  s32 QP;
  s32 shift;
  
  uVar1 = pAvs2Dec->pAvs2SeqInf->internalBitDepth - 8;
  iVar2 = pAvs2PicInf->pictureQp + uVar1 * -8;
  sVar4 = Avs2CuGetChromaQp(pAvs2PicInf,pAvs2PicInf->pictureQp,0);
  iVar3 = sVar4 + uVar1 * -8;
  sVar4 = DAVS2_CLIP3(0,0x3f,pAvs2PicInf->alphaOffset + iVar2);
  pAvs2PicInf->alpha = (uint)""[sVar4] << (ulong)(uVar1 & 0x1f);
  sVar4 = DAVS2_CLIP3(0,0x3f,pAvs2PicInf->betaOffset + iVar2);
  pAvs2PicInf->beta = (uint)""[sVar4] << (ulong)(uVar1 & 0x1f);
  sVar4 = DAVS2_CLIP3(0,0x3f,pAvs2PicInf->alphaOffset + iVar3);
  pAvs2PicInf->alphaC = (uint)""[sVar4] << (ulong)(uVar1 & 0x1f);
  sVar4 = DAVS2_CLIP3(0,0x3f,pAvs2PicInf->betaOffset + iVar3);
  pAvs2PicInf->betaC = (uint)""[sVar4] << (ulong)(uVar1 & 0x1f);
  return;
}

