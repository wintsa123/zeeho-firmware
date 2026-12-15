// 功能：功能未能确认；可见对 sqlite3_column_count、sqlite3_sql 的调用。
// rea decompile_all
// name: FUN_0040ba14
// address: 0x40ba14
// body: available
// range: 0x40ba14-0x40bc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ba14(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *__s1;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined *puStack_58;
  undefined *local_50;
  undefined *puStack_48;
  char *local_40;
  undefined8 uStack_38;
  char *local_30;
  char *pcStack_28;
  char *local_20;
  char *pcStack_18;
  char *local_10;
  undefined8 uStack_8;
  
  local_60 = &DAT_00420e84;
  puStack_58 = &DAT_00420e7e;
  local_50 = &DAT_00420e7d;
  puStack_48 = &DAT_00420e83;
  local_40 = "SorterNext";
  uStack_38 = 0;
  local_30 = "Yield";
  pcStack_28 = "SeekLT";
  local_10 = "Rewind";
  uStack_8 = 0;
  local_70 = &DAT_0041c0d0;
  uStack_68 = 0;
  local_20 = "SeekGT";
  pcStack_18 = "RowSetRead";
  iVar3 = sqlite3_column_count(param_2);
  if (iVar3 == 8) {
    pbVar6 = (byte *)sqlite3_sql(param_2);
    if (pbVar6 == (byte *)0x0) {
      return;
    }
    while ((*pbVar6 < 0x21 && ((0x100003600U >> ((ulong)*pbVar6 & 0x3f) & 1) != 0))) {
      pbVar6 = pbVar6 + 1;
    }
    uVar7 = sqlite3_strnicmp(pbVar6,"explain",7);
    uVar14 = uVar7 & 0xffffffff;
    if ((int)uVar7 == 0) {
      lVar12 = 0;
      lVar13 = 0;
      do {
        iVar11 = (int)lVar12;
        iVar3 = sqlite3_step(param_2);
        if (iVar3 != 100) {
          *(undefined4 *)(param_1 + 0x1444) = 0;
          sqlite3_free(lVar13);
LAB_0040bb78:
          sqlite3_reset(param_2);
          return;
        }
        iVar3 = sqlite3_column_int(param_2,0);
        uVar8 = sqlite3_column_text(param_2,1);
        iVar4 = sqlite3_column_int(param_2,3);
        uVar2 = (iVar11 - iVar3) + iVar4;
        uVar7 = (ulong)uVar2;
        if ((int)uVar14 <= iVar11) {
          if (iVar11 == 0) {
            uVar15 = 0;
            do {
              __s1 = (char *)sqlite3_column_name(param_2,uVar15 & 0xffffffff);
              iVar3 = strcmp(__s1,(&PTR_DAT_0041ab40)[uVar15]);
              if (iVar3 != 0) {
                *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x34);
                goto LAB_0040bb78;
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 != 8);
          }
          uVar1 = (int)uVar14 + 100;
          uVar14 = (ulong)uVar1;
          uVar15 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
          lVar9 = sqlite3_realloc64(*(undefined8 *)(param_1 + 0x1438),uVar15);
          *(long *)(param_1 + 0x1438) = lVar9;
          if (lVar9 != 0) goto LAB_0040bbb0;
          do {
            FUN_0040a310();
LAB_0040bbb0:
            lVar13 = sqlite3_realloc64(lVar13,uVar15);
          } while (lVar13 == 0);
        }
        uVar5 = FUN_0040a230(uVar8,&local_30);
        *(undefined4 *)(lVar13 + lVar12 * 4) = uVar5;
        lVar9 = *(long *)(param_1 + 0x1438);
        *(undefined4 *)(lVar9 + lVar12 * 4) = 0;
        *(int *)(param_1 + 0x1440) = iVar11 + 1;
        iVar3 = FUN_0040a230(uVar8,&local_60);
        if (iVar3 != 0) {
          for (lVar10 = (long)(int)uVar2; (int)lVar10 < iVar11; lVar10 = lVar10 + 1) {
            *(int *)(lVar9 + lVar10 * 4) = *(int *)(lVar9 + lVar10 * 4) + 2;
          }
        }
        iVar3 = FUN_0040a230(uVar8,&local_70);
        if (((iVar3 != 0) && ((int)uVar2 < *(int *)(param_1 + 0x1440))) &&
           ((uVar15 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2,
            *(int *)(lVar13 + uVar15) != 0 || (iVar3 = sqlite3_column_int(param_2,2), iVar3 != 0))))
        {
          for (; (int)uVar7 < iVar11; uVar7 = (ulong)((int)uVar7 + 1)) {
            *(int *)(*(long *)(param_1 + 0x1438) + uVar15) =
                 *(int *)(*(long *)(param_1 + 0x1438) + uVar15) + 2;
            uVar15 = uVar15 + 4;
          }
        }
        lVar12 = lVar12 + 1;
      } while( true );
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x34);
  return;
}

