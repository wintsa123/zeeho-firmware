// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002efb90
// address: 0x2efb90
// body: available
// range: 0x2efb90-0x2efd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002efb90(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  puVar8 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar4 = (undefined8 *)((long)puVar8 + puVar8[2] + (long)*(int *)((long)puVar8 + 4) * 8);
    puVar5 = (undefined8 *)((long)puVar8 + puVar8[2] + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar5 != puVar4; puVar4 = puVar4 + 1) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0;
        }
      }
    }
    else {
      for (; puVar4 != puVar5; puVar5 = puVar5 + 1) {
        FUN_002ed724();
      }
    }
    *(int *)((long)puVar8 + 4) = param_2;
  }
  else {
    puVar8 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar9 = puVar8[2];
    lVar6 = *param_1;
    lVar7 = *(long *)(lVar6 + 0x10);
    *(int *)((long)puVar8 + 4) = param_2;
    lVar1 = lVar6 + lVar7;
    iVar2 = param_2;
    if (*(int *)(lVar6 + 4) < param_2) {
      iVar2 = *(int *)(lVar6 + 4);
    }
    lVar6 = lVar6 + lVar7 + (long)iVar2 * 8;
    lVar7 = lVar1;
    lVar10 = (long)puVar8 + lVar9;
    while (lVar6 != lVar7) {
      lVar7 = lVar7 + 8;
      if (lVar10 != 0) {
        FUN_002efaa4(lVar10);
      }
      lVar10 = lVar10 + 8;
    }
    lVar7 = *param_1;
    puVar4 = (undefined8 *)((long)puVar8 + lVar9 + (lVar6 - lVar1));
    if (*(int *)(lVar7 + 4) < param_2) {
      for (; puVar4 != (undefined8 *)
                       ((long)puVar8 + puVar8[2] + (long)*(int *)((long)puVar8 + 4) * 8);
          puVar4 = puVar4 + 1) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0;
        }
      }
    }
    *(byte *)((long)puVar8 + 0xb) =
         *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(lVar7 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar8) {
    cVar3 = FUN_001b88e8();
    if (cVar3 == '\0') {
      FUN_002e4b0c(*param_1);
    }
    *param_1 = (long)puVar8;
  }
  return;
}

