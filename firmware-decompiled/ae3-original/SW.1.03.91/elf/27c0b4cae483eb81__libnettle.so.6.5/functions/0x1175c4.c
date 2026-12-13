// 功能：功能未能确认；可见对 memcpy、_nettle_poly1305_block 的调用。
// rea decompile_all
// name: nettle_poly1305_aes_update
// address: 0x1175c4
// body: available
// range: 0x1175c4-0x1176ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_poly1305_aes_update(long param_1,size_t param_2,void *param_3)

{
  void *__dest;
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  
  __dest = (void *)(param_1 + 0x38);
  uVar1 = *(uint *)(param_1 + 0x48);
  pvVar2 = param_3;
  if (uVar1 != 0) {
    uVar3 = (ulong)(0x10 - uVar1);
    if (param_2 < uVar3) {
      memcpy((void *)((long)__dest + (ulong)uVar1),param_3,param_2);
      uVar3 = (ulong)(uint)(*(int *)(param_1 + 0x48) + (int)param_2);
      goto LAB_0011761c;
    }
    param_2 = param_2 - uVar3;
    pvVar2 = (void *)((long)param_3 + uVar3);
    memcpy((void *)((long)__dest + (ulong)uVar1),param_3,uVar3);
    _nettle_poly1305_block(param_1,__dest,1);
  }
  lVar5 = (param_2 >> 4) * 0x10;
  pvVar4 = pvVar2;
  while ((void *)((long)pvVar4 + 0x10) != (void *)((long)pvVar2 + lVar5 + 0x10)) {
    _nettle_poly1305_block(param_1,pvVar4,1);
    pvVar4 = (void *)((long)pvVar4 + 0x10);
  }
  uVar3 = param_2 + (param_2 >> 4) * -0x10;
  memcpy(__dest,(void *)((long)pvVar2 + lVar5),uVar3);
LAB_0011761c:
  *(int *)(param_1 + 0x48) = (int)uVar3;
  return;
}

