// 功能：功能未能确认；可见对 QKeySequence、QVariant 的调用。
// rea decompile_all
// name: FUN_002572b8
// address: 0x2572b8
// body: available
// range: 0x2572b8-0x257493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002572b8(long *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  puVar7 = (uint *)*param_1;
  if (param_3 == 0) {
    puVar7 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar7[2] & 0x7fffffff) == param_3) && (*puVar7 < 2)) {
    lVar6 = (long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 0x20;
    lVar5 = (long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)param_2 * 0x20;
    if ((int)puVar7[1] < (int)param_2) {
      for (; lVar5 != lVar6; lVar6 = lVar6 + 0x20) {
        if (lVar6 != 0) {
          FUN_00257078(lVar6);
        }
      }
    }
    else {
      for (; lVar6 != lVar5; lVar5 = lVar5 + 0x20) {
        QKeySequence::~QKeySequence((QKeySequence *)(lVar5 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar5 + 8));
      }
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (uint *)FUN_002571d4((long)(int)param_3,param_4);
    lVar8 = *(long *)(puVar7 + 4);
    lVar5 = *param_1;
    lVar6 = *(long *)(lVar5 + 0x10);
    puVar7[1] = param_2;
    puVar1 = (undefined4 *)(lVar5 + lVar6);
    uVar3 = param_2;
    if ((int)*(uint *)(lVar5 + 4) < (int)param_2) {
      uVar3 = *(uint *)(lVar5 + 4);
    }
    puVar2 = (undefined4 *)(lVar5 + lVar6 + (long)(int)uVar3 * 0x20);
    puVar9 = puVar1;
    puVar10 = (undefined4 *)((long)puVar7 + lVar8);
    while (puVar2 != puVar9) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar9;
        QVariant::QVariant((QVariant *)(puVar10 + 2),(QVariant *)(puVar9 + 2));
        QKeySequence::QKeySequence((QKeySequence *)(puVar10 + 6),(QKeySequence *)(puVar9 + 6));
      }
      puVar10 = puVar10 + 8;
      puVar9 = puVar9 + 8;
    }
    lVar5 = (long)puVar7 + lVar8 + ((long)puVar2 - (long)puVar1);
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      for (; lVar5 != (long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 0x20;
          lVar5 = lVar5 + 0x20) {
        if (lVar5 != 0) {
          FUN_00257078(lVar5);
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != puVar7) {
    cVar4 = FUN_00217750();
    if (cVar4 == '\0') {
      FUN_0025619c(*param_1);
    }
    *param_1 = (long)puVar7;
  }
  return;
}

