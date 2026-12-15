// 功能：功能未能确认；可见对 nettle_aes128_encrypt、memcpy 的调用。
// rea decompile_all
// name: FUN_00120d68
// address: 0x120d68
// body: available
// range: 0x120d68-0x120e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00120d68(undefined8 param_1,undefined1 param_2,ulong param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined4 local_8;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  uVar3 = param_3 >> 4 & 0xfffffff;
  local_10 = 0;
  local_c = 0;
  lVar2 = 1;
  local_a = 0;
  lVar4 = param_4;
  local_9 = param_2;
  while( true ) {
    local_1 = (undefined1)lVar2;
    local_2 = (undefined1)((ulong)lVar2 >> 8);
    local_3 = (undefined1)((ulong)lVar2 >> 0x10);
    local_4 = (undefined1)((ulong)lVar2 >> 0x18);
    if (lVar2 == uVar3 + 1) break;
    local_8 = 0;
    lVar2 = lVar2 + 1;
    nettle_aes128_encrypt(param_1,0x10,lVar4,&local_10);
    lVar4 = lVar4 + 0x10;
  }
  uVar1 = (int)param_3 + (int)uVar3 * -0x10;
  if (uVar1 != 0) {
    local_8 = 0;
    nettle_aes128_encrypt(param_1,0x10,&local_10,&local_10);
    memcpy((void *)(param_4 + uVar3 * 0x10),&local_10,(ulong)uVar1);
  }
  return;
}

