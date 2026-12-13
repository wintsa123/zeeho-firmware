// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00100e14
// address: 0x100e14
// body: available
// range: 0x100e14-0x100f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: de7ad289fff4110f97de3dbdfd47cbff24dca5a83d018d5569ba7598e28b8b30
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100f54 to 0x100c70 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00100e14(long param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x28) >> 6 & 1) != 0) {
    printf(" --hmark-sport-mask 0x%04x",
           (uint)(*(ushort *)(param_1 + 0x20) >> 8) | (*(ushort *)(param_1 + 0x20) & 0xff00ff) << 8)
    ;
  }
  if ((*(uint *)(param_1 + 0x28) >> 7 & 1) != 0) {
    printf(" --hmark-dport-mask 0x%04x",
           (uint)(*(ushort *)(param_1 + 0x22) >> 8) | (*(ushort *)(param_1 + 0x22) & 0xff00ff) << 8)
    ;
  }
  if ((*(uint *)(param_1 + 0x28) >> 3 & 1) != 0) {
    uVar1 = (*(uint *)(param_1 + 0x20) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x20) & 0xff00ff) << 8;
    printf(" --hmark-spi-mask 0x%08x",uVar1 >> 0x10 | uVar1 << 0x10);
  }
  if ((*(uint *)(param_1 + 0x28) >> 4 & 1) != 0) {
    printf(" --hmark-sport 0x%04x",
           (uint)(*(ushort *)(param_1 + 0x24) >> 8) | (*(ushort *)(param_1 + 0x24) & 0xff00ff) << 8)
    ;
  }
  if ((*(uint *)(param_1 + 0x28) >> 5 & 1) != 0) {
    printf(" --hmark-dport 0x%04x",
           (uint)(*(ushort *)(param_1 + 0x26) >> 8) | (*(ushort *)(param_1 + 0x26) & 0xff00ff) << 8)
    ;
  }
  if ((*(uint *)(param_1 + 0x28) >> 2 & 1) != 0) {
    uVar1 = (*(uint *)(param_1 + 0x24) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x24) & 0xff00ff) << 8;
    printf(" --hmark-spi 0x%08x",uVar1 >> 0x10 | uVar1 << 0x10);
  }
  if ((*(uint *)(param_1 + 0x28) >> 8 & 1) != 0) {
    printf(" --hmark-proto-mask 0x%02x",(uint)*(ushort *)(param_1 + 0x2c));
  }
  if ((*(uint *)(param_1 + 0x28) >> 9 & 1) != 0) {
    printf(" --hmark-rnd 0x%08x",*(uint *)(param_1 + 0x30));
  }
  if ((*(uint *)(param_1 + 0x28) >> 10 & 1) != 0) {
    printf(" --hmark-mod %u",*(uint *)(param_1 + 0x34));
  }
  if ((*(uint *)(param_1 + 0x28) >> 0xb & 1) != 0) {
    printf(" --hmark-offset %u",*(uint *)(param_1 + 0x38));
  }
  if ((*(uint *)(param_1 + 0x28) >> 0xc & 1) == 0) {
    return *(uint *)(param_1 + 0x28);
  }
  uVar1 = printf(" --hmark-tuple ct");
  return uVar1;
}

