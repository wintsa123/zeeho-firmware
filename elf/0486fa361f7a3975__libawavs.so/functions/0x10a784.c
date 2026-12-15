// 功能：功能未能确认；可见对 INSERT 的调用。
// rea decompile_all
// name: AvsHwGetSeVal
// address: 0x10a784
// body: available
// range: 0x10a784-0x10a8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

u32 AvsHwGetSeVal(u32 nBits)

{
  undefined1 uVar1;
  undefined2 uVar2;
  u32 nBits_local;
  u32 dwVal;
  uintptr_t *pdwTemp;
  u32 value;
  
  avsTrigType_reg24.n_bits = nBits;
  INSERT(avsTrigType_reg24._0_1_,4,0,4);
  uVar2 = CONCAT11(avsTrigType_reg24._1_1_,avsTrigType_reg24._0_1_);
  avsTrigType_reg24._0_1_ = uVar1;
  *(uint *)(uAvsRegisterBaseAddr + 0x24) = (uint)CONCAT62(ram0x0011f27a,uVar2) & 0xfffffff0 | 4;
  while( true ) {
    if ((*(uint *)(uAvsRegisterBaseAddr + 0x28) & 0x100) == 0) {
      return *(u32 *)(uAvsRegisterBaseAddr + 0xdc);
    }
    if ((*(uint *)(uAvsRegisterBaseAddr + 0x28) & 4) != 0) break;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Avs Hw Get SE Val invalid!\n",_cdc_malloc,"cedarc","AvsHwGetSeVal",
             0x10a);
    }
  }
  return 0;
}

