// 功能：功能未能确认；可见对 dtls1_do_write、dtls1_buffer_message 的调用。
// rea decompile_all
// name: dtls1_send_change_cipher_spec
// address: 0x21c6f0
// body: available
// range: 0x21c6f0-0x21c7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21c718 to 0x198180 dtls1_do_write (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x21c7c0 to 0x198180 dtls1_do_write (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dtls1_send_change_cipher_spec(int *param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  long lVar3;
  undefined1 *puVar4;
  
  if (param_1[0x12] != param_2) {
    dtls1_do_write(param_1,0x14);
    return;
  }
  puVar4 = *(undefined1 **)(*(long *)(param_1 + 0x14) + 8);
  *puVar4 = 1;
  lVar3 = *(long *)(param_1 + 0x22);
  iVar1 = *param_1;
  sVar2 = *(short *)(lVar3 + 0x232);
  *(short *)(lVar3 + 0x230) = sVar2;
  param_1[0x18] = 1;
  if (iVar1 == 0x100) {
    *(short *)(lVar3 + 0x232) = sVar2 + 1;
    puVar4[1] = (char)((ushort)sVar2 >> 8);
    puVar4[2] = (char)*(undefined2 *)(*(long *)(param_1 + 0x22) + 0x230);
    lVar3 = *(long *)(param_1 + 0x22);
    param_1[0x18] = param_1[0x18] + 2;
    sVar2 = *(short *)(lVar3 + 0x230);
  }
  param_1[0x19] = 0;
  *(undefined8 *)(lVar3 + 0x298) = 0;
  *(short *)(lVar3 + 0x2a0) = sVar2;
  *(undefined1 *)(lVar3 + 0x290) = 1;
  *(undefined8 *)(lVar3 + 0x2b0) = 0;
  *(undefined8 *)(lVar3 + 0x2a8) = 0;
  dtls1_buffer_message(param_1,1);
  param_1[0x12] = param_3;
  dtls1_do_write(param_1,0x14);
  return;
}

