// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: QString::repeated
// address: 0x2003b0
// body: available
// range: 0x2003b0-0x200507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::repeated(int) const */

void QString::repeated(int param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  void *pvVar4;
  int in_w1;
  long lVar5;
  long *in_x8;
  ulong __n;
  undefined4 *local_8;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  iVar1 = *(int *)(*plVar3 + 4);
  if (iVar1 != 0) {
    if (1 < in_w1) {
      iVar1 = iVar1 * in_w1;
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 00200438 to 0020043b has its CatchHandler @ 00200508 */
      FUN_00205470(&local_8,iVar1);
      if ((local_8[2] & 0x7fffffff) == iVar1 + 1U) {
        lVar5 = *plVar3;
        memcpy((void *)((long)local_8 + *(long *)(local_8 + 4)),
               (void *)(lVar5 + *(long *)(lVar5 + 0x10)),(long)*(int *)(lVar5 + 4) << 1);
        uVar2 = *(uint *)(*plVar3 + 4);
        pvVar4 = (void *)((long)local_8 + *(long *)(local_8 + 4) + (long)(int)uVar2 * 2);
        while( true ) {
          if (iVar1 >> 1 < (int)uVar2) break;
          __n = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
          uVar2 = uVar2 << 1;
          pvVar4 = memcpy(pvVar4,(void *)((long)local_8 + *(long *)(local_8 + 4)),__n);
          pvVar4 = (void *)((long)pvVar4 + __n);
        }
        memcpy(pvVar4,(void *)((long)local_8 + *(long *)(local_8 + 4)),
               -(ulong)(iVar1 - uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)(iVar1 - uVar2) << 1);
        *(undefined2 *)((long)local_8 + *(long *)(local_8 + 4) + (long)iVar1 * 2) = 0;
        local_8[1] = iVar1;
        *in_x8 = (long)local_8;
        local_8 = &QArrayData::shared_null;
      }
      else {
        *in_x8 = (long)&QArrayData::shared_null;
      }
      FUN_00198570(&local_8);
      return;
    }
    if (in_w1 != 1) {
      *in_x8 = (long)&QArrayData::shared_null;
      return;
    }
  }
  *in_x8 = *plVar3;
  FUN_001945ac();
  return;
}

