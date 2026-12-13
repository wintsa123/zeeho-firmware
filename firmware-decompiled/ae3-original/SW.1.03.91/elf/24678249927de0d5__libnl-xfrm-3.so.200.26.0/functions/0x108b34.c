// 功能：功能未能确认；可见对 xfrmnl_ltime_cfg_clone、nl_addr_clone 的调用。
// rea decompile_all
// name: FUN_00108b34
// address: 0x108b34
// body: available
// range: 0x108b34-0x108d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108b34(long param_1,long param_2)

{
  size_t __size;
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  if (*(long *)(param_2 + 0x38) == 0) {
LAB_00108b54:
    if (*(long *)(param_2 + 0x58) != 0) {
      lVar4 = xfrmnl_ltime_cfg_clone();
      *(long *)(param_1 + 0x58) = lVar4;
      if (lVar4 == 0) goto LAB_00108c9c;
    }
    if (*(long *)(param_2 + 0x40) != 0) {
      lVar4 = nl_addr_clone();
      *(long *)(param_1 + 0x40) = lVar4;
      if (lVar4 == 0) goto LAB_00108c9c;
    }
    if (*(long *)(param_2 + 0x50) != 0) {
      lVar4 = nl_addr_clone();
      *(long *)(param_1 + 0x50) = lVar4;
      if (lVar4 == 0) goto LAB_00108c9c;
    }
    if (*(long *)(param_2 + 0xa0) != 0) {
      uVar5 = (ulong)((*(int *)(*(long *)(param_2 + 0xa0) + 0x40) + 7U >> 3) + 0x48);
      pvVar1 = calloc(1,uVar5);
      *(void **)(param_1 + 0xa0) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00108c9c;
      memcpy(pvVar1,*(void **)(param_2 + 0xa0),uVar5);
    }
    if (*(long *)(param_2 + 0xa8) != 0) {
      uVar5 = (ulong)((*(int *)(*(long *)(param_2 + 0xa8) + 0x40) + 7U >> 3) + 0x48);
      pvVar1 = calloc(1,uVar5);
      *(void **)(param_1 + 0xa8) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00108c9c;
      memcpy(pvVar1,*(void **)(param_2 + 0xa8),uVar5);
    }
    if (*(long *)(param_2 + 0xb0) != 0) {
      uVar5 = (ulong)((*(int *)(*(long *)(param_2 + 0xb0) + 0x40) + 7U >> 3) + 0x44);
      pvVar1 = calloc(1,uVar5);
      *(void **)(param_1 + 0xb0) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00108c9c;
      memcpy(pvVar1,*(void **)(param_2 + 0xb0),uVar5);
    }
    if (*(long *)(param_2 + 0xb8) != 0) {
      uVar5 = (ulong)((*(int *)(*(long *)(param_2 + 0xb8) + 0x40) + 7U >> 3) + 0x44);
      pvVar1 = calloc(1,uVar5);
      *(void **)(param_1 + 0xb8) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00108c9c;
      memcpy(pvVar1,*(void **)(param_2 + 0xb8),uVar5);
    }
    if (*(long *)(param_2 + 0xc0) != 0) {
      puVar2 = calloc(1,0x10);
      *(undefined8 **)(param_1 + 0xc0) = puVar2;
      if (puVar2 == (undefined8 *)0x0) goto LAB_00108c9c;
      uVar3 = (*(undefined8 **)(param_2 + 0xc0))[1];
      *puVar2 = **(undefined8 **)(param_2 + 0xc0);
      puVar2[1] = uVar3;
    }
    if (*(long *)(param_2 + 0xd0) != 0) {
      lVar4 = nl_addr_clone();
      *(long *)(param_1 + 0xd0) = lVar4;
      if (lVar4 == 0) goto LAB_00108c9c;
    }
    if (*(long *)(param_2 + 0xe0) != 0) {
      __size = (ulong)*(ushort *)(*(long *)(param_2 + 0xe0) + 6) + 8;
      pvVar1 = calloc(1,__size);
      *(void **)(param_1 + 0xe0) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00108c9c;
      memcpy(pvVar1,*(void **)(param_2 + 0xe0),__size);
    }
    if (*(int **)(param_2 + 0x100) != (int *)0x0) {
      uVar5 = (ulong)(uint)((**(int **)(param_2 + 0x100) + 6) * 4);
      pvVar1 = calloc(1,uVar5);
      *(void **)(param_1 + 0x100) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00108c9c;
      memcpy(pvVar1,*(void **)(param_2 + 0x100),uVar5);
    }
    uVar3 = 0;
  }
  else {
    lVar4 = xfrmnl_sel_clone();
    *(long *)(param_1 + 0x38) = lVar4;
    if (lVar4 != 0) goto LAB_00108b54;
LAB_00108c9c:
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}

