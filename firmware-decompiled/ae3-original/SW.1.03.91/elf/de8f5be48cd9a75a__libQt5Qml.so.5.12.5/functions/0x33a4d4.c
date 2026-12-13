// 功能：功能未能确认；可见对 memcpy、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0033a4d4
// address: 0x33a4d4
// body: available
// range: 0x33a4d4-0x33a703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033a4d4(long *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  uint uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint *puVar7;
  long lVar8;
  void *pvVar9;
  long lVar10;
  void *pvVar11;
  
  puVar7 = (uint *)*param_1;
  uVar1 = *puVar7;
  if (param_3 == 0) {
    puVar7 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    puVar6 = (undefined8 *)FUN_00338cac(puVar7,param_4);
    puVar5 = (undefined8 *)((long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)param_2 * 0x10);
    if ((int)puVar7[1] < (int)param_2) {
      for (; puVar6 != puVar5; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
        }
      }
    }
    else {
      for (; puVar6 != puVar5; puVar5 = puVar5 + 2) {
        FUN_001c0c3c(puVar5);
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)FUN_0033a200((long)(int)param_3);
    lVar3 = *param_1;
    lVar8 = *(long *)(lVar3 + 0x10);
    puVar7[1] = param_2;
    __src = (void *)(lVar3 + lVar8);
    if (*(int *)(lVar3 + 4) < (int)param_2) {
      pvVar4 = (void *)FUN_00338cac();
    }
    else {
      pvVar4 = (void *)(lVar3 + lVar8 + (long)(int)param_2 * 0x10);
    }
    __dest = (void *)((long)puVar7 + *(long *)(puVar7 + 4));
    if (uVar1 < 2) {
      memcpy(__dest,__src,(long)pvVar4 - (long)__src);
      puVar6 = (undefined8 *)((long)__dest + ((long)pvVar4 - (long)__src));
      lVar3 = *param_1;
      if ((int)param_2 < *(int *)(lVar3 + 4)) {
        lVar10 = *(long *)(lVar3 + 0x10);
        lVar8 = FUN_00338cac();
        for (lVar3 = lVar3 + lVar10 + (long)(int)param_2 * 0x10; lVar8 != lVar3;
            lVar3 = lVar3 + 0x10) {
          FUN_001c0c3c(lVar3);
        }
      }
    }
    else {
      pvVar11 = __dest;
      for (pvVar9 = __src; pvVar9 != pvVar4; pvVar9 = (void *)((long)pvVar9 + 0x10)) {
        if (pvVar11 != (void *)0x0) {
          FUN_0033a198(pvVar11,pvVar9);
        }
        pvVar11 = (void *)((long)pvVar11 + 0x10);
      }
      puVar6 = (undefined8 *)((long)__dest + ((long)pvVar9 - (long)__src));
    }
    lVar3 = *param_1;
    if (*(int *)(lVar3 + 4) < (int)param_2) {
      for (; puVar5 = (undefined8 *)FUN_00338cac(puVar7), puVar6 != puVar5; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          puVar6[1] = 0;
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(lVar3 + 0xb) & 0x80;
  }
  if (puVar7 != (uint *)*param_1) {
    cVar2 = FUN_001b88e8();
    if (cVar2 == '\0') {
      if (param_3 == 0 || 1 < uVar1) {
        FUN_00338f08();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}

