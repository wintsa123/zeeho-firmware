// 功能：功能未能确认；可见分配清零的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00140324
// address: 0x140324
// body: available
// range: 0x140324-0x14045b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00140324(uint *param_1,char *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  uint local_8 [2];
  
  uVar2 = *param_1;
  if (uVar2 == 0) {
    param_1[0] = 0x14;
    param_1[1] = 0;
    pvVar4 = calloc(0x14,0x18);
    *(void **)(param_1 + 2) = pvVar4;
  }
  else if (uVar2 <= param_1[1]) {
    pvVar7 = *(void **)(param_1 + 2);
    pvVar4 = realloc(pvVar7,(ulong)((uVar2 + 1) * 3 >> 1) * 0x18);
    *(void **)(param_1 + 2) = pvVar4;
    if (pvVar4 == (void *)0x0) {
      *(void **)(param_1 + 2) = pvVar7;
      return 0x11;
    }
  }
  for (uVar2 = *(uint *)(param_2 + 0x44); (uVar2 & 3) != 0; uVar2 = uVar2 + 1) {
  }
  snprintf((char *)local_8,5,"%s",param_2);
  sVar5 = strlen(param_2);
  if (sVar5 < 5) {
    uVar6 = (ulong)local_8[0];
  }
  else {
    uVar6 = FUN_0013feb8(param_2);
  }
  uVar3 = param_1[1];
  lVar8 = (ulong)uVar3 * 0x18;
  lVar1 = *(long *)(param_1 + 2) + lVar8;
  *(ulong *)(*(long *)(param_1 + 2) + lVar8) = uVar6;
  *(uint *)(lVar1 + 8) = local_8[0];
  *(uint *)(lVar1 + 0xc) = uVar2;
  uVar6 = (ulong)*(uint *)(param_2 + 0x44);
  pvVar4 = *(void **)(param_2 + 0x48);
  sVar5 = (uVar6 & 0xfffffffffffffffc) + 4;
  if ((*(uint *)(param_2 + 0x44) & 3) == 0) {
    sVar5 = uVar6;
  }
  pvVar7 = calloc(1,sVar5);
  pvVar4 = memcpy(pvVar7,pvVar4,uVar6);
  *(void **)(lVar1 + 0x10) = pvVar4;
  param_1[1] = uVar3 + 1;
  return 0;
}

