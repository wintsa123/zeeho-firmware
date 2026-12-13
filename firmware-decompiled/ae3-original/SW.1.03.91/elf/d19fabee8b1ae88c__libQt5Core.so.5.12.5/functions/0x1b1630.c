// 功能：功能未能确认；可见对 reallocData、memcpy 的调用。
// rea decompile_all
// name: QByteArray::repeated
// address: 0x1b1630
// body: available
// range: 0x1b1630-0x1b17cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::repeated(int) const */

void QByteArray::repeated(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  void *pvVar6;
  int in_w1;
  long lVar7;
  long *in_x8;
  int iVar8;
  undefined4 *local_8;
  
  plVar5 = (long *)(ulong)(uint)param_1;
  iVar8 = *(int *)(*plVar5 + 4);
  if (iVar8 != 0) {
    if (1 < in_w1) {
      uVar2 = iVar8 * in_w1;
      local_8 = &QArrayData::shared_null;
      cVar3 = FUN_0019a450();
      if ((cVar3 == '\0') && (uVar2 + 1 <= (local_8[2] & 0x7fffffff))) {
        *(byte *)((long)local_8 + 0xb) = *(byte *)((long)local_8 + 0xb) | 0x80;
      }
      else {
        uVar1 = local_8[1];
        if ((uint)local_8[1] < uVar2) {
          uVar1 = uVar2;
        }
        uVar4 = FUN_001b370c();
                    /* try { // try from 001b1728 to 001b172b has its CatchHandler @ 001b17d0 */
        reallocData((QByteArray *)&local_8,uVar1 + 1,uVar4 | 1);
      }
      if ((local_8[2] & 0x7fffffff) == uVar2 + 1) {
        lVar7 = *plVar5;
        memcpy((void *)((long)local_8 + *(long *)(local_8 + 4)),
               (void *)(lVar7 + *(long *)(lVar7 + 0x10)),(long)*(int *)(lVar7 + 4));
        iVar8 = *(int *)(*plVar5 + 4);
        pvVar6 = (void *)((long)local_8 + *(long *)(local_8 + 4) + (long)iVar8);
        for (; iVar8 <= (int)uVar2 >> 1; iVar8 = iVar8 << 1) {
          pvVar6 = memcpy(pvVar6,(void *)((long)local_8 + *(long *)(local_8 + 4)),(long)iVar8);
          pvVar6 = (void *)((long)pvVar6 + (long)iVar8);
        }
        memcpy(pvVar6,(void *)((long)local_8 + *(long *)(local_8 + 4)),(long)(int)(uVar2 - iVar8));
        *(undefined1 *)((long)local_8 + *(long *)(local_8 + 4) + (long)(int)uVar2) = 0;
        local_8[1] = uVar2;
        *in_x8 = (long)local_8;
        local_8 = &QArrayData::shared_null;
      }
      else {
        *in_x8 = (long)&QArrayData::shared_null;
      }
      FUN_00198484(&local_8);
      return;
    }
    if (in_w1 != 1) {
      *in_x8 = (long)&QArrayData::shared_null;
      return;
    }
  }
  *in_x8 = *plVar5;
  FUN_001945ac();
  return;
}

