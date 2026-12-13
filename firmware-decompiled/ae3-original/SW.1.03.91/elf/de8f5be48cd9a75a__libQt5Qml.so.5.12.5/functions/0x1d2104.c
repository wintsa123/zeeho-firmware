// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001d2104
// address: 0x1d2104
// body: available
// range: 0x1d2104-0x1d2373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2104(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  puVar13 = (undefined8 *)*param_1;
  cVar4 = FUN_001bd1f8(puVar13);
  if (param_3 == 0) {
    puVar13 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar5 = puVar13[2];
      for (puVar8 = (undefined8 *)((long)puVar13 + lVar5 + (long)*(int *)((long)puVar13 + 4) * 0x2c)
          ; (undefined8 *)((long)puVar13 + lVar5 + (long)param_2 * 0x2c) != puVar8;
          puVar8 = (undefined8 *)((long)puVar8 + 0x2c)) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          *(undefined4 *)(puVar8 + 5) = 0;
        }
      }
    }
    *(int *)((long)puVar13 + 4) = param_2;
  }
  else {
    puVar13 = (undefined8 *)QArrayData::allocate(0x2c,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar11 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar13 + 4) = param_2;
    puVar8 = (undefined8 *)(lVar5 + lVar11);
    iVar3 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar3 = *(int *)(lVar5 + 4);
    }
    puVar1 = (undefined8 *)(lVar5 + lVar11 + (long)iVar3 * 0x2c);
    puVar7 = (undefined8 *)((long)puVar13 + puVar13[2]);
    puVar10 = puVar7;
    puVar12 = puVar8;
    if (cVar4 == '\0') {
      for (; puVar1 != puVar12; puVar12 = (undefined8 *)((long)puVar12 + 0x2c)) {
        if (puVar10 != (undefined8 *)0x0) {
          uVar2 = puVar12[1];
          *puVar10 = *puVar12;
          puVar10[1] = uVar2;
          uVar2 = puVar12[3];
          puVar10[2] = puVar12[2];
          puVar10[3] = uVar2;
          puVar10[4] = puVar12[4];
          *(undefined4 *)(puVar10 + 5) = *(undefined4 *)(puVar12 + 5);
        }
        puVar10 = (undefined8 *)((long)puVar10 + 0x2c);
      }
      uVar6 = 0x2c;
      uVar9 = ((ulong)((long)puVar1 - (long)puVar8) >> 2) * 0x2e8ba2e8ba2e8ba3 & 0x3fffffffffffffff;
    }
    else {
      for (; puVar1 != puVar12; puVar12 = (undefined8 *)((long)puVar12 + 0x2c)) {
        if (puVar10 != (undefined8 *)0x0) {
          uVar2 = puVar12[1];
          *puVar10 = *puVar12;
          puVar10[1] = uVar2;
          uVar2 = puVar12[3];
          puVar10[2] = puVar12[2];
          puVar10[3] = uVar2;
          puVar10[4] = puVar12[4];
          *(undefined4 *)(puVar10 + 5) = *(undefined4 *)(puVar12 + 5);
        }
        puVar10 = (undefined8 *)((long)puVar10 + 0x2c);
      }
      uVar9 = 0x2c;
      uVar6 = ((ulong)((long)puVar1 - (long)puVar8) >> 2) * 0x2e8ba2e8ba2e8ba3 & 0x3fffffffffffffff;
    }
    puVar7 = (undefined8 *)((long)puVar7 + uVar6 * uVar9);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar7 != (undefined8 *)
                       ((long)puVar13 + puVar13[2] + (long)*(int *)((long)puVar13 + 4) * 0x2c);
          puVar7 = (undefined8 *)((long)puVar7 + 0x2c)) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          puVar7[4] = 0;
          *(undefined4 *)(puVar7 + 5) = 0;
        }
      }
    }
    *(byte *)((long)puVar13 + 0xb) =
         *(byte *)((long)puVar13 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar13) {
    cVar4 = FUN_001b88e8();
    if (cVar4 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x2c,8);
    }
    *param_1 = (long)puVar13;
  }
  return;
}

