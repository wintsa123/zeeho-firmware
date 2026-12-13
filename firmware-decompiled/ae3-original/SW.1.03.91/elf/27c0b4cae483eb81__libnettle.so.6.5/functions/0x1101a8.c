// 功能：功能未能确认；可见对 _nettle_poly1305_block、nettle_poly1305_digest 的调用。
// rea decompile_all
// name: nettle_chacha_poly1305_digest
// address: 0x1101a8
// body: available
// range: 0x1101a8-0x110287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110284 to 0x108be0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_chacha_poly1305_digest(long param_1,size_t param_2,void *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  FUN_0010ff68();
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  local_10 = (undefined1)uVar1;
  local_9 = (undefined1)((ulong)uVar1 >> 0x38);
  local_a = (undefined1)((ulong)uVar1 >> 0x30);
  local_b = (undefined1)((ulong)uVar1 >> 0x28);
  local_c = (undefined1)((ulong)uVar1 >> 0x20);
  local_d = (undefined1)((ulong)uVar1 >> 0x18);
  local_e = (undefined1)((ulong)uVar1 >> 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x90);
  local_f = (undefined1)((ulong)uVar1 >> 8);
  local_8 = (undefined1)uVar2;
  local_1 = (undefined1)((ulong)uVar2 >> 0x38);
  local_2 = (undefined1)((ulong)uVar2 >> 0x30);
  local_3 = (undefined1)((ulong)uVar2 >> 0x28);
  local_4 = (undefined1)((ulong)uVar2 >> 0x20);
  local_5 = (undefined1)((ulong)uVar2 >> 0x18);
  local_6 = (undefined1)((ulong)uVar2 >> 0x10);
  local_7 = (undefined1)((ulong)uVar2 >> 8);
  _nettle_poly1305_block(param_1 + 0x40,&local_10,1);
  nettle_poly1305_digest(param_1 + 0x40,(void *)(param_1 + 0x78));
  memcpy(param_3,(void *)(param_1 + 0x78),param_2);
  return;
}

