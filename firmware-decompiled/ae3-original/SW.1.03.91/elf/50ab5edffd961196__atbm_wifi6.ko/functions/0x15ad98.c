// 功能：功能未能确认；可见对 _mcount、wsm_set_edca_params 的调用。
// rea decompile_all
// name: atbm_vif_setup
// address: 0x15ad98
// body: available
// range: 0x15ad98-0x15aee3 inclusive
// range: 0x15aef8-0x15aefb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_vif_setup(long param_1)

{
  code *pcVar1;
  int iVar2;
  
  _mcount();
  *(undefined2 *)(param_1 + 0x14) = 3;
  *(undefined1 *)(param_1 + 0x18) = 2;
  *(undefined2 *)(param_1 + 0x1a) = 0x5e0;
  *(undefined2 *)(param_1 + 0x16) = 7;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 200;
  *(undefined2 *)(param_1 + 0x2a) = 0xbc0;
  *(undefined1 *)(param_1 + 0x28) = 2;
  *(undefined2 *)(param_1 + 0x24) = 7;
  *(undefined2 *)(param_1 + 0x26) = 0xf;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0xf;
  *(undefined2 *)(param_1 + 0x36) = 0x3ff;
  *(undefined1 *)(param_1 + 0x38) = 3;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0xf;
  *(undefined2 *)(param_1 + 0x46) = 0x3ff;
  *(undefined1 *)(param_1 + 0x48) = 7;
  *(undefined2 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 200;
  *(undefined4 *)(param_1 + 0x3c) = 200;
  *(undefined4 *)(param_1 + 0x4c) = 200;
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar2 = wsm_set_edca_params(*(undefined8 *)(param_1 + 0x730),param_1 + 0x14,
                              *(undefined4 *)(param_1 + 8));
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x15aee4);
    (*pcVar1)();
  }
  iVar2 = atbm_set_uapsd_param(param_1,param_1 + 0x14);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x15aefc);
    (*pcVar1)();
  }
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  *(undefined4 *)(param_1 + 0xf4) = 0x28;
  *(undefined4 *)(param_1 + 0xf8) = 0x14;
  *(undefined1 *)(param_1 + 0x250) = 0xff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x133) = 3;
  *(undefined1 *)(param_1 + 0x137) = 0xdd;
  *(undefined1 *)(param_1 + 0x138) = 7;
  *(undefined1 *)(param_1 + 0x139) = 0x50;
  *(undefined1 *)(param_1 + 0x13a) = 0x6f;
  *(undefined1 *)(param_1 + 0x13b) = 0x9a;
  *(undefined1 *)(param_1 + 0x13f) = 0x2a;
  *(undefined1 *)(param_1 + 0x140) = 7;
  *(undefined1 *)(param_1 + 0x147) = 0x3d;
  *(undefined1 *)(param_1 + 0x148) = 7;
  *(undefined4 *)(param_1 + 0x1b8) = 1;
  return;
}

