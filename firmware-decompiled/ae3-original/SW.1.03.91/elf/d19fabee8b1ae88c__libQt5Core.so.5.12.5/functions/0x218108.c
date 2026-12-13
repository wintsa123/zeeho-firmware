// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_00218108
// address: 0x218108
// body: available
// range: 0x218108-0x2182b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00218108(long *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  uint *puVar12;
  size_t __n;
  
  puVar12 = (uint *)*param_1;
  uVar2 = *puVar12;
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((puVar12[2] & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    if ((int)puVar12[1] < (int)param_2) {
      lVar5 = *(long *)(puVar12 + 4);
      for (puVar8 = (undefined4 *)((long)puVar12 + lVar5 + (long)(int)puVar12[1] * 4);
          (undefined4 *)((long)puVar12 + lVar5 + (long)(int)param_2 * 4) != puVar8;
          puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
        }
      }
    }
    puVar12[1] = param_2;
  }
  else {
    puVar12 = (uint *)QArrayData::allocate(4,8,(long)(int)param_3);
    if (puVar12 == (uint *)0x0) {
                    /* try { // try from 002181b4 to 002181b7 has its CatchHandler @ 002182b8 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar10 = *(long *)(lVar5 + 0x10);
    puVar12[1] = param_2;
    puVar8 = (undefined4 *)(lVar5 + lVar10);
    uVar3 = *(uint *)(lVar5 + 4);
    if ((int)param_2 <= (int)*(uint *)(lVar5 + 4)) {
      uVar3 = param_2;
    }
    puVar1 = (undefined4 *)(lVar5 + lVar10 + (long)(int)uVar3 * 4);
    puVar9 = (undefined4 *)((long)puVar12 + *(long *)(puVar12 + 4));
    if (uVar2 < 2) {
      __n = (long)puVar1 - (long)puVar8;
      pvVar6 = memcpy(puVar9,puVar8,__n);
      puVar9 = (undefined4 *)((long)pvVar6 + __n);
    }
    else {
      puVar7 = puVar8;
      puVar11 = puVar9;
      while (puVar7 != puVar1) {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = *puVar7;
        }
        puVar11 = puVar11 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar9 = (undefined4 *)((long)puVar9 + ((long)puVar7 - (long)puVar8));
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < (int)param_2) {
      lVar10 = *(long *)(puVar12 + 4);
      for (; puVar9 != (undefined4 *)((long)puVar12 + lVar10 + (long)(int)puVar12[1] * 4);
          puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar12 != (uint *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      FUN_002180fc(*param_1);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

