// 功能：功能未能确认；可见对 memcpy、_nettle_sha512_compress 的调用。
// rea decompile_all
// name: nettle_sha512_update
// address: 0x11bb34
// body: available
// range: 0x11bb34-0x11bc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_sha512_update(long param_1,size_t param_2,void *param_3)

{
  void *__dest;
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  
  __dest = (void *)(param_1 + 0x50);
  uVar1 = *(uint *)(param_1 + 0xd0);
  if (uVar1 != 0) {
    uVar4 = (ulong)(0x80 - uVar1);
    if (param_2 < uVar4) {
      memcpy((void *)((long)__dest + (ulong)uVar1),param_3,param_2);
      uVar4 = (ulong)(uint)(*(int *)(param_1 + 0xd0) + (int)param_2);
      goto LAB_0011bb90;
    }
    memcpy((void *)((long)__dest + (ulong)uVar1),param_3,uVar4);
    param_3 = (void *)((long)param_3 + uVar4);
    _nettle_sha512_compress(param_1,__dest,&DAT_0012c2f8);
    param_2 = param_2 - uVar4;
    lVar6 = *(long *)(param_1 + 0x40) + 1;
    *(long *)(param_1 + 0x40) = lVar6;
    lVar2 = *(long *)(param_1 + 0x48);
    if (lVar6 == 0) {
      lVar2 = lVar2 + 1;
    }
    *(long *)(param_1 + 0x48) = lVar2;
  }
  lVar6 = (param_2 >> 7) * 0x80;
  pvVar5 = param_3;
  while ((void *)((long)pvVar5 + 0x80) != (void *)((long)param_3 + lVar6 + 0x80)) {
    _nettle_sha512_compress(param_1,pvVar5,&DAT_0012c2f8);
    lVar2 = *(long *)(param_1 + 0x40) + 1;
    *(long *)(param_1 + 0x40) = lVar2;
    lVar3 = *(long *)(param_1 + 0x48);
    if (lVar2 == 0) {
      lVar3 = lVar3 + 1;
    }
    *(long *)(param_1 + 0x48) = lVar3;
    pvVar5 = (void *)((long)pvVar5 + 0x80);
  }
  uVar4 = param_2 + (param_2 >> 7) * -0x80;
  memcpy(__dest,(void *)((long)param_3 + lVar6),uVar4);
LAB_0011bb90:
  *(int *)(param_1 + 0xd0) = (int)uVar4;
  return;
}

