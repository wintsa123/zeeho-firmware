// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002efef0
// address: 0x2efef0
// body: available
// range: 0x2efef0-0x2f00bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002efef0(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  
  puVar9 = (undefined8 *)*param_1;
  cVar4 = FUN_001bd1f8(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    puVar5 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 8);
    puVar6 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar6 != puVar5; puVar5 = puVar5 + 1) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0;
        }
      }
    }
    else {
      for (; puVar5 != puVar6; puVar6 = puVar6 + 1) {
        FUN_002ed714();
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar10 = puVar9[2];
    lVar7 = *param_1;
    lVar8 = *(long *)(lVar7 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    plVar1 = (long *)(lVar7 + lVar8);
    iVar3 = param_2;
    if (*(int *)(lVar7 + 4) < param_2) {
      iVar3 = *(int *)(lVar7 + 4);
    }
    plVar2 = (long *)(lVar7 + lVar8 + (long)iVar3 * 8);
    plVar12 = (long *)((long)puVar9 + lVar10);
    for (plVar11 = plVar1; plVar2 != plVar11; plVar11 = plVar11 + 1) {
      if (plVar12 != (long *)0x0) {
        lVar7 = *plVar11;
        *plVar12 = lVar7;
        if (lVar7 != 0) {
          FUN_001c0a20(lVar7 + 8);
        }
      }
      plVar12 = plVar12 + 1;
    }
    lVar7 = *param_1;
    puVar5 = (undefined8 *)((long)puVar9 + lVar10 + ((long)plVar2 - (long)plVar1));
    if (*(int *)(lVar7 + 4) < param_2) {
      for (; puVar5 != (undefined8 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 8);
          puVar5 = puVar5 + 1) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar7 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar9) {
    cVar4 = FUN_001b88e8();
    if (cVar4 == '\0') {
      FUN_002e4ab0(*param_1);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

