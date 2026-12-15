// 功能：功能未能确认；可见对 memset、printf 的调用。
// rea decompile_all
// name: HevcGetbitsHardware
// address: 0x11ea74
// body: available
// range: 0x11ea74-0x11ebc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 HevcGetbitsHardware(size_addr RegBaseAddr,u32 nBits)

{
  regHEVC_TRIGGER_TYPE *prVar1;
  u32 nBits_local;
  size_addr RegBaseAddr_local;
  regHEVC_FUNCTION_STATUS reg38;
  u32 *pdwTemp;
  u32 value;
  u32 i;
  
  regHEVC_TriggerType_reg34.r1 = 0;
  regHEVC_TriggerType_reg34.n_bits = nBits;
  regHEVC_TriggerType_reg34.r0 = 0;
  regHEVC_TriggerType_reg34.stcd_type = 0;
  regHEVC_TriggerType_reg34.trigger_type_pul = 2;
  prVar1 = (regHEVC_TRIGGER_TYPE *)(RegBaseAddr + 0x34);
  prVar1->trigger_type_pul = 2;
  prVar1->r1 = 0;
  prVar1->n_bits = nBits;
  prVar1->r0 = 0;
  prVar1->stcd_type = 0;
  memset(&reg38,0,4);
  i = 0;
  do {
    if ((*(uint *)(RegBaseAddr + 0x38) >> 8 & 1) == 0) {
      return *(u32 *)(RegBaseAddr + 0xdc);
    }
    i = i + 1;
  } while (i < 0x200001);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:   HevcGetbitsHardware() over time return 0 \n",___gmon_start__,"cedarc",
           "HevcGetbitsHardware",0x117);
  }
  return 0;
}

