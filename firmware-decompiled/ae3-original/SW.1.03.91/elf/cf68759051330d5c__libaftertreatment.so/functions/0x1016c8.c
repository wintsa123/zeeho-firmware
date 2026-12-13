// 功能：功能未能确认；可见对 GetVeOpsS、CdcVeInit 的调用。
// rea decompile_all
// name: ATMCreate2
// address: 0x1016c8
// body: available
// range: 0x1016c8-0x10176f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f74393afb2baacc5c34c1e80077e8e6711da4272c19637060c612e6ee2152f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ATMInstant ATMCreate2(void)

{
  VeOpsS *veops;
  void *pVeOpsSelf_00;
  ATMInstant pvVar1;
  ScMemOpsS *pMemOps_00;
  VeConfig mVeConfig;
  ScMemOpsS *pMemOps;
  void *pVeOpsSelf;
  VeOpsS *pVeOps;
  
  veops = (VeOpsS *)GetVeOpsS(0);
  memset(&mVeConfig,0,0x30);
  mVeConfig.nDecoderFlag = 1;
  mVeConfig.bNotSetVeFreq = 1;
  pVeOpsSelf_00 = CdcVeInit(veops,&mVeConfig);
  if (pVeOpsSelf_00 == (void *)0x0) {
    printf("%s: %s <%s:%u>: \x1b[40;31minit ve ops failed\x1b[0m\n",_SDDestory,"cedarc","ATMCreate2"
           ,0xbf);
    pvVar1 = (ATMInstant)0x0;
  }
  else {
    pMemOps_00 = (ScMemOpsS *)MemAdapterGetOpsS();
    pvVar1 = ATMCreate(pMemOps_00,veops,pVeOpsSelf_00);
  }
  return pvVar1;
}

