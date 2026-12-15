// 功能：功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: Mpeg2VeIsr
// address: 0x10c99c
// body: available
// range: 0x10c99c-0x10caff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 Mpeg2VeIsr(Mpeg2DecodeInfo *pMpeg2Dec)

{
  uint uVar1;
  regVESTAT rVar2;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u32 uDwVal;
  u32 *pPdwTemp;
  u32 uDecodeResult;
  
  uDecodeResult = 0;
  uVar1 = *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x1c);
  rVar2 = (regVESTAT)((uint)vestat_reg1c & 0xfffffff8);
  if ((uVar1 & 2) != 0) {
    uDecodeResult = 2;
    vestat_reg1c.vld_mem_req = 0;
    vestat_reg1c.ve_error = 1;
    vestat_reg1c.ve_finish = 0;
    rVar2 = vestat_reg1c;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ve dec error.\n\n",_cdc_malloc,"cedarc","Mpeg2VeIsr",0x322);
      rVar2 = vestat_reg1c;
    }
  }
  vestat_reg1c = rVar2;
  if ((uVar1 & 1) != 0) {
    uDecodeResult = uDecodeResult | 1;
    vestat_reg1c = (regVESTAT)((uint)vestat_reg1c | 1);
  }
  if ((uVar1 & 4) != 0) {
    uDecodeResult = uDecodeResult | 4;
    vestat_reg1c = (regVESTAT)((uint)vestat_reg1c | 4);
  }
  *(regVESTAT *)(pMpeg2Dec->uRegisterBaseAddr + 0x1c) = vestat_reg1c;
  return uDecodeResult;
}

