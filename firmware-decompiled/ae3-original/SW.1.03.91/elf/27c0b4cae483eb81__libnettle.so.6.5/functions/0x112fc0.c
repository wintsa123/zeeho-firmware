// 功能：功能未能确认。
// rea decompile_all
// name: nettle_gcm_set_key
// address: 0x112fc0
// body: available
// range: 0x112fc0-0x1130db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_gcm_set_key(ulong *param_1,undefined8 param_2,code *param_3)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  (*param_3)(param_2,0x10,param_1 + 0x100,param_1);
  iVar5 = 8;
  uVar3 = 0x80;
  while( true ) {
    uVar6 = uVar3 >> 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
    uVar4 = param_1[(uVar3 & 0xfffffffe) * 2];
    uVar3 = param_1[(uVar3 & 0xfffffffe) * 2 + 1];
    param_1[uVar6 * 2 + 1] =
         uVar3 >> 1 & 0x7f7f7f7f7f7f7f7f | (uVar3 & 0x1010101010101) << 0xf | uVar4 >> 0x31 & 0x80;
    param_1[uVar6 * 2] =
         (uVar4 >> 1 & 0x7f7f7f7f7f7f7f7f | (uVar4 & 0x1010101010101) << 0xf) ^
         -(uVar3 >> 0x38 & 1) & 0xe1;
    uVar3 = uVar6;
  }
  iVar5 = 7;
  uVar3 = 2;
  do {
    iVar2 = 1;
    puVar1 = param_1;
    do {
      uVar6 = (ulong)(uint)((int)uVar3 + iVar2);
      iVar2 = iVar2 + 1;
      param_1[uVar6 * 2] = param_1[uVar3 * 2] ^ puVar1[2];
      param_1[uVar6 * 2 + 1] = (param_1 + uVar3 * 2)[1] ^ puVar1[3];
      puVar1 = puVar1 + 2;
    } while (iVar2 != (int)uVar3);
    uVar3 = (ulong)(uint)(iVar2 * 2);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

