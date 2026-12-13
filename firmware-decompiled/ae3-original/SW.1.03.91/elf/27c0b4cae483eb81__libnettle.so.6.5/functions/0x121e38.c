// 功能：功能未能确认；可见对 memcpy、_nettle_umac_nh_n 的调用。
// rea decompile_all
// name: nettle_umac128_update
// address: 0x121e38
// body: available
// range: 0x121e38-0x121fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_umac128_update(long param_1,size_t param_2,void *param_3)

{
  void *__dest;
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  __dest = (void *)(param_1 + 0x6d0);
  uVar1 = *(uint *)(param_1 + 0x6c4);
  if (uVar1 != 0) {
    uVar4 = (ulong)(0x400 - uVar1);
    if (param_2 < uVar4) {
      memcpy((void *)((long)__dest + (ulong)uVar1),param_3,param_2);
      uVar4 = (ulong)(uint)(*(int *)(param_1 + 0x6c4) + (int)param_2);
      goto LAB_00121e94;
    }
    memcpy((void *)((long)__dest + (ulong)uVar1),param_3,uVar4);
    _nettle_umac_nh_n(&local_20,4,param_1,0x400,__dest);
    lVar2 = *(long *)(param_1 + 0x6c8);
    local_20 = local_20 + 0x2000;
    param_3 = (void *)((long)param_3 + uVar4);
    param_2 = param_2 - uVar4;
    local_18 = local_18 + 0x2000;
    local_10 = local_10 + 0x2000;
    local_8 = local_8 + 0x2000;
    *(long *)(param_1 + 0x6c8) = lVar2 + 1;
    _nettle_umac_l2(param_1 + 0x430,param_1 + 0x650,4,lVar2,&local_20);
  }
  lVar2 = (param_2 >> 10) * 0x400;
  pvVar5 = param_3;
  while ((void *)((long)pvVar5 + 0x400) != (void *)((long)param_3 + lVar2 + 0x400)) {
    _nettle_umac_nh_n(&local_20,4,param_1,0x400,pvVar5);
    lVar3 = *(long *)(param_1 + 0x6c8);
    local_20 = local_20 + 0x2000;
    local_18 = local_18 + 0x2000;
    local_10 = local_10 + 0x2000;
    local_8 = local_8 + 0x2000;
    *(long *)(param_1 + 0x6c8) = lVar3 + 1;
    _nettle_umac_l2(param_1 + 0x430,param_1 + 0x650,4,lVar3,&local_20);
    pvVar5 = (void *)((long)pvVar5 + 0x400);
  }
  uVar4 = param_2 + (param_2 >> 10) * -0x400;
  memcpy(__dest,(void *)((long)param_3 + lVar2),uVar4);
LAB_00121e94:
  *(int *)(param_1 + 0x6c4) = (int)uVar4;
  return;
}

