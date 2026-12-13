// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0020a7c8
// address: 0x20a7c8
// body: available
// range: 0x20a7c8-0x20a9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020a7c8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  
  puVar9 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar6 = (undefined4 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x28);
    puVar7 = (undefined4 *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x28);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar7 != puVar6; puVar6 = puVar6 + 10) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
          *(undefined8 *)(puVar6 + 2) = 0;
          *(undefined8 **)(puVar6 + 4) = &QArrayData::shared_null;
          *(undefined8 *)(puVar6 + 6) = 0;
          *(undefined8 *)(puVar6 + 8) = 0;
        }
      }
    }
    else {
      for (; puVar6 != puVar7; puVar7 = puVar7 + 10) {
        FUN_002094f0();
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(0x28,8,(long)(int)param_3,param_4);
    lVar4 = *param_1;
    lVar8 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    lVar1 = lVar4 + lVar8;
    iVar2 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar2 = *(int *)(lVar4 + 4);
    }
    lVar4 = lVar4 + lVar8 + (long)iVar2 * 0x28;
    lVar5 = puVar9[2];
    lVar8 = lVar1;
    lVar10 = (long)puVar9 + lVar5;
    while (lVar4 != lVar8) {
      lVar8 = lVar8 + 0x28;
      if (lVar10 != 0) {
        FUN_0020a2cc(lVar10);
      }
      lVar10 = lVar10 + 0x28;
    }
    lVar8 = *param_1;
    puVar6 = (undefined4 *)
             ((long)puVar9 + lVar5 +
             (((ulong)(lVar4 - lVar1) >> 3) * 0xccccccccccccccd & 0x1fffffffffffffff) * 0x28);
    if (*(int *)(lVar8 + 4) < param_2) {
      for (; puVar6 != (undefined4 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x28);
          puVar6 = puVar6 + 10) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0xffffffff;
          *(undefined8 *)(puVar6 + 2) = 0;
          *(undefined8 **)(puVar6 + 4) = &QArrayData::shared_null;
          *(undefined8 *)(puVar6 + 6) = 0;
          *(undefined8 *)(puVar6 + 8) = 0;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar8 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar9) {
    cVar3 = FUN_001b88e8();
    if (cVar3 == '\0') {
      FUN_002055e8(*param_1);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

