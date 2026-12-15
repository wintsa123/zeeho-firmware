// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextFormat 的调用。
// rea decompile_all
// name: FUN_00246cf8
// address: 0x246cf8
// body: available
// range: 0x246cf8-0x246f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00246cf8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar7 = (undefined8 *)*param_1;
  cVar1 = FUN_00229bf8(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    lVar6 = *param_1;
    if (((*(uint *)(lVar6 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar3 = (undefined4 *)FUN_0024454c(puVar7);
      puVar4 = (undefined4 *)((long)puVar7 + puVar7[2] + (long)param_2 * 0x18);
      if (*(int *)(lVar6 + 4) < param_2) {
        for (; puVar4 != puVar3; puVar3 = puVar3 + 6) {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0;
            puVar3[1] = 0;
            *(undefined8 *)(puVar3 + 2) = 0;
            puVar3[4] = 0;
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar3 + 2));
          }
        }
      }
      else {
        for (; puVar4 != puVar3; puVar4 = puVar4 + 6) {
          QTextFormat::~QTextFormat((QTextFormat *)(puVar4 + 2));
        }
      }
      *(int *)((long)puVar7 + 4) = param_2;
    }
    else {
      puVar7 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
      lVar6 = *param_1;
      lVar8 = *(long *)(lVar6 + 0x10);
      *(int *)((long)puVar7 + 4) = param_2;
      puVar4 = (undefined4 *)(lVar6 + lVar8);
      if (*(int *)(lVar6 + 4) < param_2) {
        puVar3 = (undefined4 *)FUN_0024454c();
      }
      else {
        puVar3 = (undefined4 *)(lVar6 + lVar8 + (long)param_2 * 0x18);
      }
      puVar10 = (undefined4 *)((long)puVar7 + puVar7[2]);
      if (cVar1 == '\0') {
        memcpy(puVar10,puVar4,(long)puVar3 - (long)puVar4);
        puVar10 = (undefined4 *)((long)puVar10 + ((long)puVar3 - (long)puVar4));
        lVar6 = *param_1;
        if (param_2 < *(int *)(lVar6 + 4)) {
          lVar5 = *(long *)(lVar6 + 0x10);
          lVar8 = FUN_0024454c();
          for (lVar6 = lVar6 + lVar5 + (long)param_2 * 0x18; lVar8 != lVar6; lVar6 = lVar6 + 0x18) {
            QTextFormat::~QTextFormat((QTextFormat *)(lVar6 + 8));
          }
        }
      }
      else {
        puVar9 = puVar4;
        puVar11 = puVar10;
        while (puVar9 != puVar3) {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = *puVar9;
            puVar11[1] = puVar9[1];
            QTextFormat::QTextFormat((QTextFormat *)(puVar11 + 2),(QTextFormat *)(puVar9 + 2));
          }
          puVar11 = puVar11 + 6;
          puVar9 = puVar9 + 6;
        }
        puVar10 = puVar10 + (((ulong)((long)puVar9 - (long)puVar4) >> 3) * 0xaaaaaaaaaaaaaab &
                            0x1fffffffffffffff) * 6;
      }
      if (*(int *)(*param_1 + 4) < param_2) {
        for (; puVar4 = (undefined4 *)FUN_0024454c(puVar7), puVar10 != puVar4; puVar10 = puVar10 + 6
            ) {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0;
            puVar10[1] = 0;
            *(undefined8 *)(puVar10 + 2) = 0;
            puVar10[4] = 0;
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar10 + 2));
          }
        }
      }
      *(byte *)((long)puVar7 + 0xb) =
           *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if (puVar7 != (undefined8 *)*param_1) {
    cVar2 = FUN_00217750();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_002445c0();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}

