// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00321034
// address: 0x321034
// body: available
// range: 0x321034-0x321227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321034(long *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  uint *puVar9;
  long lVar10;
  
  puVar9 = (uint *)*param_1;
  if (param_3 == 0) {
    puVar9 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar9[2] & 0x7fffffff) == param_3) && (*puVar9 < 2)) {
    puVar7 = (undefined8 *)FUN_0032034c(puVar9,param_4);
    puVar4 = (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)param_2 * 0x38);
    if ((int)puVar9[1] < (int)param_2) {
      for (; puVar7 != puVar4; puVar7 = puVar7 + 7) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = &PTR_FUN_003e3cf8;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7[5] = 0;
        }
      }
    }
    else {
      for (; puVar7 != puVar4; puVar4 = puVar4 + 7) {
        FUN_00320d9c();
      }
    }
    puVar9[1] = param_2;
  }
  else {
    puVar9 = (uint *)FUN_00320f20((long)(int)param_3);
    lVar3 = *param_1;
    lVar5 = *(long *)(lVar3 + 0x10);
    puVar9[1] = param_2;
    lVar1 = lVar3 + lVar5;
    if (*(int *)(lVar3 + 4) < (int)param_2) {
      lVar3 = FUN_0032034c();
    }
    else {
      lVar3 = lVar3 + lVar5 + (long)(int)param_2 * 0x38;
    }
    lVar6 = *(long *)(puVar9 + 4);
    lVar5 = lVar1;
    lVar10 = (long)puVar9 + lVar6;
    while (lVar3 != lVar5) {
      lVar5 = lVar5 + 0x38;
      if (lVar10 != 0) {
        FUN_00320d40(lVar10);
      }
      lVar10 = lVar10 + 0x38;
    }
    lVar5 = *param_1;
    puVar7 = (undefined8 *)
             ((long)puVar9 + lVar6 +
             (((ulong)(lVar3 - lVar1) >> 3) * 0xdb6db6db6db6db7 & 0x1fffffffffffffff) * 0x38);
    if (*(int *)(lVar5 + 4) < (int)param_2) {
      ppuVar8 = &PTR_FUN_003e3cf8;
      while (puVar4 = (undefined8 *)FUN_0032034c(puVar9), puVar7 != puVar4) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = ppuVar8;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7[5] = 0;
        }
        puVar7 = puVar7 + 7;
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != puVar9) {
    cVar2 = FUN_001b88e8();
    if (cVar2 == '\0') {
      FUN_00320404(*param_1);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

