// 功能：功能未能确认；可见对 QTextCharFormat::QTextCharFormat、QTextFormat 的调用。
// rea decompile_all
// name: FUN_0011e3f4
// address: 0x11e3f4
// body: available
// range: 0x11e3f4-0x11e683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e3f4(long *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  size_t __n;
  undefined4 *puVar13;
  
  puVar9 = (uint *)*param_1;
  uVar2 = *puVar9;
  if (param_3 == 0) {
    puVar9 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar9[2] & 0x7fffffff) == param_3) && (uVar2 < 2)) {
    puVar10 = (undefined4 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)puVar9[1] * 0x18);
    puVar12 = (undefined4 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)param_2 * 0x18);
    if ((int)puVar9[1] < (int)param_2) {
      for (; puVar10 != puVar12; puVar10 = puVar10 + 6) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          *(undefined8 *)(puVar10 + 2) = 0;
          puVar10[4] = 0;
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar10 + 2));
        }
      }
    }
    else {
      for (; puVar12 != puVar10; puVar12 = puVar12 + 6) {
        QTextFormat::~QTextFormat((QTextFormat *)(puVar12 + 2));
      }
    }
    puVar9[1] = param_2;
  }
  else {
    puVar9 = (uint *)QArrayData::allocate(0x18,8,(long)(int)param_3);
    lVar6 = *param_1;
    lVar7 = *(long *)(lVar6 + 0x10);
    puVar9[1] = param_2;
    puVar12 = (undefined4 *)(lVar6 + lVar7);
    uVar4 = param_2;
    if ((int)*(uint *)(lVar6 + 4) < (int)param_2) {
      uVar4 = *(uint *)(lVar6 + 4);
    }
    puVar1 = (undefined4 *)(lVar6 + lVar7 + (long)(int)uVar4 * 0x18);
    puVar10 = (undefined4 *)((long)puVar9 + *(long *)(puVar9 + 4));
    if (uVar2 < 2) {
      __n = (long)puVar1 - (long)puVar12;
      memcpy(puVar10,puVar12,__n);
      puVar10 = (undefined4 *)((long)puVar10 + __n);
      lVar6 = *param_1;
      iVar3 = *(int *)(lVar6 + 4);
      if ((int)param_2 < iVar3) {
        lVar8 = *(long *)(lVar6 + 0x10);
        for (lVar7 = lVar6 + lVar8 + (long)(int)param_2 * 0x18;
            lVar7 != lVar6 + lVar8 + (long)iVar3 * 0x18; lVar7 = lVar7 + 0x18) {
          QTextFormat::~QTextFormat((QTextFormat *)(lVar7 + 8));
        }
      }
    }
    else {
      puVar11 = puVar12;
      puVar13 = puVar10;
      while (puVar11 != puVar1) {
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = *puVar11;
          puVar13[1] = puVar11[1];
          QTextFormat::QTextFormat((QTextFormat *)(puVar13 + 2),(QTextFormat *)(puVar11 + 2));
        }
        puVar13 = puVar13 + 6;
        puVar11 = puVar11 + 6;
      }
      puVar10 = puVar10 + (((ulong)((long)puVar11 - (long)puVar12) >> 3) * 0xaaaaaaaaaaaaaab &
                          0x1fffffffffffffff) * 6;
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      for (; puVar10 !=
             (undefined4 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)puVar9[1] * 0x18);
          puVar10 = puVar10 + 6) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          *(undefined8 *)(puVar10 + 2) = 0;
          puVar10[4] = 0;
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar10 + 2));
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar9 != (uint *)*param_1) {
    cVar5 = FUN_0011ab30();
    if (cVar5 == '\0') {
      if (param_3 == 0 || 1 < uVar2) {
        FUN_0011df00();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

