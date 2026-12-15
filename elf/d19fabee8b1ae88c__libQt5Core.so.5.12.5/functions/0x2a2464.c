// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_002a2464
// address: 0x2a2464
// body: available
// range: 0x2a2464-0x2a268f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2464(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *__src;
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)*param_1;
  cVar4 = FUN_0019a450(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar5 = *(long *)(puVar12 + 4);
      for (puVar8 = (undefined4 *)((long)puVar12 + lVar5 + (long)(int)puVar12[1] * 0x28);
          (undefined4 *)((long)puVar12 + lVar5 + (long)param_2 * 0x28) != puVar8;
          puVar8 = puVar8 + 10) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
          puVar8[1] = 0xffffffff;
          *(undefined8 *)(puVar8 + 2) = 0;
          *(undefined8 *)(puVar8 + 4) = 0;
          puVar8[6] = 0xffffffff;
          puVar8[7] = 0xffffffff;
          *(undefined1 *)(puVar8 + 8) = 0;
        }
      }
    }
    puVar12[1] = param_2;
  }
  else {
    puVar12 = (undefined4 *)QArrayData::allocate(0x28,8,(long)(int)param_3,param_4);
    if (puVar12 == (undefined4 *)0x0) {
                    /* try { // try from 002a2528 to 002a252b has its CatchHandler @ 002a2690 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar10 = *(long *)(lVar5 + 0x10);
    puVar12[1] = param_2;
    __src = (undefined8 *)(lVar5 + lVar10);
    iVar3 = *(int *)(lVar5 + 4);
    if (param_2 <= *(int *)(lVar5 + 4)) {
      iVar3 = param_2;
    }
    puVar1 = (undefined8 *)(lVar5 + lVar10 + (long)iVar3 * 0x28);
    puVar7 = (undefined8 *)((long)puVar12 + *(long *)(puVar12 + 4));
    if (cVar4 == '\0') {
      pvVar6 = memcpy(puVar7,__src,(long)puVar1 - (long)__src);
      puVar7 = (undefined8 *)((long)pvVar6 + ((long)puVar1 - (long)__src));
    }
    else {
      puVar9 = puVar7;
      for (puVar11 = __src; puVar1 != puVar11; puVar11 = puVar11 + 5) {
        if (puVar9 != (undefined8 *)0x0) {
          uVar2 = puVar11[1];
          *puVar9 = *puVar11;
          puVar9[1] = uVar2;
          uVar2 = puVar11[3];
          puVar9[2] = puVar11[2];
          puVar9[3] = uVar2;
          puVar9[4] = puVar11[4];
        }
        puVar9 = puVar9 + 5;
      }
      puVar7 = puVar7 + (((ulong)((long)puVar1 - (long)__src) >> 3) * 0xccccccccccccccd &
                        0x1fffffffffffffff) * 5;
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar7 != (undefined8 *)
                       ((long)puVar12 + *(long *)(puVar12 + 4) + (long)(int)puVar12[1] * 0x28);
          puVar7 = puVar7 + 5) {
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)puVar7 = 0xffffffff;
          *(undefined4 *)((long)puVar7 + 4) = 0xffffffff;
          puVar7[1] = 0;
          puVar7[2] = 0;
          *(undefined4 *)(puVar7 + 3) = 0xffffffff;
          *(undefined4 *)((long)puVar7 + 0x1c) = 0xffffffff;
          *(undefined1 *)(puVar7 + 4) = 0;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar12 != (undefined4 *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      FUN_002a10d0(*param_1);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

