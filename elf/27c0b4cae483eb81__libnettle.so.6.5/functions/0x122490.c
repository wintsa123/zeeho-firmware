// 功能：功能未能确认；可见对 nettle_sha256_update、nettle_sha256_digest 的调用。
// rea decompile_all
// name: nettle_yarrow256_fast_reseed
// address: 0x122490
// body: available
// range: 0x122490-0x1225df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_yarrow256_fast_reseed(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined2 local_b8;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [96];
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_001223c4(param_1,auStack_70);
    FUN_001223c4(param_1,auStack_60);
    nettle_sha256_update(param_1,0x20,auStack_70);
  }
  nettle_sha256_digest(param_1,0x20,&local_b0);
  local_90 = local_b0;
  uStack_88 = uStack_a8;
  local_80 = local_a0;
  uStack_78 = uStack_98;
  iVar3 = 0;
  while (iVar3 = iVar3 + 1, iVar3 != 0x5dc) {
    nettle_sha256_init(auStack_70);
    local_b8 = 0;
    local_b6 = (undefined1)((uint)iVar3 >> 8);
    local_b5 = (undefined1)iVar3;
    nettle_sha256_update(auStack_70,0x20,&local_b0);
    nettle_sha256_update(auStack_70,0x20,&local_90);
    nettle_sha256_update(auStack_70,4,&local_b8);
    nettle_sha256_digest(auStack_70,0x20,&local_b0);
  }
  nettle_aes256_set_encrypt_key(param_1 + 0xe4,&local_b0);
  *(undefined4 *)(param_1 + 0xe0) = 1;
  *(undefined8 *)(param_1 + 0x1d4) = 0;
  *(undefined8 *)(param_1 + 0x1dc) = 0;
  nettle_aes256_encrypt(param_1 + 0xe4,0x10,(undefined8 *)(param_1 + 0x1d4));
  uVar1 = *(uint *)(param_1 + 0x1e4);
  for (lVar2 = 0; (uint)lVar2 < uVar1; lVar2 = lVar2 + 1) {
    *(undefined4 *)(*(long *)(param_1 + 0x1e8) + lVar2 * 0xc) = 0;
  }
  return;
}

