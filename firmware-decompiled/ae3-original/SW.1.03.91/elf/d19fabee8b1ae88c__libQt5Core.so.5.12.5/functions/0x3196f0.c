// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_003196f0
// address: 0x3196f0
// body: available
// range: 0x3196f0-0x319913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003196f0(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  ulong __size;
  long lVar10;
  ulong uVar11;
  undefined4 local_218 [2];
  undefined1 auStack_210 [512];
  undefined1 *local_10;
  undefined8 local_8;
  
  iVar6 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar6;
  if (0x400 < iVar6) {
    *(undefined4 *)(param_1 + 0x2c) = 0xc;
    return '\0';
  }
  iVar6 = FUN_00319ad4(param_1,0xc);
  if (iVar6 < 0) {
    return '\0';
  }
  local_8 = 0x80;
  local_10 = auStack_210;
  cVar4 = FUN_00319b3c(param_1);
  if (cVar4 == '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 3;
    goto LAB_0031976c;
  }
  if (**(char **)(param_1 + 8) == ']') {
    FUN_00319b80(param_1);
LAB_003197d8:
    iVar8 = iVar6;
    if (local_8._4_4_ != 0) {
      iVar2 = local_8._4_4_ << 2;
      iVar8 = FUN_00319ad4(param_1,iVar2);
      if (iVar8 < 0) goto LAB_003197c8;
      memcpy((void *)(*(long *)(param_1 + 0x18) + (long)iVar8),local_10,(long)iVar2);
    }
    lVar10 = *(long *)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x24);
    lVar1 = lVar10 + iVar6;
    *(int *)(lVar1 + 8) = iVar8 - iVar6;
    *(int *)(lVar10 + iVar6) = iVar2 - iVar6;
    *(uint *)(lVar1 + 4) = local_8._4_4_ << 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  }
  else {
    do {
      cVar5 = FUN_00319b3c(param_1);
      if (cVar5 == '\0') goto LAB_003197c0;
                    /* try { // try from 00319854 to 00319857 has its CatchHandler @ 00319914 */
      cVar5 = FUN_0031938c(param_1,local_218,iVar6);
      if (cVar5 == '\0') goto LAB_003197c8;
      uVar3 = (uint)local_8;
      uVar11 = local_8 & 0xffffffff;
      if ((uint)local_8 == local_8._4_4_) {
        local_8._0_4_ = (uint)local_8 << 1;
        __size = -(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                 (ulong)(uint)local_8 << 2;
        if (local_10 == auStack_210) {
          puVar9 = malloc(__size);
          if (puVar9 == (undefined1 *)0x0) {
LAB_00319904:
            uVar7 = 0xd;
            goto LAB_003197c4;
          }
          memcpy(puVar9,auStack_210,-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2);
          local_10 = puVar9;
        }
        else {
          puVar9 = realloc(local_10,__size);
          if (puVar9 == (undefined1 *)0x0) goto LAB_00319904;
          local_10 = puVar9;
        }
      }
      *(undefined4 *)(local_10 + (long)(int)local_8._4_4_ * 4) = local_218[0];
      local_8 = CONCAT44(local_8._4_4_ + 1,(uint)local_8);
      cVar5 = FUN_00319b80(param_1);
      if (cVar5 == ']') goto LAB_003197d8;
    } while (cVar5 == ',');
    cVar4 = FUN_00319b3c(param_1);
    if (cVar4 == '\0') {
LAB_003197c0:
      uVar7 = 3;
    }
    else {
      uVar7 = 4;
    }
LAB_003197c4:
    *(undefined4 *)(param_1 + 0x2c) = uVar7;
LAB_003197c8:
    cVar4 = '\0';
  }
LAB_0031976c:
  if (local_10 == auStack_210) {
    return cVar4;
  }
  free(local_10);
  return cVar4;
}

