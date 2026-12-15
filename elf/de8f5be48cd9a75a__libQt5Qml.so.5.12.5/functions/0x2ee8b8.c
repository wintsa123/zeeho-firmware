// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002ee8b8
// address: 0x2ee8b8
// body: available
// range: 0x2ee8b8-0x2eea83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ee8b8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  
  puVar7 = (undefined8 *)*param_1;
  cVar2 = FUN_001bd1f8(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (cVar2 == '\0')) {
      puVar5 = (undefined8 *)FUN_002e3dc0(puVar7);
      puVar4 = (undefined8 *)((long)puVar7 + puVar7[2] + (long)param_2 * 8);
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0;
          }
        }
      }
      else {
        for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
          FUN_002ed704();
        }
      }
      *(int *)((long)puVar7 + 4) = param_2;
    }
    else {
      puVar7 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
      lVar6 = *param_1;
      lVar8 = *(long *)(lVar6 + 0x10);
      *(int *)((long)puVar7 + 4) = param_2;
      plVar1 = (long *)(lVar6 + lVar8);
      if (*(int *)(lVar6 + 4) < param_2) {
        plVar3 = (long *)FUN_002e3dc0();
      }
      else {
        plVar3 = (long *)(lVar6 + lVar8 + (long)param_2 * 8);
      }
      lVar6 = puVar7[2];
      plVar10 = (long *)((long)puVar7 + lVar6);
      for (plVar9 = plVar1; plVar3 != plVar9; plVar9 = plVar9 + 1) {
        if (plVar10 != (long *)0x0) {
          lVar8 = *plVar9;
          *plVar10 = lVar8;
          if (lVar8 != 0) {
            FUN_001c0a20(lVar8 + 8);
          }
        }
        plVar10 = plVar10 + 1;
      }
      lVar8 = *param_1;
      puVar5 = (undefined8 *)((long)puVar7 + lVar6 + ((long)plVar3 - (long)plVar1));
      if (*(int *)(lVar8 + 4) < param_2) {
        while (puVar4 = (undefined8 *)FUN_002e3dc0(puVar7), puVar5 != puVar4) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0;
          }
          puVar5 = puVar5 + 1;
        }
      }
      *(byte *)((long)puVar7 + 0xb) =
           *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(lVar8 + 0xb) & 0x80;
    }
  }
  if ((undefined8 *)*param_1 != puVar7) {
    cVar2 = FUN_001b88e8();
    if (cVar2 == '\0') {
      FUN_002e4a54(*param_1);
    }
    *param_1 = (long)puVar7;
  }
  return;
}

