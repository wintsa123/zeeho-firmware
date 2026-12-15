// 功能：功能未能确认；可见对 sipro_decode_init 的调用。
// rea decompile_all
// name: AudioSIPRra_decode_init
// address: 0x105d78
// body: available
// range: 0x105d78-0x105e03 inclusive
// range: 0x105e08-0x105e0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105e00 to 0x1041c0 sipro_decode_init (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
AudioSIPRra_decode_init
          (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,long param_5)

{
  undefined8 uVar1;
  
  *(code **)(param_1 + 0x48) = sipro_decode_getmaxsize;
  *(code **)(param_1 + 0x50) = sipro_decode_getchannels;
  *(code **)(param_1 + 0x68) = sipro_decode_getdelay;
  *(code **)(param_1 + 0x70) = sipro_decode_close;
  *(code **)(param_1 + 0x28) = sipro_decode_init;
  *(code **)(param_1 + 0x30) = sipro_decode_reset;
  *(code **)(param_1 + 0x38) = sipro_decode_conceal;
  *(code **)(param_1 + 0x40) = sipro_decode_decode;
  *(code **)(param_1 + 0x58) = sipro_decode_getchannelmask;
  *(code **)(param_1 + 0x60) = sipro_decode_getrate;
  if (param_5 == 0) {
    return 0;
  }
  uVar1 = sipro_decode_init(param_3,param_4,param_5,param_1 + 0x78,*(undefined8 *)(param_1 + 0x10),
                            *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  return uVar1;
}

