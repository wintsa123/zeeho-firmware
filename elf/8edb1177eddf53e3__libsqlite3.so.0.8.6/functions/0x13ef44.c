// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_0013ef44
// address: 0x13ef44
// body: available
// range: 0x13ef44-0x13f193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f03c to 0x10e0c0 sqlite3_result_text (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013ef44(undefined8 param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *__s1;
  byte *pbVar5;
  undefined *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined *puVar10;
  long lVar11;
  
  iVar2 = sqlite3_value_type(*param_3);
  if ((iVar2 == 5) || (__s1 = (void *)sqlite3_value_text(*param_3), __s1 == (void *)0x0)) {
    return;
  }
  iVar2 = sqlite3_value_bytes(*param_3);
  if ((int)param_2 == 1) {
    pbVar5 = (byte *)0x0;
    puVar6 = &UNK_001c94e8;
    puVar10 = &UNK_001adcae;
  }
  else {
    pbVar5 = (byte *)sqlite3_value_text(param_3[1]);
    if (pbVar5 == (byte *)0x0) {
      return;
    }
    iVar9 = 0;
    pbVar7 = pbVar5;
    while (bVar1 = *pbVar7, bVar1 != 0) {
      pbVar7 = pbVar7 + 1;
      if (0xbf < bVar1) {
        for (; (*pbVar7 & 0xc0) == 0x80; pbVar7 = pbVar7 + 1) {
        }
      }
      iVar9 = iVar9 + 1;
    }
    if (iVar9 == 0) goto LAB_0013f014;
    puVar6 = (undefined *)FUN_001389a8(param_1,(long)iVar9 * 9);
    if (puVar6 == (undefined *)0x0) {
      return;
    }
    puVar10 = puVar6 + (long)iVar9 * 8;
    param_2 = 0;
    pbVar7 = pbVar5;
    while (*pbVar7 != 0) {
      *(byte **)(puVar6 + param_2 * 8) = pbVar7;
      pbVar8 = pbVar7 + 1;
      if (0xbf < *pbVar7) {
        for (; (*pbVar8 & 0xc0) == 0x80; pbVar8 = pbVar8 + 1) {
        }
      }
      puVar10[param_2] = (char)pbVar8 - (char)pbVar7;
      param_2 = param_2 + 1;
      pbVar7 = pbVar8;
    }
    if ((int)param_2 == 0) goto LAB_0013f014;
  }
  iVar9 = (int)param_2;
  uVar3 = sqlite3_user_data(param_1);
  if ((uVar3 & 1) != 0) {
    for (; 0 < iVar2; iVar2 = iVar2 - (uint)bVar1) {
      lVar11 = 0;
      while( true ) {
        bVar1 = puVar10[lVar11];
        if (((int)(uint)bVar1 <= iVar2) &&
           (iVar4 = memcmp(__s1,*(void **)(puVar6 + lVar11 * 8),(ulong)bVar1), iVar4 == 0)) break;
        lVar11 = lVar11 + 1;
        if (iVar9 <= (int)lVar11) goto LAB_0013f004;
      }
      if (iVar9 <= (int)lVar11) break;
      __s1 = (void *)((long)__s1 + (ulong)bVar1);
    }
  }
LAB_0013f004:
  iVar4 = iVar2;
  if ((uVar3 >> 1 & 1) != 0) {
LAB_0013f138:
    iVar2 = iVar4;
    if (0 < iVar2) {
      lVar11 = 0;
      do {
        bVar1 = puVar10[lVar11];
        if ((int)(uint)bVar1 <= iVar2) {
          iVar4 = memcmp((void *)((long)__s1 + (long)(int)(iVar2 - (uint)bVar1)),
                         *(void **)(puVar6 + lVar11 * 8),(ulong)bVar1);
          if (iVar4 == 0) goto LAB_0013f12c;
        }
        lVar11 = lVar11 + 1;
        if (iVar9 <= (int)lVar11) break;
      } while( true );
    }
  }
LAB_0013f008:
  if (pbVar5 != (byte *)0x0) {
    sqlite3_free(puVar6);
  }
LAB_0013f014:
  sqlite3_result_text(param_1,__s1,iVar2,0xffffffffffffffff);
  return;
LAB_0013f12c:
  iVar4 = iVar2 - (uint)bVar1;
  if (iVar9 <= (int)lVar11) goto LAB_0013f008;
  goto LAB_0013f138;
}

