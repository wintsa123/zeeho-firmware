// 功能：功能未能确认；可见对 memcpy、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00283c2c
// address: 0x283c2c
// body: available
// range: 0x283c2c-0x283e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283c2c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  puVar12 = (undefined8 *)*param_1;
  cVar1 = FUN_001bd1f8(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      puVar6 = (undefined4 *)FUN_0026e354(puVar12);
      lVar2 = puVar12[2];
      for (; (undefined4 *)((long)puVar12 + lVar2 + (long)param_2 * 0x18) != puVar6;
          puVar6 = puVar6 + 6) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
          puVar6[1] = 0xffffffff;
          *(undefined8 *)(puVar6 + 2) = 0;
          *(undefined8 *)(puVar6 + 4) = 0;
        }
      }
    }
    *(int *)((long)puVar12 + 4) = param_2;
  }
  else {
    puVar12 = (undefined8 *)FUN_00283b00((long)(int)param_3,param_4);
    lVar2 = *param_1;
    lVar7 = *(long *)(lVar2 + 0x10);
    *(int *)((long)puVar12 + 4) = param_2;
    puVar4 = (undefined8 *)(lVar2 + lVar7);
    if (*(int *)(lVar2 + 4) < param_2) {
      puVar3 = (undefined8 *)FUN_0026e354();
    }
    else {
      puVar3 = (undefined8 *)(lVar2 + lVar7 + (long)param_2 * 0x18);
    }
    puVar11 = (undefined8 *)((long)puVar12 + puVar12[2]);
    if (cVar1 == '\0') {
      pvVar5 = memcpy(puVar11,puVar4,(long)puVar3 - (long)puVar4);
      puVar11 = (undefined8 *)((long)pvVar5 + ((long)puVar3 - (long)puVar4));
    }
    else {
      puVar8 = puVar11;
      for (puVar10 = puVar4; puVar3 != puVar10; puVar10 = puVar10 + 3) {
        if (puVar8 != (undefined8 *)0x0) {
          uVar9 = puVar10[1];
          *puVar8 = *puVar10;
          puVar8[1] = uVar9;
          puVar8[2] = puVar10[2];
        }
        puVar8 = puVar8 + 3;
      }
      puVar11 = puVar11 + (((ulong)((long)puVar3 - (long)puVar4) >> 3) * 0xaaaaaaaaaaaaaab &
                          0x1fffffffffffffff) * 3;
    }
    lVar2 = *param_1;
    if (*(int *)(lVar2 + 4) < param_2) {
      uVar9 = 0xffffffff;
      for (; puVar4 = (undefined8 *)FUN_0026e354(puVar12), puVar11 != puVar4; puVar11 = puVar11 + 3)
      {
        if (puVar11 != (undefined8 *)0x0) {
          *(int *)puVar11 = (int)uVar9;
          *(int *)((long)puVar11 + 4) = (int)uVar9;
          puVar11[1] = 0;
          puVar11[2] = 0;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar2 + 0xb) & 0x80;
  }
  if (puVar12 != (undefined8 *)*param_1) {
    cVar1 = FUN_001b88e8();
    if (cVar1 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

