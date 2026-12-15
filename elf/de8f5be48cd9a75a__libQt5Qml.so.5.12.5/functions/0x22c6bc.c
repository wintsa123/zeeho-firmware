// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0022c6bc
// address: 0x22c6bc
// body: available
// range: 0x22c6bc-0x22c7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022c6bc(long *param_1,undefined8 param_2,void *param_3,uint param_4)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long *plVar4;
  void *__dest;
  undefined8 *puVar5;
  long *local_38;
  long local_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  void *local_10;
  undefined8 *puStack_8;
  
  local_30 = *(long *)(*(long *)*param_1 + 8);
  uStack_28 = *(undefined8 *)(local_30 + 8);
  if (*(char *)(local_30 + 0x10) == '\0') {
    plVar4 = *(long **)(local_30 + 8);
    lVar1 = ((long *)*param_1)[10];
    *(long **)(local_30 + 8) = plVar4 + 1;
    *plVar4 = lVar1;
    uVar2 = *(undefined8 *)(*param_1 + 0x40);
    puVar5 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar5 + 1;
    *puVar5 = uVar2;
    local_38 = plVar4;
    lVar1 = FUN_0022e1ac(&local_38);
    if (lVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*plVar4 + 8);
    }
    FUN_00214e20(auStack_20,&local_30,param_4 + iVar3,0,0);
    __dest = local_10;
    *puStack_8 = *(undefined8 *)(*param_1 + 0x48);
    lVar1 = FUN_0022e1ac(&local_38);
    if (lVar1 != 0) {
      memcpy(__dest,(void *)(*plVar4 + 0x10),(ulong)*(uint *)(*plVar4 + 8) << 3);
      __dest = (void *)((long)__dest + (ulong)*(uint *)(*plVar4 + 8) * 8);
    }
    memcpy(__dest,param_3,-(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3);
    uVar2 = FUN_00218594(puVar5,puStack_8,local_10,local_18);
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar2;
}

