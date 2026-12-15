// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_0020641c
// address: 0x20641c
// body: available
// range: 0x20641c-0x206637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020641c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *__src;
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  void *pvVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  size_t __n;
  
  puVar10 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar10);
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar8 = *(long *)(puVar10 + 4);
      for (lVar6 = (long)puVar10 + lVar8 + (long)(int)puVar10[1] * 0x18;
          (long)puVar10 + lVar8 + (long)param_2 * 0x18 != lVar6; lVar6 = lVar6 + 0x18) {
        if (lVar6 != 0) {
          *(undefined8 *)(lVar6 + 8) = 0;
          *(undefined4 *)(lVar6 + 0x10) = 0;
          *(undefined4 *)(lVar6 + 0x14) = 0;
        }
      }
    }
    puVar10[1] = param_2;
  }
  else {
    puVar10 = (undefined4 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 002064e0 to 002064e3 has its CatchHandler @ 00206638 */
      qBadAlloc();
    }
    lVar6 = *param_1;
    lVar8 = *(long *)(lVar6 + 0x10);
    puVar10[1] = param_2;
    __src = (undefined4 *)(lVar6 + lVar8);
    puVar5 = (undefined4 *)((long)puVar10 + *(long *)(puVar10 + 4));
    iVar2 = *(int *)(lVar6 + 4);
    if (param_2 <= *(int *)(lVar6 + 4)) {
      iVar2 = param_2;
    }
    puVar1 = (undefined4 *)(lVar6 + lVar8 + (long)iVar2 * 0x18);
    if (cVar3 == '\0') {
      __n = (long)puVar1 - (long)__src;
      pvVar4 = memcpy(puVar5,__src,__n);
      puVar5 = (undefined4 *)((long)pvVar4 + __n);
    }
    else {
      puVar7 = puVar5;
      puVar9 = __src;
      while (puVar9 != puVar1) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar9;
          *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar9 + 2);
          puVar7[4] = puVar9[4];
          puVar7[5] = puVar9[5];
        }
        puVar7 = puVar7 + 6;
        puVar9 = puVar9 + 6;
      }
      puVar5 = puVar5 + (((ulong)((long)puVar9 - (long)__src) >> 3) * 0xaaaaaaaaaaaaaab &
                        0x1fffffffffffffff) * 6;
    }
    lVar6 = *param_1;
    if (*(int *)(lVar6 + 4) < param_2) {
      for (; puVar5 != (undefined4 *)
                       ((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 0x18);
          puVar5 = puVar5 + 6) {
        if (puVar5 != (undefined4 *)0x0) {
          *(undefined8 *)(puVar5 + 2) = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
  }
  if (puVar10 != (undefined4 *)*param_1) {
    cVar3 = FUN_001945f4();
    if (cVar3 == '\0') {
      FUN_002063d4(*param_1);
    }
    *param_1 = (long)puVar10;
  }
  return;
}

