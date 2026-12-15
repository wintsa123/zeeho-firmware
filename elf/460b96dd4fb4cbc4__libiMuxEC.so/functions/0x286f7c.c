// 功能：功能未能确认；可见对 DES_encrypt2 的调用。
// rea decompile_all
// name: FUN_00286f7c
// address: 0x286f7c
// body: available
// range: 0x286f7c-0x286f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00286f7c(uint *param_1,DES_key_schedule *param_2,DES_key_schedule *param_3,
                 DES_key_schedule *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (*param_1 ^ param_1[1] >> 4) & 0xf0f0f0f;
  uVar2 = *param_1 ^ uVar1;
  uVar3 = param_1[1] ^ uVar1 << 4;
  uVar1 = uVar3 ^ uVar2 >> 0x10;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar2 = uVar2 ^ uVar1 << 0x10;
  uVar1 = (uVar2 ^ uVar3 >> 2) & 0x33333333;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = (uVar3 ^ uVar2 >> 8) & 0xff00ff;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar2 ^ uVar3 >> 1) & 0x55555555;
  *param_1 = uVar2 ^ uVar1;
  param_1[1] = uVar3 ^ uVar1 << 1;
  DES_encrypt2(param_1,param_2,1);
  DES_encrypt2(param_1,param_3,0);
  DES_encrypt2(param_1,param_4,1);
  uVar1 = (*param_1 ^ param_1[1] >> 1) & 0x55555555;
  uVar2 = *param_1 ^ uVar1;
  uVar3 = param_1[1] ^ uVar1 << 1;
  uVar1 = (uVar3 ^ uVar2 >> 8) & 0xff00ff;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar2 ^ uVar3 >> 2) & 0x33333333;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = uVar3 ^ uVar2 >> 0x10;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar2 = uVar2 ^ uVar1 << 0x10;
  uVar1 = (uVar2 ^ uVar3 >> 4) & 0xf0f0f0f;
  *param_1 = uVar2 ^ uVar1;
  param_1[1] = uVar3 ^ uVar1 << 4;
  return;
}

